        pcVar3 = pcVar14;
        iVar6 = iStack_528;
        cVar5 = *pcVar14;
      }
    }
    iVar7 = 0;
    if (0 < *(int *)(iVar6 + 0x6e8)) {
      do {
        iVar10 = FUN_102da0e0(*(undefined4 *)(*piVar1 + iVar7 * 4),&DAT_103b65cf);
        if (iVar10 == 0) break;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar6 + 0x6e8));
    }
    if (*(int *)(iVar6 + 0x6e8) <= iVar7) {
      iVar6 = FUN_10001090(0x68);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        *(undefined4 *)(iVar6 + 0x40) = 0;
        *(undefined4 *)(iVar6 + 0x44) = 0;
        *(undefined4 *)(iVar6 + 0x48) = 0;
        *(undefined4 *)(iVar6 + 0x4c) = 0;
        *(undefined4 *)(iVar6 + 0x50) = 0;
        *(undefined4 *)(iVar6 + 0x54) = 0;
        *(undefined4 *)(iVar6 + 0x58) = 0;
        *(undefined4 *)(iVar6 + 0x5c) = 0;
        *(undefined4 *)(iVar6 + 0x60) = 0;
        *(undefined4 *)(iVar6 + 100) = 0;
      }
      if (*(int *)(param_1 + 0x6e0) < *(int *)(param_1 + 0x6e8) + 1) {
        FUN_1016cb60((*(int *)(param_1 + 0x6e8) - *(int *)(param_1 + 0x6e0)) + 1);
      }
      *(int *)(param_1 + 0x6e8) = *(int *)(param_1 + 0x6e8) + 1;
      iVar7 = *piVar1;
      iVar10 = *(int *)(param_1 + 0x6e8) + -1;
      *(int *)(param_1 + 0x6ec) = iVar7;
      if (0 < iVar10) {
        FUN_102dafa0(iVar7 + 4,iVar7,iVar10 * 4);
      }
      if ((int *)*piVar1 != (int *)0x0) {
        *(int *)*piVar1 = iVar6;
      }
      iVar7 = 0;
      FUN_102dafd0(*(undefined4 *)*piVar1,&DAT_103b65cf);
    }
    iVar6 = *(int *)(*piVar1 + iVar7 * 4);
    iVar10 = *(int *)(iVar6 + 0x4c);
    if (*(int *)(iVar6 + 0x44) < iVar10 + 1) {
      FUN_1016cb60((iVar10 - *(int *)(iVar6 + 0x44)) + 1);
    }
    *(int *)(iVar6 + 0x4c) = *(int *)(iVar6 + 0x4c) + 1;
    iVar13 = *(int *)(iVar6 + 0x40);
    iVar12 = (*(int *)(iVar6 + 0x4c) - iVar10) + -1;
    *(int *)(iVar6 + 0x50) = iVar13;
    if (0 < iVar12) {
      iVar13 = iVar13 + iVar10 * 4;
      FUN_102dafa0(iVar13 + 4,iVar13,iVar12 * 4);
    }
    puVar2 = (undefined4 *)(*(int *)(iVar6 + 0x40) + iVar10 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar8;
    }
    iVar6 = *(int *)(*piVar1 + iVar7 * 4);
    iVar7 = *(int *)(iVar6 + 0x60);
    if (*(int *)(iVar6 + 0x58) < iVar7 + 1) {
      FUN_1016cb60((iVar7 - *(int *)(iVar6 + 0x58)) + 1);
    }
    *(int *)(iVar6 + 0x60) = *(int *)(iVar6 + 0x60) + 1;
    iVar10 = *(int *)(iVar6 + 0x54);
    iVar13 = (*(int *)(iVar6 + 0x60) - iVar7) + -1;
    *(int *)(iVar6 + 100) = iVar10;
    if (0 < iVar13) {
      iVar10 = iVar10 + iVar7 * 4;
      FUN_102dafa0(iVar10 + 4,iVar10,iVar13 * 4);
    }
    piVar11 = (int *)(*(int *)(iVar6 + 0x54) + iVar7 * 4);
    if (piVar11 != (int *)0x0) {
      *piVar11 = iStack_52c;
    }
    iVar6 = (**(code **)(*DAT_105c5e90 + 0x74))(uStack_524);
    if (iVar6 == 0) {
      acStack_518[0] = '\0';
    }
    else {
      FUN_102db010(acStack_518,iVar6,0x104);
    }
    iStack_52c = iStack_52c + 1;
    if (acStack_518[0] == '\0') goto LAB_100936fe;
    iVar6 = iStack_528;
  } while( true );
}



void FUN_100937a0(char *param_1)

{
  char cVar1;
  
  for (; ((((cVar1 = *param_1, cVar1 == '*' || (cVar1 == '?')) || (cVar1 == '!')) ||
          ((((cVar1 == '#' || (cVar1 == '@')) ||
            ((cVar1 == '(' || ((cVar1 == '>' || (cVar1 == '<')))))) || (cVar1 == '^')))) ||
         (((cVar1 == ')' || (cVar1 == '}')) || (cVar1 == '$')))); param_1 = param_1 + 1) {
  }
  return;
}



undefined4 * FUN_100937f0(void)

{
  return &DAT_1054a4c0;
}



void FUN_10093800(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = (int *)FUN_1005dfb0(0xffffffff);
  if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0x428))(), cVar2 != '\0')) {
    iVar1 = *(int *)(DAT_1054a42c + 0x18);
    uVar4 = FUN_102df740(0,&DAT_103b65cf);
    (**(code **)(iVar1 + 8))(uVar4);
    *(undefined1 *)(param_1 + 0x15) = 1;
    return;
  }
  return;
}



void FUN_10093860(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(DAT_1054a428 + 0x18);
  fVar2 = (float10)FUN_102deb90(0,0);
  (**(code **)(iVar1 + 4))((float)fVar2);
  *(undefined1 *)(param_1 + 0x16) = 1;
  return;
}



void FUN_100938a0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102dde40();
  while (iVar1 != 0) {
    uVar2 = FUN_102ddbb0(&DAT_103e3f7c);
    iVar1 = FUN_102da390(uVar2);
    if (iVar1 == 0) {
      uVar2 = FUN_102df740(0,&DAT_103b65cf);
      iVar1 = *(int *)(DAT_1054ca38 + 4);
      uVar2 = FUN_100937a0(uVar2,&DAT_103cd9f0);
      uVar2 = FUN_100a85f0("sound/%s",uVar2);
      (**(code **)(iVar1 + 0x34))(uVar2);
    }
    iVar1 = FUN_102dde50();
  }
  return;
}



void FUN_10093920(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102dde40();
  while (iVar1 != 0) {
    uVar2 = FUN_102ddbb0("rndwave");
    iVar1 = FUN_102da390(uVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_102dde40();
      while (iVar1 != 0) {
        uVar2 = FUN_102df740(0,&DAT_103b65cf);
        iVar1 = *(int *)(DAT_1054ca38 + 4);
        uVar2 = FUN_100937a0(uVar2,&DAT_103cd9f0);
        uVar2 = FUN_100a85f0("sound/%s",uVar2);
        (**(code **)(iVar1 + 0x34))(uVar2);
        iVar1 = FUN_102dde50();
      }
    }
    iVar1 = FUN_102dde50();
  }
  return;
}



void FUN_100939d0(void)

{
  float *pfVar1;
  
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  pfVar1 = (float *)FUN_10177260();
  Warning("\"origin\"\t\"%.1f, %.1f, %.1f\"\n",(double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2]);
  return;
}



void __thiscall FUN_10093a30(undefined4 *param_1,undefined4 *param_2)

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
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}



float * FUN_10093ad0(float *param_1,undefined4 param_2)

{
  char *_String;
  float *pfVar1;
  double dVar2;
  char local_80 [128];
  
  FUN_102db010(local_80,param_2,0x80);
  _String = _strtok(local_80,",");
  if (_String == (char *)0x0) {
    return param_1;
  }
  pfVar1 = param_1;
  do {
    dVar2 = _atof(_String);
    *pfVar1 = (float)dVar2;
    _String = _strtok((char *)0x0,",");
    pfVar1 = pfVar1 + 1;
  } while (_String != (char *)0x0);
  return param_1;
}



undefined4 __thiscall FUN_10093b50(undefined4 param_1,byte param_2)

{
  FUN_1010d3e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



float * FUN_10093b70(void)

{
  int iVar1;
  float *pfVar2;
  unkbyte10 Var3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float *pfStack_4;
  
  Var3 = (**(code **)(*DAT_1054ca48 + 4))(0xc3340000,0x43340000);
  fVar4 = (float10)fsin(Var3);
  fVar5 = (float)fVar4;
  fVar4 = (float10)fcos(Var3);
  fVar6 = (float)fVar4;
  iVar1 = FUN_1005dfb0(0xffffffff);
  if (iVar1 == 0) {
    pfVar2 = (float *)FUN_101852f0();
    fStack_2c = *pfVar2 * fVar5;
    fStack_28 = pfVar2[1] * fVar5;
    fStack_24 = fVar5 * pfVar2[2];
    pfVar2 = (float *)FUN_10185300();
    fStack_2c = (*pfVar2 * fVar6 + fStack_2c) * 36.0;
    fStack_28 = (pfVar2[1] * fVar6 + fStack_28) * 36.0;
    fStack_24 = (pfVar2[2] * fVar6 + fStack_24) * 36.0;
    pfVar2 = (float *)FUN_101852d0();
    *pfStack_4 = *pfVar2 + fStack_2c;
    pfStack_4[1] = pfVar2[1] + fStack_28;
    pfStack_4[2] = pfVar2[2] + fStack_24;
    return pfStack_4;
  }
  FUN_1001e3f0(&fStack_14,&fStack_2c,&fStack_20,0);
  *pfStack_4 = (fStack_20 * fVar6 + fStack_2c * fVar5) * 36.0 + fStack_14;
  pfStack_4[1] = fStack_10 + (fStack_1c * fVar6 + fStack_28 * fVar5) * 36.0;
  pfStack_4[2] = (fStack_18 * fVar6 + fStack_24 * fVar5) * 36.0 + fStack_c;
  return pfStack_4;
}



void FUN_10093cd0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_102dde40();
  while (iVar1 != 0) {
    uVar2 = FUN_102ddbb0("playlooping");
    iVar3 = FUN_102da390(uVar2);
    if (iVar3 == 0) {
      FUN_100938a0(iVar1);
    }
    else {
      uVar2 = FUN_102ddbb0("playrandom");
      iVar3 = FUN_102da390(uVar2);
      if (iVar3 == 0) {
        FUN_10093920(iVar1);
      }
    }
    iVar1 = FUN_102dde50();
  }
  return;
}



void __thiscall FUN_10093d40(int param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  pbVar1 = (byte *)(param_1 + param_2 * 0xc);
  uVar5 = 0xc;
  pbVar2 = param_3;
  pbVar4 = pbVar1;
  do {
    if (*(int *)pbVar4 != *(int *)pbVar2) goto LAB_10093d78;
    uVar5 = uVar5 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar4 = pbVar4 + 4;
  } while (3 < uVar5);
  if (uVar5 == 0) {
LAB_10093dd5:
    iVar3 = 0;
  }
  else {
LAB_10093d78:
    iVar6 = (uint)*pbVar4 - (uint)*pbVar2;
    if (iVar6 == 0) {
      if (uVar5 == 1) goto LAB_10093dd5;
      iVar6 = (uint)pbVar4[1] - (uint)pbVar2[1];
      if (iVar6 == 0) {
        if (uVar5 == 2) goto LAB_10093dd5;
        iVar6 = (uint)pbVar4[2] - (uint)pbVar2[2];
        if (iVar6 == 0) {
          if ((uVar5 == 3) || (iVar6 = (uint)pbVar4[3] - (uint)pbVar2[3], iVar6 == 0))
          goto LAB_10093dd5;
        }
      }
    }
    iVar3 = 1;
    if (iVar6 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -4))(pbVar1);
    *(int *)pbVar1 = *(int *)param_3;
    *(int *)(pbVar1 + 4) = *(int *)(param_3 + 4);
    *(int *)(pbVar1 + 8) = *(int *)(param_3 + 8);
  }
  return;
}



int __thiscall FUN_10093e20(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x28);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return -1;
    }
    uVar2 = FUN_102ddbb0(param_2);
    iVar3 = FUN_102da170(uVar2);
  } while (iVar3 != 0);
  return iVar1;
}



int FUN_10093e70(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iStack_28;
  int iStack_24;
  
  pcVar9 = (char *)0x0;
  uVar10 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_soundscape.cpp",0x1e2,0,uVar3,uVar10);
  iStack_28 = 0;
  iStack_24 = 0;
  iVar4 = FUN_102da1f0(param_1,"playsoundscape");
  if (iVar4 != 0) {
    pcVar5 = param_1;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "playsoundscape";
    do {
      pcVar6 = pcVar2;
      pcVar2 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    if (pcVar6 + -0x103e404b < pcVar5 + -(int)(param_1 + 1)) {
      pcVar9 = "playsoundscape";
      do {
        pcVar5 = pcVar9;
        pcVar9 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      pcVar9 = pcVar5 + -0x103e404b + (int)param_1;
      pcVar5 = pcVar9;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iStack_24 = (int)pcVar5 - (int)(pcVar9 + 1);
    }
  }
  iVar4 = 0;
  if ((0 < DAT_1054a4e8) && (iVar7 = FUN_102ddbb0(), iVar7 != 0)) {
    while (iStack_28 < 0x40) {
      if ((pcVar9 == (char *)0x0) || (iVar8 = FUN_102da310(iVar7,pcVar9,iStack_24), iVar8 == 0)) {
        FUN_102db0e0(param_2,0x40,"%s %s","playsoundscape",iVar7);
        iStack_28 = iStack_28 + 1;
        param_2 = param_2 + 0x40;
      }
      iVar4 = iVar4 + 1;
      if ((DAT_1054a4e8 <= iVar4) || (iVar7 = FUN_102ddbb0(), iVar7 == 0)) break;
    }
  }
  FUN_100a16c0();
  return iStack_28;
}



void __thiscall FUN_10093fb0(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = &DAT_103e4084;
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x28))) {
    puVar1 = (undefined *)FUN_102ddbb0();
  }
  if (*(int *)(DAT_1054a494 + 0x30) != 0) {
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(puVar1);
    Msg("Soundscape[%d]: %s\n",uVar2);
  }
  return;
}



void __fastcall FUN_10094000(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)CommandLine_Tier0();
  iVar2 = (**(code **)(*piVar1 + 0x28))("-makereslists");
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x28);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        FUN_10093cd0(*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar3 * 4));
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
  }
  return;
}



void __fastcall FUN_10094040(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  Msg("\n------- CLIENT SOUNDSCAPES -------\n");
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      uVar1 = FUN_102ddbb0();
      Msg("- %d: %s\n",iVar2,uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x28));
  }
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar2 = iVar2 * 0xa8 + 0x30 + param_1;
  if (*(int *)(iVar2 + 0xa0) != 0) {
    if (*(int *)(iVar2 + 0xa0) < *(int *)(param_1 + 0x28)) {
      uVar1 = FUN_102ddbb0();
    }
    else {
      uVar1 = 0;
    }
    Msg("- PLAYING DEBUG SOUNDSCAPE: %d [%s]\n",*(undefined4 *)(iVar2 + 0xa0),uVar1);
  }
  if (*(int *)(iVar2 + 100) < *(int *)(param_1 + 0x28)) {
    uVar1 = FUN_102ddbb0();
  }
  else {
    uVar1 = 0;
  }
  Msg("- CURRENT SOUNDSCAPE: %d [%s]\n",*(undefined4 *)(iVar2 + 100),uVar1);
  Msg("----------------------------------\n\n");
  return;
}



void FUN_10094110(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    uVar3 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_soundscape.cpp",0x59b,iVar1,uVar2,uVar3);
    FUN_10094040();
    FUN_100a16c0();
  }
  return;
}



int __thiscall FUN_10094170(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10042130((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x2c;
    FUN_102dafa0(iVar2 + 0x2c,iVar2,iVar1 * 0x2c);
  }
  return param_2;
}



void __fastcall FUN_100941d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x30);
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_soundscape.cpp",0x70,iVar2,uVar1,uVar4);
    if (puVar3[0x1b] != 0) {
      (**(code **)*puVar3)(puVar3 + 0x1b);
      puVar3[0x1b] = 0;
    }
    if (puVar3[0x19] != -1) {
      (**(code **)*puVar3)(puVar3 + 0x19);
      puVar3[0x19] = 0xffffffff;
    }
    puVar3[0x1f] = 0;
    if (-1 < (int)puVar3[0x1e]) {
      if (puVar3[0x1c] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(puVar3[0x1c]);
        puVar3[0x1c] = 0;
      }
      puVar3[0x1d] = 0;
    }
    puVar3[0x20] = puVar3[0x1c];
    puVar3[0x24] = 0;
    if (-1 < (int)puVar3[0x23]) {
      if (puVar3[0x21] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(puVar3[0x21]);
        puVar3[0x21] = 0;
      }
      puVar3[0x22] = 0;
    }
    puVar3[0x25] = puVar3[0x21];
    FUN_100a16c0();
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x2a;
  } while (iVar2 < 2);
  return;
}



void FUN_100942c0(void)

{
  FUN_100941d0();
  return;
}



void __fastcall FUN_100942d0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_24;
  
  local_24 = 0;
  puVar5 = (undefined4 *)(param_1 + 0x30);
  do {
    uVar6 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_soundscape.cpp",0x1ad,local_24,uVar2,uVar6);
    iVar4 = puVar5[0x1f] + -1;
    if (-1 < iVar4) {
      iVar3 = iVar4 * 0x2c;
      do {
        (**(code **)(*DAT_1054ca44 + 0x40))(*(undefined4 *)(puVar5[0x1c] + 0x24 + iVar3));
        iVar4 = iVar4 + -1;
        iVar3 = iVar3 + -0x2c;
      } while (-1 < iVar4);
    }
    puVar5[0x1f] = 0;
    piVar1 = puVar5 + 0x1b;
    puVar5[0x24] = 0;
    if (*piVar1 != 0) {
      (**(code **)*puVar5)(piVar1);
      *piVar1 = 0;
    }
    if (puVar5[0x19] != -1) {
      (**(code **)*puVar5)(puVar5 + 0x19);
      puVar5[0x19] = 0xffffffff;
    }
    FUN_100a16c0();
    local_24 = local_24 + 1;
    puVar5 = puVar5 + 0x2a;
  } while (local_24 < 2);
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar4 = *(int *)(param_1 + 0x14);
  while (0 < iVar4) {
    iVar4 = *(int *)(param_1 + 0x14) + -1;
    if (0 < iVar4) {
      FUN_102dafa0(*(int *)(param_1 + 8),*(int *)(param_1 + 8) + 4,iVar4 * 4);
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    FUN_102df1f0();
    iVar4 = *(int *)(param_1 + 0x14);
  }
  return;
}



void FUN_100943f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_62 [26];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  cVar1 = (**(code **)(*DAT_1054ca44 + 0x3c))(*(undefined4 *)(param_1 + 0x24));
  if (cVar1 != '\0') {
    (**(code **)(*DAT_1054ca44 + 0x44))
              (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x14));
    return;
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_101a2600();
    FUN_1001f480();
    uStack_40 = *(undefined4 *)(param_1 + 0x14);
    uStack_44 = *(undefined4 *)(param_1 + 0xc);
    uStack_3c = *(undefined4 *)(param_1 + 0x18);
    uStack_34 = *(undefined4 *)(param_1 + 0x1c);
    uStack_48 = 6;
    uStack_38 = 1;
    iStack_30 = param_1;
    FUN_1015e8b0(auStack_62 + -6,0,&uStack_48);
    FUN_100918b0();
    FUN_101a22e0();
  }
  else {
    (**(code **)(*DAT_1054ca44 + 0x30))
              (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x1c),1,0);
  }
  uVar2 = (**(code **)(*DAT_1054ca44 + 0x38))();
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}



void FUN_100944e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 auStack_6e [2];
  undefined1 auStack_6c [32];
  undefined4 uStack_4c;
  int iStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  iVar1 = (**(code **)(*DAT_1054ca48 + 8))(0,param_1[0xd] + -1);
  iVar2 = param_1[0xf];
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_102dde50();
  }
  if ((iVar2 != 0) && (iVar2 = FUN_102df740(0,&DAT_103b65cf), iVar2 != 0)) {
    if (*(char *)(param_1 + 0xe) != '\0') {
      iVar1 = *DAT_1054ca44;
      FUN_10115420(param_1 + 8,0,0);
      uVar3 = FUN_10362b70();
      fVar5 = (float10)FUN_10115420(param_1 + 6,uVar3);
      (**(code **)(iVar1 + 0x30))(iVar2,(float)(fVar5 * (float10)(float)param_1[0xc]));
      return;
    }
    FUN_101a2600();
    FUN_1001f480();
    uStack_4c = 6;
    iStack_48 = iVar2;
    fVar5 = (float10)FUN_10115420(param_1 + 6);
    fStack_44 = (float)(fVar5 * (float10)(float)param_1[0xc]);
    FUN_10115420(param_1 + 10);
    uStack_40 = FUN_10362b70();
    FUN_10115420(param_1 + 8);
    uStack_38 = FUN_10362b70();
    if (*(char *)((int)param_1 + 0x39) != '\0') {
      puVar4 = (undefined4 *)FUN_10093b70(auStack_6e + -10);
      *param_1 = *puVar4;
      param_1[1] = puVar4[1];
      param_1[2] = puVar4[2];
    }
    puStack_34 = param_1;
    FUN_1015e8b0(auStack_6c,0,&uStack_4c);
    FUN_100918b0();
    FUN_101a22e0();
  }
  return;
}



void __thiscall FUN_10094640(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar2 = iVar3 * 0xa8 + 0x30 + param_1;
  if (*(float *)(iVar3 * 0xa8 + 200 + param_1) <= param_2) {
    iVar3 = *(int *)(iVar2 + 0x90) + -1;
    *(float *)(iVar2 + 0x98) = param_2 + 3600.0;
    if (-1 < iVar3) {
      iVar4 = iVar3 * 0x40;
      do {
        if (*(float *)(*(int *)(iVar2 + 0x84) + 0xc + iVar4) <= param_2) {
          FUN_100944e0(*(int *)(iVar2 + 0x84) + iVar4);
          iVar1 = *(int *)(iVar2 + 0x84) + iVar4;
          fVar5 = (float10)FUN_10115420(iVar1 + 0x10);
          *(float *)(iVar1 + 0xc) = (float)(fVar5 + (float10)param_2);
        }
        if (*(float *)(*(int *)(iVar2 + 0x84) + 0xc + iVar4) < *(float *)(iVar2 + 0x98)) {
          *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0xc + iVar4);
        }
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + -0x40;
      } while (-1 < iVar3);
    }
  }
  return;
}



void FUN_10094720(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2 [2];
  
  iVar4 = FUN_102de0e0(0x24);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_102de100(param_1);
  }
  cVar3 = (**(code **)(*DAT_1054ca38 + 0x130))(iVar4,2,param_1,&DAT_103cd9f0);
  if (cVar3 == '\0') {
    FUN_102df1f0();
    return;
  }
  while (iVar4 != 0) {
    iVar5 = FUN_102dde40();
    iVar7 = param_1;
    if (iVar5 != 0) {
      iVar5 = *(int *)(param_1 + 0x28);
      if (*(int *)(param_1 + 0x20) < iVar5 + 1) {
        FUN_1016cb60((iVar5 - *(int *)(param_1 + 0x20)) + 1);
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar6 = (*(int *)(param_1 + 0x28) - iVar5) + -1;
      *(int *)(param_1 + 0x2c) = iVar2;
      if (0 < iVar6) {
        iVar2 = iVar2 + iVar5 * 4;
        FUN_102dafa0(iVar2 + 4,iVar2,iVar6 * 4);
      }
      piVar1 = (int *)(*(int *)(param_1 + 0x1c) + iVar5 * 4);
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar4;
      }
    }
    iVar4 = FUN_102dde50();
    param_1 = iVar7;
  }
  FUN_10231af0(*(undefined4 *)(param_1 + 0x14),auStack_2 + -10);
  return;
}



undefined4 __fastcall FUN_10094810(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  iVar5 = 0;
  puVar6 = (undefined4 *)(param_1 + 0xcc);
  do {
    uVar7 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_soundscape.cpp",0x15d,iVar5,uVar2,uVar7);
    *puVar6 = 0;
    FUN_100a16c0();
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x2a;
  } while (iVar5 < 2);
  pcVar3 = (char *)FUN_1010d000();
  iVar5 = 0;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar5 = FUN_100a85f0("scripts/soundscapes_%s.txt",pcVar3);
  }
  iVar4 = FUN_102de0e0(0x24);
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("scripts/soundscapes_manifest.txt");
  }
  cVar1 = (**(code **)(*DAT_1054ca38 + 0x130))
                    (uVar2,2,"scripts/soundscapes_manifest.txt",&DAT_103cd9f0);
  if (cVar1 == '\0') {
    Error("Unable to load manifest file \'%s\'\n","scripts/soundscapes_manifest.txt");
  }
  else {
    iVar4 = FUN_102dde40();
    while (iVar4 != 0) {
      uVar2 = FUN_102ddbb0(&DAT_103e41b0);
      iVar4 = FUN_102da170(uVar2);
      if (iVar4 == 0) {
        uVar2 = FUN_102df740(0,&DAT_103b65cf);
        FUN_10094720(uVar2);
        if (iVar5 != 0) {
          uVar2 = FUN_102df740(0,&DAT_103b65cf);
          iVar4 = FUN_102da170(uVar2,iVar5);
          if (iVar4 == 0) {
            iVar5 = 0;
          }
        }
      }
      else {
        uVar2 = FUN_102ddbb0();
        Warning("C_SoundscapeSystem::Init:  Manifest \'%s\' with bogus file type \'%s\', expecting \'file\'\n"
                ,"scripts/soundscapes_manifest.txt",uVar2);
      }
      iVar4 = FUN_102dde50();
    }
    if ((iVar5 != 0) && (cVar1 = (**(code **)(DAT_1054ca38[1] + 0x28))(iVar5,0), cVar1 != '\0')) {
      FUN_10094720(iVar5);
      FUN_102df1f0();
      return 1;
    }
  }
  FUN_102df1f0();
  return 1;
}



void __thiscall FUN_100949d0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (0.0 < *(float *)(DAT_1054a44c + 0x2c)) {
    param_2 = param_2 / *(float *)(DAT_1054a44c + 0x2c);
  }
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar6 = *(int *)(iVar3 * 0xa8 + 0xac + param_1);
  param_1 = iVar3 * 0xa8 + 0x30 + param_1;
  if (0 < iVar6) {
    iVar3 = iVar6 * 0x2c;
    do {
      iVar3 = iVar3 + -0x2c;
      iVar5 = *(int *)(param_1 + 0x70) + iVar3;
      iVar6 = iVar6 + -1;
      if (*(float *)(*(int *)(param_1 + 0x70) + 0x10 + iVar3) != *(float *)(iVar5 + 0x14)) {
        fVar1 = *(float *)(iVar5 + 0x10);
        fVar2 = *(float *)(iVar5 + 0x14);
        if (fVar1 - fVar2 <= param_2) {
          if (fVar1 - fVar2 < -param_2) {
            fVar1 = fVar2 - param_2;
          }
        }
        else {
          fVar1 = fVar2 + param_2;
        }
        *(float *)(iVar5 + 0x14) = fVar1;
        if ((*(float *)(iVar5 + 0x10) == 0.0) && (fVar1 == 0.0)) {
          (**(code **)(*DAT_1054ca44 + 0x40))(*(undefined4 *)(iVar5 + 0x24));
          iVar5 = *(int *)(param_1 + 0x7c);
          if (0 < iVar5) {
            if (iVar6 != iVar5 + -1) {
              puVar7 = (undefined4 *)(iVar5 * 0x2c + -0x2c + *(int *)(param_1 + 0x70));
              puVar8 = (undefined4 *)(*(int *)(param_1 + 0x70) + iVar3);
              for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar8 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar8 = puVar8 + 1;
              }
            }
            *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
          }
        }
        else {
          FUN_100943f0(iVar5);
        }
      }
    } while (0 < iVar6);
  }
  return;
}



void __thiscall FUN_10094b10(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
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
  
  iVar3 = FUN_1026b030();
  if (iVar3 != -1) {
    do {
      uVar7 = 0;
      uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\c_soundscape.cpp",0x25e,iVar3,uVar4,uVar7);
      iVar1 = iVar3 * 0xa8 + param_1;
      if ((-1 < *(int *)(iVar3 * 0xa8 + 0xd0 + param_1)) &&
         (iVar5 = FUN_1005dfb0(0xffffffff), iVar5 != 0)) {
        FUN_1001e3f0(&fStack_5c,&fStack_74,&fStack_68,0);
        fVar2 = *(float *)(iVar1 + 0xd4);
        fStack_50 = (fStack_74 - fStack_68) * fVar2 + fStack_5c;
        fStack_4c = (fStack_70 - fStack_64) * fVar2 + fStack_58;
        fStack_48 = fVar2 * (fStack_6c - fStack_60) + fStack_54;
        FUN_10093d40(0,&fStack_50);
        fVar2 = *(float *)(iVar1 + 0xd4);
        fStack_44 = (fStack_68 + fStack_74) * fVar2 + fStack_5c;
        fStack_40 = (fStack_70 + fStack_64) * fVar2 + fStack_58;
        fStack_3c = fVar2 * (fStack_60 + fStack_6c) + fStack_54;
        FUN_10093d40(1,&fStack_44);
        fVar2 = *(float *)(iVar1 + 0xd4);
        fStack_38 = (-fStack_74 - fStack_68) * fVar2 + fStack_5c;
        fStack_34 = (-fStack_70 - fStack_64) * fVar2 + fStack_58;
        fStack_30 = fVar2 * (-fStack_6c - fStack_60) + fStack_54;
        FUN_10093d40(2,&fStack_38);
        fVar2 = *(float *)(iVar1 + 0xd4);
        fStack_2c = (-fStack_74 + fStack_68) * fVar2 + fStack_5c;
        fStack_28 = (-fStack_70 + fStack_64) * fVar2 + fStack_58;
        fStack_24 = fVar2 * (-fStack_6c + fStack_60) + fStack_54;
        FUN_10093d40(3,&fStack_2c);
        piVar6 = (int *)(iVar1 + 0x98);
        if (*piVar6 != 7) {
          (*(code *)**(undefined4 **)(iVar1 + 0x30))(piVar6);
          *piVar6 = 7;
        }
      }
      FUN_100949d0(param_2);
      FUN_10094640(*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_100a16c0();
      iVar3 = FUN_10171a10(iVar3);
    } while (iVar3 != -1);
  }
  return;
}



int __thiscall
FUN_10094d60(int param_1,undefined4 param_2,char param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 *param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iStack_68;
  undefined1 auStack_64 [32];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  undefined4 *puStack_2c;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  param_1 = iVar2 * 0xa8 + 0x30 + param_1;
  iVar2 = *(int *)(param_1 + 0x7c) + -1;
  if (-1 < iVar2) {
    iStack_68 = iVar2 * 0x2c;
    do {
      iVar6 = *(int *)(param_1 + 0x70) + iStack_68;
      if ((((*(int *)(*(int *)(param_1 + 0x70) + 0x20 + iStack_68) != *(int *)(param_1 + 0x9c)) &&
           (*(int *)(iVar6 + 0x1c) == param_6)) &&
          (iVar3 = FUN_102da390(param_2,*(undefined4 *)(iVar6 + 0xc)), iVar3 == 0)) &&
         (((param_3 == '\x01' && (*(char *)(iVar6 + 0x28) == '\x01')) ||
          ((param_3 == *(char *)(iVar6 + 0x28) &&
           (cVar1 = FUN_1001d410(param_7,iVar6,0x3dcccccd), cVar1 != '\0')))))) {
        if (-1 < iVar2) goto LAB_10094f29;
        break;
      }
      iVar2 = iVar2 + -1;
      iStack_68 = iStack_68 + -0x2c;
    } while (-1 < iVar2);
  }
  iVar2 = FUN_10094170(*(undefined4 *)(param_1 + 0x7c));
  if (param_3 == '\0') {
    FUN_101a2600();
    FUN_1001f480();
    uStack_3c = 0x3d4ccccd;
    uStack_38 = param_5;
    iStack_30 = param_6;
    uStack_40 = param_2;
    uStack_44 = 6;
    puStack_2c = param_7;
    FUN_1015e8b0(auStack_64,0,&uStack_44);
    *(undefined4 *)(iVar2 * 0x2c + 0x14 + *(int *)(param_1 + 0x70)) = 0x3d4ccccd;
    FUN_100918b0();
    FUN_101a22e0();
  }
  else {
    (**(code **)(*DAT_1054ca44 + 0x30))(param_2,0,param_6,0,0);
    *(undefined4 *)(iVar2 * 0x2c + 0x14 + *(int *)(param_1 + 0x70)) = 0;
  }
  uVar4 = (**(code **)(*DAT_1054ca44 + 0x38))();
  *(undefined4 *)(iStack_68 + 0x24) = uVar4;
LAB_10094f29:
  puVar5 = (undefined4 *)(iVar2 * 0x2c + *(int *)(param_1 + 0x70));
  puVar5[3] = param_2;
  puVar5[4] = param_4;
  puVar5[7] = param_6;
  uVar4 = *(undefined4 *)(param_1 + 0x9c);
  *(char *)(puVar5 + 10) = param_3;
  puVar5[8] = uVar4;
  *puVar5 = *param_7;
  puVar5[1] = param_7[1];
  puVar5[2] = param_7[2];
  puVar5[6] = param_5;
  return iVar2;
}



int __thiscall FUN_10094f90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  param_1 = iVar1 * 0xa8 + 0x30 + param_1;
  iVar2 = FUN_10353590(*(undefined4 *)(param_1 + 0x90),param_2);
  iVar1 = *(int *)(param_1 + 0x84);
  fVar3 = (float10)FUN_10115420(param_2 + 0x10);
  *(float *)(iVar2 * 0x40 + iVar1 + 0xc) =
       (float)(fVar3 * (float10)0.5 + (float10)*(float *)(PTR_DAT_10503500 + 0xc));
  return iVar2;
}



void __fastcall FUN_10095000(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_LAB_103e41fc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar2 = param_1 + 0xc;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  iVar3 = 1;
  puVar1 = param_1;
  do {
    *puVar2 = &PTR_FUN_103cf884;
    puVar1[0x28] = 0;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x2b] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    puVar1[0x2e] = 0;
    puVar1[0x2f] = 0;
    puVar1[0x30] = 0;
    puVar1[0x31] = 0;
    puVar2 = puVar2 + 0x2a;
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + 0x2a;
  } while (-1 < iVar3);
  param_1[1] = 0xffffffff;
  return;
}



void __fastcall FUN_100950f0(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  (**(code **)(*param_1 + 4))();
  FUN_10094000();
  return;
}



void __fastcall FUN_10095120(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  *param_1 = &PTR_LAB_103e41fc;
  iVar2 = 1;
  piVar3 = param_1 + 0x83;
  do {
    piVar4 = piVar3 + -0x2a;
    piVar3[-0x29] = 0;
    if (-1 < *piVar4) {
      if (piVar3[-0x2c] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar3[-0x2c]);
        piVar3[-0x2c] = 0;
      }
      piVar3[-0x2b] = 0;
    }
    iVar1 = piVar3[-0x2c];
    piVar3[-0x28] = iVar1;
    if (-1 < *piVar4) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        piVar3[-0x2c] = 0;
      }
      piVar3[-0x2b] = 0;
    }
    piVar3[-0x2e] = 0;
    if (-1 < piVar3[-0x2f]) {
      if (piVar3[-0x31] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar3[-0x31]);
        piVar3[-0x31] = 0;
      }
      piVar3[-0x30] = 0;
    }
    iVar1 = piVar3[-0x31];
    piVar3[-0x2d] = iVar1;
    if (-1 < piVar3[-0x2f]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        piVar3[-0x31] = 0;
      }
      piVar3[-0x30] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  FUN_100918b0();
  FUN_100918b0();
  FUN_1010d3e0();
  return;
}



undefined4 __thiscall FUN_10095200(undefined4 param_1,byte param_2)

{
  FUN_10095120();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10095220(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  undefined8 uVar9;
  ulonglong uVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 local_10;
  int iStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  int iStack_4;
  
  _memset(&local_40,0,0x40);
  local_10 = *(undefined4 *)(param_3 + 4);
  iVar7 = -1;
  bVar8 = false;
  bVar1 = false;
  bVar2 = false;
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar3 = iVar3 * 0xa8 + 0x30 + param_1;
  iVar4 = FUN_102dde40();
  if (iVar4 == 0) {
LAB_100955e0:
    iVar7 = *(int *)(param_3 + 0x10);
  }
  else {
    do {
      uVar5 = FUN_102ddbb0("volume");
      iVar4 = FUN_102da390(uVar5);
      if (iVar4 == 0) {
        uVar5 = FUN_102df740(0,&DAT_103b65cf);
        uVar9 = FUN_101153a0(uVar5);
        uStack_28 = uVar9;
      }
      else {
        uVar5 = FUN_102ddbb0("pitch");
        iVar4 = FUN_102da390(uVar5);
        if (iVar4 == 0) {
          uVar5 = FUN_102df740(0,&DAT_103b65cf);
          uVar9 = FUN_101153a0(uVar5);
          uStack_20 = uVar9;
        }
        else {
          uVar5 = FUN_102ddbb0("attenuation");
          iVar4 = FUN_102da390(uVar5);
          if (iVar4 == 0) {
            uVar5 = FUN_102df740(0,&DAT_103b65cf);
            uVar9 = FUN_101153a0(uVar5);
            iVar4 = FUN_10362b70();
            uStack_18._0_4_ = (float)iVar4;
            if (extraout_ST1 == (float10)(float)((ulonglong)uVar9 >> 0x20) + extraout_ST0) {
              iVar4 = FUN_10362b70();
              uStack_18 = CONCAT44((float)((float10)iVar4 - extraout_ST0_01),(float)uStack_18);
            }
            else {
              iVar4 = FUN_10362b70();
              uStack_18 = CONCAT44((float)((float10)iVar4 - extraout_ST0_00),(float)uStack_18);
            }
          }
          else {
            uVar5 = FUN_102ddbb0("soundlevel");
            iVar4 = FUN_102da390(uVar5);
            if (iVar4 == 0) {
              uVar12 = 7;
              pcVar11 = "SNDLVL_";
              uVar5 = FUN_102df740(0,&DAT_103b65cf);
              iVar4 = FUN_102da310(uVar5,pcVar11,uVar12);
              if (iVar4 == 0) {
                uVar5 = FUN_102df740(0,&DAT_103b65cf);
                iVar4 = FUN_10160cd0(uVar5);
                uStack_18 = (ulonglong)(uint)(float)iVar4;
              }
              else {
                uVar5 = FUN_102df740(0,&DAT_103b65cf);
                uVar10 = FUN_101153a0(uVar5);
                uStack_18 = uVar10;
              }
            }
            else {
              uVar5 = FUN_102ddbb0(&DAT_103e42a8);
              iVar4 = FUN_102da390(uVar5);
              if (iVar4 == 0) {
                uVar5 = FUN_102df740(0,&DAT_103b65cf);
                uVar9 = FUN_101153a0(uVar5);
                uStack_30 = uVar9;
              }
              else {
                uVar5 = FUN_102ddbb0("rndwave");
                iVar4 = FUN_102da390(uVar5);
                if (iVar4 == 0) {
                  iStack_4 = FUN_102dde40();
                  iStack_c = 0;
                  iVar4 = iStack_4;
                  while (iVar4 != 0) {
                    iStack_c = iStack_c + 1;
                    iVar4 = FUN_102dde50();
                  }
                }
                else {
                  uVar5 = FUN_102ddbb0("position");
                  iVar4 = FUN_102da390(uVar5);
                  if (iVar4 == 0) {
                    pcVar11 = "random";
                    uVar5 = FUN_102df740(0,&DAT_103b65cf);
                    iVar4 = FUN_102da390(uVar5,pcVar11);
                    if (iVar4 == 0) {
                      bVar1 = true;
                    }
                    else {
                      iVar7 = FUN_102dea20(0,0);
                      iVar7 = iVar7 + *(int *)(param_3 + 8);
                    }
                  }
                  else {
                    uVar5 = FUN_102ddbb0("origin");
                    iVar4 = FUN_102da390(uVar5);
                    if (iVar4 == 0) {
                      uVar5 = FUN_102df740(0,&DAT_103b65cf);
                      puVar6 = (undefined4 *)FUN_10093ad0(auStack_4c,uVar5);
                      uStack_58 = *puVar6;
                      uStack_54 = puVar6[1];
                      bVar2 = true;
                      uStack_50 = puVar6[2];
                    }
                    else {
                      uVar5 = FUN_102ddbb0("suppress_on_restore");
                      iVar4 = FUN_102da390(uVar5);
                      if (iVar4 == 0) {
                        uVar5 = FUN_102df740(0,&DAT_103b65cf);
                        iVar4 = FUN_102da460(uVar5);
                        bVar8 = iVar4 != 0;
                      }
                      else {
                        uVar5 = FUN_102ddbb0();
                        uVar5 = FUN_102ddbb0(uVar5);
                        DevMsg(1,"Random Sound %s:Unknown command %s\n",uVar5);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar4 = FUN_102dde50();
    } while (iVar4 != 0);
    if (iVar7 < 0) goto LAB_100955e0;
    iVar4 = *(int *)(param_3 + 0xc);
    if (-1 < iVar4) {
      bVar1 = false;
      goto LAB_100955e7;
    }
  }
  iVar4 = iVar7;
LAB_100955e7:
  if (((*(int *)(PTR_DAT_10503500 + 4) != *(int *)(param_1 + 4)) || (!bVar8)) && (iStack_c != 0)) {
    if (((-1 < iVar4) || (bVar1)) || (bVar2)) {
      uStack_8 = 0;
      if (bVar1) {
        uStack_7 = 1;
      }
      else {
        if (bVar2) {
          local_40 = uStack_58;
          uStack_3c = uStack_54;
        }
        else {
          if (0x1f < iVar4) {
            return;
          }
          if ((*(uint *)(iVar3 + 0x68) & 1 << ((byte)iVar4 & 0x1f)) == 0) {
            return;
          }
          local_40 = *(undefined4 *)(iVar3 + 4 + iVar4 * 0xc);
          iVar3 = iVar3 + 4 + iVar4 * 0xc;
          uStack_3c = *(undefined4 *)(iVar3 + 4);
          uStack_50 = *(undefined4 *)(iVar3 + 8);
        }
        uStack_38 = uStack_50;
      }
    }
    else {
      uStack_8 = 1;
    }
    FUN_10094f90(&local_40);
  }
  return;
}



void FUN_100956b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10094d60(param_1,1,param_2,0x4b,param_3,&DAT_105ebd0c);
  return;
}



void __thiscall FUN_100956e0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  float10 fVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined4 local_50;
  float local_4c;
  int local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  local_4c = 0.0;
  uVar7 = 0x4a;
  local_48 = 0;
  local_50 = 100;
  iVar8 = -1;
  bVar1 = false;
  bVar9 = false;
  bVar2 = false;
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar3 = iVar3 * 0xa8 + 0x30 + param_1;
  iVar4 = FUN_102dde40();
  if (iVar4 != 0) {
    do {
      uVar5 = FUN_102ddbb0("volume");
      iVar4 = FUN_102da390(uVar5);
      if (iVar4 == 0) {
        uVar5 = FUN_102df740(0,&DAT_103b65cf);
        uVar11 = FUN_101153a0(uVar5);
        uStack_40 = uVar11;
        fVar10 = (float10)FUN_10115420(&uStack_40);
        local_4c = (float)(fVar10 * (float10)*(float *)(param_3 + 4));
      }
      else {
        uVar5 = FUN_102ddbb0("pitch");
        iVar4 = FUN_102da390(uVar5);
        if (iVar4 == 0) {
          uVar5 = FUN_102df740(0,&DAT_103b65cf);
          uVar11 = FUN_101153a0(uVar5);
          uStack_38 = uVar11;
          FUN_10115420(&uStack_38);
          local_50 = FUN_10362b70();
        }
        else {
          uVar5 = FUN_102ddbb0(&DAT_103e3f7c);
          iVar4 = FUN_102da390(uVar5);
          if (iVar4 == 0) {
            local_48 = FUN_102df740(0,&DAT_103b65cf);
          }
          else {
            uVar5 = FUN_102ddbb0("origin");
            iVar4 = FUN_102da390(uVar5);
            if (iVar4 == 0) {
              uVar5 = FUN_102df740(0,&DAT_103b65cf);
              puVar6 = (undefined4 *)FUN_10093ad0(auStack_c,uVar5);
              uStack_18 = *puVar6;
              uStack_14 = puVar6[1];
              bVar2 = true;
              uStack_10 = puVar6[2];
            }
            else {
              uVar5 = FUN_102ddbb0("position");
              iVar4 = FUN_102da390(uVar5);
              if (iVar4 == 0) {
                pcVar12 = "random";
                uVar5 = FUN_102df740(0,&DAT_103b65cf);
                iVar4 = FUN_102da390(uVar5,pcVar12);
                if (iVar4 == 0) {
                  bVar1 = true;
                }
                else {
                  iVar8 = FUN_102dea20(0,0);
                  iVar8 = iVar8 + *(int *)(param_3 + 8);
                }
              }
              else {
                uVar5 = FUN_102ddbb0("attenuation");
                iVar4 = FUN_102da390(uVar5);
                if (iVar4 == 0) {
                  uVar7 = FUN_102df740(0,&DAT_103b65cf);
                  uVar11 = FUN_101153a0(uVar7);
                  uStack_30 = uVar11;
                  fVar10 = (float10)FUN_10115420(&uStack_30);
                  if ((float10)0 != fVar10) {
                    uVar7 = FUN_102df740(0,&DAT_103b65cf);
                    uVar11 = FUN_101153a0(uVar7);
                    uStack_28 = uVar11;
                    FUN_10115420(&uStack_28);
                  }
                  uVar7 = FUN_10362b70();
                }
                else {
                  uVar5 = FUN_102ddbb0("soundlevel");
                  iVar4 = FUN_102da390(uVar5);
                  if (iVar4 == 0) {
                    uVar5 = 7;
                    pcVar12 = "SNDLVL_";
                    uVar7 = FUN_102df740(0,&DAT_103b65cf);
                    iVar4 = FUN_102da310(uVar7,pcVar12,uVar5);
                    if (iVar4 == 0) {
                      uVar7 = FUN_102df740(0,&DAT_103b65cf);
                      uVar7 = FUN_10160cd0(uVar7);
                    }
                    else {
                      uVar7 = FUN_102df740(0,&DAT_103b65cf);
                      uVar11 = FUN_101153a0(uVar7);
                      uStack_20 = uVar11;
                      FUN_10115420(&uStack_20);
                      uVar7 = FUN_10362b70();
                    }
                  }
                  else {
                    uVar5 = FUN_102ddbb0("suppress_on_restore");
                    iVar4 = FUN_102da390(uVar5);
                    if (iVar4 == 0) {
                      uVar5 = FUN_102df740(0,&DAT_103b65cf);
                      iVar4 = FUN_102da460(uVar5);
                      bVar9 = iVar4 != 0;
                    }
                    else {
                      uVar5 = FUN_102ddbb0();
                      uVar5 = FUN_102ddbb0(uVar5);
                      DevMsg(1,"Ambient %s:Unknown command %s\n",uVar5);
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar4 = FUN_102dde50();
    } while (iVar4 != 0);
    if (-1 < iVar8) {
      if (-1 < *(int *)(param_3 + 0xc)) {
        iVar8 = *(int *)(param_3 + 0xc);
      }
      goto LAB_10095a50;
    }
  }
  iVar8 = *(int *)(param_3 + 0x10);
LAB_10095a50:
  if ((((*(int *)(PTR_DAT_10503500 + 4) != *(int *)(param_1 + 4)) || (!bVar9)) && (local_4c != 0.0))
     && (local_48 != 0)) {
    if (bVar1) {
      uVar5 = FUN_10093b70(auStack_c);
      FUN_10094d60(local_48,0,local_4c,uVar7,local_50,uVar5);
      return;
    }
    if (bVar2) {
      FUN_10094d60(local_48,0,local_4c,uVar7,local_50,&uStack_18);
      return;
    }
    if (iVar8 < 0) {
      FUN_100956b0(local_48,local_4c,local_50);
      return;
    }
    if ((iVar8 < 0x20) && ((*(uint *)(iVar3 + 0x68) & 1 << ((byte)iVar8 & 0x1f)) != 0)) {
      FUN_10094d60(local_48,0,local_4c,uVar7,local_50,iVar3 + 4 + iVar8 * 0xc);
      return;
    }
  }
  return;
}



void FUN_10095b60(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar1 = FUN_102dde40();
  while (iVar1 != 0) {
    uVar2 = FUN_102ddbb0(&DAT_103e433c);
    iVar3 = FUN_102da390(uVar2);
    if (iVar3 == 0) {
      if (*(char *)(param_2 + 0x14) != '\0') {
        uVar2 = FUN_102dea20(0,0);
        FUN_101a2600();
        (**(code **)(*DAT_1054ca44 + 0x28))(local_20,uVar2);
        FUN_101a22e0();
      }
    }
    else {
      uVar2 = FUN_102ddbb0("dsp_player");
      iVar3 = FUN_102da390(uVar2);
      if (iVar3 == 0) {
        if (*(char *)(param_2 + 0x14) != '\0') {
          uVar2 = FUN_102dea20(0,0);
          FUN_101a2600();
          (**(code **)(*DAT_1054ca44 + 0x2c))(local_20,uVar2,0);
          FUN_101a22e0();
        }
      }
      else {
        uVar2 = FUN_102ddbb0("playlooping");
        iVar3 = FUN_102da390(uVar2);
        if (iVar3 == 0) {
          FUN_100956e0(iVar1,param_2);
        }
        else {
          uVar2 = FUN_102ddbb0("playrandom");
          iVar3 = FUN_102da390(uVar2);
          if (iVar3 == 0) {
            FUN_10095220(iVar1,param_2);
          }
          else {
            uVar2 = FUN_102ddbb0("playsoundscape");
            iVar3 = FUN_102da390(uVar2);
            if (iVar3 == 0) {
              FUN_10095d40(iVar1,param_2);
            }
            else {
              uVar2 = FUN_102ddbb0("Soundmixer");
              iVar3 = FUN_102da390(uVar2);
              if (iVar3 == 0) {
                if (*(char *)(param_2 + 0x14) != '\0') {
                  FUN_10093800(iVar1,param_2);
                }
              }
              else {
                uVar2 = FUN_102ddbb0("dsp_volume");
                iVar3 = FUN_102da390(uVar2);
                if (iVar3 == 0) {
                  if (*(char *)(param_2 + 0x14) != '\0') {
                    FUN_10093860(iVar1,param_2);
                  }
                }
                else {
                  uVar2 = FUN_102ddbb0();
                  uVar2 = FUN_102ddbb0(uVar2);
                  DevMsg(1,"Soundscape %s:Unknown command %s\n",uVar2);
                }
              }
            }
          }
        }
      }
    }
    iVar1 = FUN_102dde50();
  }
  return;
}



void __thiscall FUN_10095d40(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined8 uVar5;
  undefined8 local_20;
  int local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  local_14 = (float)param_3[1];
  local_10 = param_3[2];
  local_c = param_3[3];
  local_18 = *param_3 + 1;
  local_8 = param_3[4];
  local_4 = param_3[5] & 0xffffff00;
  if (8 < local_18) {
    DevMsg("Error!  Soundscape recursion overrun!\n");
    return;
  }
  iVar1 = FUN_102dde40();
  iVar3 = 0;
  if (iVar1 != 0) {
    do {
      uVar2 = FUN_102ddbb0("volume");
      iVar1 = FUN_102da390(uVar2);
      if (iVar1 == 0) {
        uVar2 = FUN_102df740(0,&DAT_103b65cf);
        uVar5 = FUN_101153a0(uVar2);
        local_20 = uVar5;
        fVar4 = (float10)FUN_10115420(&local_20);
        local_14 = (float)(fVar4 * (float10)(float)param_3[1]);
      }
      else {
        uVar2 = FUN_102ddbb0("position");
        iVar1 = FUN_102da390(uVar2);
        if (iVar1 == 0) {
          local_10 = FUN_102dea20(0,0);
          local_10 = local_10 + param_3[2];
        }
        else {
          uVar2 = FUN_102ddbb0("positionoverride");
          iVar1 = FUN_102da390(uVar2);
          if (iVar1 == 0) {
            if (param_3[3] < 0) {
              local_c = FUN_102dea20(0,0);
              local_c = local_c + param_3[2];
LAB_10095e7f:
              local_8 = FUN_102dea20(0,0);
              local_8 = local_8 + param_3[2];
            }
          }
          else {
            uVar2 = FUN_102ddbb0("ambientpositionoverride");
            iVar1 = FUN_102da390(uVar2);
            if (iVar1 == 0) {
              if (param_3[4] < 0) goto LAB_10095e7f;
            }
            else {
              uVar2 = FUN_102ddbb0(&DAT_103ca170);
              iVar1 = FUN_102da390(uVar2);
              if (iVar1 == 0) {
                iVar3 = FUN_102df740(0,&DAT_103b65cf);
              }
              else {
                uVar2 = FUN_102ddbb0("soundlevel");
                iVar1 = FUN_102da390(uVar2);
                if (iVar1 == 0) {
                  DevMsg(1,"soundlevel not supported on sub-soundscapes\n");
                }
                else {
                  if (iVar3 == 0) {
                    iVar1 = FUN_102ddbb0();
                  }
                  else {
                    iVar1 = iVar3;
                  }
                  uVar2 = FUN_102ddbb0();
                  DevMsg(1,"Playsoundscape %s:Unknown command %s\n",iVar1,uVar2);
                }
              }
            }
          }
        }
      }
      iVar1 = FUN_102dde50();
    } while (iVar1 != 0);
    if (iVar3 != 0) {
      iVar1 = FUN_10093e20(iVar3);
      if (((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x28))) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4), iVar1 != 0)) {
        FUN_10095b60(iVar1,&local_18);
        return;
      }
      DevMsg(1,"Trying to play unknown soundscape %s\n",iVar3);
    }
  }
  return;
}



void __thiscall FUN_10095f80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  char cStack_3;
  char cStack_2;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  uVar3 = *(uint *)(iVar1 * 0xa8 + 0xac + param_1);
  param_1 = iVar1 * 0xa8 + 0x30 + param_1;
  iVar1 = uVar3 - 1;
  if (3 < (int)uVar3) {
    uVar3 = uVar3 >> 2;
    iVar2 = iVar1 * 0x2c;
    iVar1 = iVar1 + uVar3 * -4;
    do {
      *(undefined4 *)(iVar2 + 0x10 + *(int *)(param_1 + 0x70)) = 0;
      if (param_2 == 0) {
        *(undefined4 *)(iVar2 + 0x14 + *(int *)(param_1 + 0x70)) = 0;
      }
      *(undefined4 *)(iVar2 + -0x1c + *(int *)(param_1 + 0x70)) = 0;
      if (param_2 == 0) {
        *(undefined4 *)(iVar2 + -0x18 + *(int *)(param_1 + 0x70)) = 0;
      }
      *(undefined4 *)(iVar2 + -0x48 + *(int *)(param_1 + 0x70)) = 0;
      if (param_2 == 0) {
        *(undefined4 *)(iVar2 + -0x44 + *(int *)(param_1 + 0x70)) = 0;
      }
      *(undefined4 *)(iVar2 + -0x74 + *(int *)(param_1 + 0x70)) = 0;
      if (param_2 == 0) {
        *(undefined4 *)(iVar2 + -0x70 + *(int *)(param_1 + 0x70)) = 0;
      }
      iVar2 = iVar2 + -0xb0;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (-1 < iVar1) {
    iVar2 = iVar1 * 0x2c;
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x10 + iVar2) = 0;
      if (param_2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14 + iVar2) = 0;
      }
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0x2c;
    } while (-1 < iVar1);
  }
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  if (param_2 != 0) {
    uStack_14 = 0x3f800000;
    uStack_4 = 1;
    cStack_3 = '\0';
    cStack_2 = '\0';
    uStack_10 = 0;
    uStack_18 = 0;
    uStack_c = 0xffffffff;
    uStack_8 = 0xffffffff;
    FUN_10095b60(param_2,&uStack_18);
    if (cStack_2 == '\0') {
      FUN_102dc5a0();
    }
    if (cStack_3 == '\0') {
      FUN_102dc5a0();
    }
  }
  return;
}



void FUN_100960d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    uVar3 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_soundscape.cpp",0x213,iVar1,uVar2,uVar3);
    FUN_10095f80(0);
    FUN_100a16c0();
  }
  return;
}



void __thiscall FUN_10096140(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10093e20(param_2);
  if (iVar1 < 0) {
    DevWarning("Can\'t find soundscape %s\n",param_2);
    return;
  }
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(undefined4 *)(iVar2 * 0xa8 + 0xd4 + param_1) = param_3;
  *(int *)(iVar2 * 0xa8 + param_1 + 0xd0) = iVar1;
  if (iVar1 < *(int *)(param_1 + 0x28)) {
    FUN_10095f80(*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar1 * 4));
    return;
  }
  FUN_10095f80(0);
  return;
}



void __thiscall FUN_100961c0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar1 = iVar1 * 0xa8 + 0x30 + param_1;
  if ((*(int *)(iVar1 + 100) != *(int *)(param_2 + 100)) ||
     (*(int *)(iVar1 + 0x6c) != *(int *)(param_2 + 0x6c))) {
    FUN_10093a30(param_2 + 4);
    *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(param_2 + 100);
    *(undefined4 *)(iVar1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
    *(undefined4 *)(iVar1 + 0xa0) = 0xffffffff;
    if (0 < *(int *)(param_2 + 0x6c)) {
      iVar1 = *(int *)(param_2 + 100);
      if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x28))) {
        FUN_10093fb0(iVar1);
        FUN_10095f80(*(undefined4 *)(*(int *)(param_1 + 0x1c) + *(int *)(param_2 + 100) * 4));
        return;
      }
      if ((0 < *(int *)(param_2 + 0x6c)) && (*(int *)(param_2 + 100) != -1)) {
        DevMsg(1,"Error: Bad soundscape!\n");
      }
    }
  }
  return;
}



void FUN_10096270(undefined4 param_1)

{
  FUN_100961c0(param_1);
  return;
}



void FUN_10096370(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *_String;
  undefined *puVar6;
  double dVar7;
  undefined4 uVar8;
  
  for (iVar2 = FUN_1026b030(); iVar2 != -1; iVar2 = FUN_10171a10(iVar2)) {
    uVar8 = 0;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\c_soundscape.cpp",0x202,iVar2,uVar3,uVar8);
    iVar5 = *param_1;
    if (iVar5 < 2) {
      iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
      iVar5 = *(int *)(&DAT_1054a590 + iVar4 * 0xa8);
      if (iVar5 < 0) {
        iVar5 = *(int *)(&DAT_1054a554 + iVar4 * 0xa8);
      }
      puVar6 = &DAT_103e4084;
      if ((-1 < iVar5) && (iVar5 < DAT_1054a4e8)) {
        puVar6 = (undefined *)FUN_102ddbb0();
      }
      if (*(int *)(DAT_1054a494 + 0x30) != 0) {
        uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(puVar6);
        Msg("Soundscape[%d]: %s\n",uVar3);
      }
    }
    else {
      uVar3 = FUN_100477d0(1);
      if (iVar5 < 3) {
        fVar1 = 36.0;
      }
      else {
        _String = (char *)FUN_100477d0(2);
        dVar7 = _atof(_String);
        fVar1 = (float)dVar7;
      }
      FUN_10096140(uVar3,fVar1);
    }
    FUN_100a16c0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10096550(void)

{
  if ((_DAT_1054a7e8 & 1) == 0) {
    _DAT_1054a7e8 = _DAT_1054a7e8 | 1;
    FUN_100d4850(&DAT_1054a6f8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054a734,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_1054a770,"m_flLightScale",0x5d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054a7ac,"m_Radius",0x5dc,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1054a734,3,"DT_SpotlightEnd");
  return 1;
}



float10 FUN_100967b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                    float *param_6)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)FUN_10086ab0(param_1,param_2);
  fVar1 = (float)fVar3;
  fVar5 = (float10)0;
  if (fVar5 < fVar3) {
    fVar4 = (float10)FUN_10084d90(param_1,0);
    fVar3 = (float10)0;
    if (fVar4 <= fVar3) {
      return fVar3;
    }
    if (param_4 == 0xe) {
      return (float10)param_5 * (float10)fVar1 * (float10)0.003921569;
    }
    fVar5 = (float10)1.44e+06 / (fVar4 * fVar4);
    fVar2 = (float10)1;
    if (fVar5 <= fVar2) {
      if (fVar5 < fVar3) {
        fVar5 = fVar3;
      }
    }
    else {
      fVar5 = fVar2;
    }
    if (param_3 != 9) {
      if (fVar3 == (float10)*param_6) {
        *param_6 = (float)fVar2;
        *param_6 = (float)((float10)*param_6 * fVar4 * (float10)0.005);
        return fVar5 * (float10)fVar1;
      }
      *param_6 = (float)((float10)*param_6 * fVar4 * (float10)0.005);
      return fVar5 * (float10)fVar1;
    }
    fVar5 = fVar5 * (float10)fVar1;
  }
  return fVar5;
}



void FUN_100969e0(uint param_1,float *param_2,int param_3,float *param_4,float *param_5,
                 undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float local_c;
  float local_8;
  float local_4;
  
  if (((*(float *)(param_3 + 8) == 0.0) || (param_1 != 2)) && (4 < param_1)) {
    Warning("GetSpriteAxes: Bad sprite type %d\n",param_1);
    return;
  }
  switch(param_1) {
  case 0:
    iVar7 = FUN_101852f0();
    if ((*(float *)(iVar7 + 8) <= 0.999848) && (-0.999848 <= *(float *)(iVar7 + 8))) {
      *param_6 = 0;
      param_6[1] = 0;
      param_6[2] = 0x3f800000;
      iVar7 = FUN_101852f0();
      *param_5 = *(float *)(iVar7 + 4);
      pfVar5 = (float *)FUN_101852f0();
      param_5[1] = -*pfVar5;
LAB_10096a91:
      param_5[2] = 0.0;
      FUN_1034a2e0(param_5);
      *param_4 = -param_5[1];
      param_4[1] = *param_5;
      param_4[2] = 0.0;
      return;
    }
    break;
  case 1:
    local_c = -*param_2;
    local_8 = -param_2[1];
    local_4 = -param_2[2];
    FUN_1034a2e0(&local_c);
    if ((local_4 <= 0.999848) && (-0.999848 <= local_4)) {
      *param_6 = 0;
      param_6[1] = 0;
      param_6[2] = 0x3f800000;
      *param_5 = local_8;
      param_5[1] = -local_c;
      goto LAB_10096a91;
    }
    break;
  case 2:
    iVar7 = 0;
    do {
      iVar6 = FUN_10185310();
      puVar1 = (undefined4 *)(iVar7 + (int)param_5);
      *(undefined4 *)(((int)param_6 - (int)param_5) + (int)puVar1) = *(undefined4 *)(iVar7 + iVar6);
      iVar6 = FUN_10185300();
      *puVar1 = *(undefined4 *)(iVar7 + iVar6);
      iVar6 = FUN_101852f0();
      puVar2 = (undefined4 *)(iVar7 + iVar6);
      iVar7 = iVar7 + 4;
      *(undefined4 *)(((int)param_4 - (int)param_5) + (int)puVar1) = *puVar2;
    } while (iVar7 < 0xc);
    return;
  case 3:
    FUN_1034ac50(param_3,param_4,param_5,param_6);
    return;
  default:
    fVar8 = (float10)*(float *)(param_3 + 8) * (float10)0.017453292519943295;
    iVar7 = 0;
    fVar9 = (float10)fsin(fVar8);
    fVar8 = (float10)fcos(fVar8);
    do {
      iVar6 = FUN_101852f0();
      pfVar5 = (float *)(iVar7 + (int)param_5);
      *(undefined4 *)((int)pfVar5 + ((int)param_4 - (int)param_5)) = *(undefined4 *)(iVar7 + iVar6);
      iVar6 = FUN_10185300();
      fVar4 = *(float *)(iVar7 + iVar6);
      iVar6 = FUN_10185310();
      *pfVar5 = fVar4 * (float)fVar8 + *(float *)(iVar7 + iVar6) * (float)fVar9;
      iVar6 = FUN_10185300();
      fVar4 = *(float *)(iVar7 + iVar6);
      iVar6 = FUN_10185310();
      pfVar3 = (float *)(iVar7 + iVar6);
      iVar7 = iVar7 + 4;
      *(float *)((int)pfVar5 + ((int)param_6 - (int)param_5)) =
           *pfVar3 * (float)fVar8 - fVar4 * (float)fVar9;
    } while (iVar7 < 0xc);
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10096c60(int *param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  undefined1 auStack_c [12];
  
  cVar3 = FUN_1027a840();
  if (cVar3 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"CSprite::GetToolRecordingState",0,"Tools",
               false,4);
    FUN_1004abe0(param_2);
    uVar1 = param_1[0x17a];
    if (uVar1 != 0xffffffff) {
      piVar9 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4);
      if (((piVar9 != (int *)0x0) && (piVar9[1] == uVar1 >> 0xc)) && (*piVar9 != 0)) {
        uVar1 = param_1[0x17a];
        if (((uVar1 == 0xffffffff) ||
            (puVar7 = (undefined4 *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4),
            puVar7 == (undefined4 *)0x0)) || (puVar7[1] != uVar1 >> 0xc)) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = (int *)*puVar7;
        }
        iVar5 = (**(code **)(*piVar9 + 0x1c))();
        if (iVar5 != 0) {
          iVar6 = FUN_102deb60("baseentity",0);
          puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
          *(undefined4 *)(iVar6 + 0x14) = *puVar7;
          *(undefined4 *)(iVar6 + 0x18) = puVar7[1];
          pcVar2 = *(code **)(*(int *)(iVar5 + 4) + 0x88);
          *(undefined4 *)(iVar6 + 0x1c) = puVar7[2];
          (*pcVar2)(param_1[0x17b],(undefined4 *)(iVar6 + 0x14),auStack_c);
          iVar5 = FUN_10020c80(iVar5);
          FUN_102def10("viewmodel",iVar5 != 0);
        }
      }
    }
    fVar10 = (float10)(**(code **)(*param_1 + 0x28c))();
    if ((char)param_1[0x183] != '\0') {
      iVar5 = *DAT_1054ca28;
      uVar8 = (**(code **)(param_1[1] + 0x20))();
      iVar5 = (**(code **)(iVar5 + 0x28))(uVar8);
      param_2 = *(int *)(iVar5 + 4);
      if (*(int *)(iVar5 + 8) <= *(int *)(iVar5 + 4)) {
        param_2 = *(int *)(iVar5 + 8);
      }
      fVar10 = (float10)(float)fVar10 / (float10)param_2;
    }
    iVar5 = param_1[0x17];
    if ((_DAT_1054a870 & 1) == 0) {
      _DAT_1054a870 = _DAT_1054a870 | 1;
      _DAT_1054a865 = 0;
    }
    _DAT_1054a858 = (float)fVar10;
    _DAT_1054a85c = param_1[0x17d];
    _DAT_1054a86c = param_1[0x184];
    _DAT_1054a860 = (uint)*(byte *)((int)param_1 + 0x11b);
    DAT_1054a864 = *(char *)((int)param_1 + 0x11a) != '\0';
    uVar4 = (**(code **)(*param_1 + 0x290))();
    _DAT_1054a865 = CONCAT13(uVar4,(int3)iVar5);
    FUN_102defa0("sprite",&DAT_1054a858);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void FUN_10096e90(float *param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5,
                 int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_EBP;
  undefined4 uVar7;
  float *unaff_retaddr;
  undefined4 in_stack_00000028;
  undefined4 uStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  char *pcStack_24c;
  char *pcStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  undefined4 uStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  undefined1 auStack_218 [12];
  undefined1 auStack_20c [32];
  float local_1ec;
  undefined4 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  char cStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_128;
  undefined4 uStack_e4;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_74;
  float *pfStack_6c;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  float *pfStack_24;
  undefined1 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_c;
  undefined1 uStack_8;
  
  if (param_4 <= 0.0) {
    local_1ec = 1.0;
  }
  else {
    local_1ec = param_4;
  }
  if (param_6 == 0) {
    uStack_240 = (char *)0x10096edb;
    (**(code **)(*DAT_1054ca18 + 0x10))();
  }
  FUN_10362b70();
  uStack_240 = (char *)param_6;
  piStack_244 = (int *)0x10096efb;
  piVar5 = (int *)FUN_10162320();
  if (piVar5 == (int *)0x0) {
    return;
  }
  uStack_240 = (char *)0x10096f16;
  piVar6 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar6 != (int *)0x0) {
    uStack_240 = (char *)0x10096f26;
    (**(code **)(*piVar6 + 8))();
  }
  if (DAT_10595c90 == 0) {
    uStack_240 = "sv_cheats";
    piStack_244 = (int *)0x10096f41;
    DAT_10595c90 = (**(code **)(*DAT_105c6210 + 0x34))();
    if (DAT_10595c90 != 0) goto LAB_10096f4a;
LAB_10096f62:
    if (*(int *)(DAT_1054a82c + 0x30) != 2) {
      piStack_244 = piVar5;
      if (param_1 == (float *)0x0) {
        uStack_240 = (char *)0x0;
      }
      else {
        uStack_240 = (char *)(param_1 + 1);
      }
      goto LAB_10096fa5;
    }
  }
  else {
LAB_10096f4a:
    if ((*(int *)(*(int *)(DAT_10595c90 + 0x1c) + 0x30) == 0) ||
       (*(int *)(DAT_10596034 + 0x30) == 0)) goto LAB_10096f62;
  }
  uStack_240 = (char *)0x0;
  piStack_244 = (int *)0x1;
  pcStack_248 = "Other textures";
  pcStack_24c = "debug/debugspritewireframe";
  fStack_250 = 2.7104488e-29;
  piStack_244 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))();
  uStack_240 = (char *)0x0;
LAB_10096fa5:
  pcStack_248 = (char *)0x10096faf;
  (**(code **)(*piVar6 + 0x24))();
  pcStack_248 = &DAT_1054a808;
  pcStack_24c = "$HDRCOLORSCALE";
  fStack_250 = 2.710459e-29;
  piVar5 = (int *)(**(code **)(*piVar5 + 0xbc))();
  if (piVar5 != (int *)0x0) {
    fStack_250 = (float)in_stack_00000028;
    fStack_254 = (float)in_stack_00000028;
    fStack_258 = (float)in_stack_00000028;
    uStack_25c = 0x10096fe7;
    (**(code **)(*piVar5 + 0x28))();
  }
  fStack_250 = 0.0;
  fStack_254 = 0.0;
  fStack_258 = 0.0;
  uStack_25c = 1;
  piVar5 = (int *)(**(code **)(*piVar6 + 0xe0))();
  FUN_100222d0();
  uStack_14c = CONCAT31(uStack_14c._1_3_,1);
  uStack_150 = 7;
  piStack_154 = piVar5;
  (**(code **)(*piVar5 + 0x28))(2);
  (**(code **)(*piStack_158 + 0x44))(4,6,auStack_20c);
  uStack_13c = uStack_17c;
  piStack_148 = piVar5 + 1;
  uStack_140 = 0;
  uStack_144 = 6;
  uStack_128 = 0;
  piStack_158 = (int *)uStack_174;
  uStack_14c = uStack_168;
  uStack_138 = 0;
  FUN_10022060(piVar5,4,auStack_218);
  uStack_138 = 0;
  FUN_100220d0();
  fVar1 = *(float *)(param_2 + 0x50) * fStack_21c;
  fStack_228 = *param_1 * fVar1 + *pfStack_24;
  fStack_224 = param_1[1] * fVar1 + pfStack_24[1];
  fStack_220 = param_1[2] * fVar1 + pfStack_24[2];
  fStack_250 = *(float *)(param_2 + 0x54) * fStack_21c;
  fStack_258 = *unaff_retaddr * fStack_250;
  fStack_254 = unaff_retaddr[1] * fStack_250;
  fStack_250 = fStack_250 * unaff_retaddr[2];
  fVar1 = *(float *)(param_2 + 0x4c) * fStack_21c;
  pcStack_248 = (char *)(*param_1 * fVar1 + *pfStack_24);
  piStack_244 = (int *)(param_1[1] * fVar1 + pfStack_24[1]);
  uStack_240 = (char *)(fVar1 * param_1[2] + pfStack_24[2]);
  fVar4 = fStack_21c * *(float *)(param_2 + 0x58);
  fVar1 = *unaff_retaddr;
  fVar2 = unaff_retaddr[1];
  fVar3 = unaff_retaddr[2];
  FUN_10162280(&pcStack_24c,&uStack_22c,&uStack_25c,auStack_218 + -0x24);
  uVar7 = CONCAT31(CONCAT21(CONCAT11(uStack_8,uStack_14),uStack_10),uStack_c);
  *puStack_64 = uVar7;
  *puStack_60 = pcStack_24c;
  puStack_60[1] = unaff_EBP;
  *pfStack_6c = fStack_258 + fStack_228;
  pfStack_6c[1] = fStack_254 + fStack_224;
  pfStack_6c[2] = fStack_250 + fStack_220;
  FUN_100227d0();
  *puStack_64 = uVar7;
  *puStack_60 = pcStack_24c;
  puStack_60[1] = uStack_22c;
  *pfStack_6c = (float)pcStack_248 + fStack_258;
  pfStack_6c[1] = (float)piStack_244 + fStack_254;
  pfStack_6c[2] = (float)uStack_240 + fStack_250;
  FUN_100227d0();
  *puStack_64 = uVar7;
  *puStack_60 = uStack_25c;
  puStack_60[1] = uStack_22c;
  *pfStack_6c = fVar1 * fVar4 + (float)pcStack_248;
  pfStack_6c[1] = fVar2 * fVar4 + (float)piStack_244;
  pfStack_6c[2] = fVar4 * fVar3 + (float)uStack_240;
  FUN_100227d0();
  *puStack_64 = uVar7;
  *puStack_60 = uStack_25c;
  puStack_60[1] = unaff_EBP;
  *pfStack_6c = fVar1 * fVar4 + fStack_228;
  pfStack_6c[1] = fVar2 * fVar4 + fStack_224;
  pfStack_6c[2] = fVar4 * fVar3 + fStack_220;
  FUN_100227d0();
  if (cStack_15c != '\0') {
    uVar7 = FUN_10022450(uStack_160,uStack_74);
    FUN_100221b0(uStack_160,uVar7);
  }
  (**(code **)(*piStack_164 + 0x50))(uStack_74,uStack_140,auStack_218);
  piStack_154 = (int *)0x0;
  uStack_150 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  uStack_e4 = 0xffffffff;
  uStack_170 = 0;
  (**(code **)(*piVar5 + 0x30))(0xffffffff,0);
  FUN_10022270();
  (**(code **)(*piVar6 + 0xc))();
  (**(code **)(*piVar6 + 4))();
  return;
}



undefined4
FUN_100973b0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 *unaff_ESI;
  float10 fVar7;
  float10 extraout_ST0;
  undefined4 unaff_retaddr;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_SpriteRenderer::DrawSprite",0,
             "Particle/Effect_Rendering",false,4);
  if ((*(int *)(DAT_1054a82c + 0x30) == 0) || (param_2 == (undefined4 *)0x0)) {
LAB_10097611:
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x24))(param_2);
  if (iVar2 != 2) goto LAB_10097611;
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x28))(param_2);
  if (iVar2 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  local_40 = *param_2;
  uStack_3c = param_2[1];
  uStack_38 = param_2[2];
  if (param_5 != (int *)0x0) {
    iVar3 = (**(code **)(*param_5 + 0x1c))();
    if (iVar3 != 0) {
      iVar4 = FUN_10185350();
      if (iVar4 == 3) {
        iVar4 = *(int *)PTR_DAT_10503be8;
        puVar5 = (undefined2 *)(**(code **)(*(int *)(iVar3 + 4) + 0x1c))();
        cVar1 = (**(code **)(iVar4 + 0x68))(*puVar5);
        if (cVar1 != '\0') goto LAB_1009755d;
      }
      (**(code **)(*(int *)(iVar3 + 4) + 0x88))(param_6,&local_40,auStack_10);
    }
  }
  if (param_7 != 0) {
    fVar7 = (float10)(**(code **)(*DAT_1054ca18 + 0x14))();
    param_1 = (float)fVar7;
    if ((param_7 == 3) || (param_7 == 9)) {
      fVar7 = (float10)(**(code **)*unaff_ESI)(iVar2,&local_40,param_7,param_8,param_9,&param_13);
      param_1 = (float)(fVar7 * (float10)param_1);
      param_10 = FUN_10362b70();
      param_11 = FUN_10362b70();
      param_12 = FUN_10362b70();
      fVar7 = extraout_ST0;
    }
    (**(code **)(*DAT_1054ca18 + 0x10))((float)fVar7);
    if (param_1 <= 0.0) {
LAB_1009755d:
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return 0;
    }
  }
  uVar6 = FUN_10162440(param_2,param_3,auStack_1c,auStack_28,auStack_34);
  FUN_100969e0(uVar6);
  FUN_10096e90(unaff_retaddr,iVar2,&local_40,param_13,param_4,param_7,param_10,param_11,param_12,
               param_9,auStack_1c,auStack_28,auStack_34,param_14);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10097640(void)

{
  if ((_DAT_1054a968 & 1) == 0) {
    _DAT_1054a968 = _DAT_1054a968 | 1;
    FUN_100d4850(&DAT_1054a878,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054a8b4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_1054a8f0,"m_bMeasurePerf",0x5d9,1,0,0);
    FUN_100d4850(&DAT_1054a92c,"m_bDisplayPerf",0x5d8,1,0,0);
  }
  FUN_100d4520(&DAT_1054a8b4,3,"DT_ParticlePerformanceMonitor");
  return 1;
}



undefined4 * __thiscall FUN_100977d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e4b7c;
  param_1[1] = &PTR_FUN_103e4acc;
  param_1[2] = &PTR_LAB_103e4a90;
  param_1[3] = &PTR_LAB_103e4a78;
  DAT_10590e5d = 0;
  DAT_10590e5c = 0;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10097850(void)

{
  if ((_DAT_1054abe0 & 1) == 0) {
    _DAT_1054abe0 = _DAT_1054abe0 | 1;
    FUN_100d4850(&DAT_1054a988,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_1054a9c4,"m_clrRender",0x5c,4,0,FUN_100d47a0);
    FUN_100d4850(&DAT_1054aa00,"m_clrOverlay",0x728,4,0,FUN_100d47a0);
    FUN_100d45a0(&DAT_1054aa3c,"m_vDirection",0x734,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1054aa78,"m_bOn",0x740,1,0,0);
    FUN_100d4850(&DAT_1054aab4,"m_nSize",0x72c,4,0,0);
    FUN_100d4850(&DAT_1054aaf0,"m_nOverlaySize",0x730,4,0,0);
    FUN_100d4850(&DAT_1054ab2c,"m_nMaterial",0x744,4,0,0);
    FUN_100d4850(&DAT_1054ab68,"m_nOverlayMaterial",0x748,4,0,0);
    FUN_100d4550(&DAT_1054aba4,"HDRColorScale",0,0xffffffff,0,&LAB_10097820);
  }
  FUN_100d4520(&DAT_1054a9c4,9,"DT_Sun");
  return 1;
}



undefined4 * __fastcall FUN_10097a70(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_103e4fa4;
  param_1[1] = &PTR_FUN_103e4ef4;
  param_1[2] = &PTR_LAB_103e4ebc;
  param_1[3] = &PTR_LAB_103e4ea4;
  FUN_100ec000();
  param_1[0x176] = &PTR_FUN_103e4e8c;
  FUN_100ec000();
  param_1[0x1a0] = &PTR_FUN_103e4e8c;
  *(undefined1 *)(param_1 + 0x17a) = 1;
  *(undefined1 *)(param_1 + 0x17e) = 1;
  *(undefined1 *)(param_1 + 0x1a4) = 1;
  *(undefined1 *)(param_1 + 0x1a8) = 1;
  return param_1;
}



undefined4 * __thiscall FUN_10097ae0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e4fa4;
  param_1[1] = &PTR_FUN_103e4ef4;
  param_1[2] = &PTR_LAB_103e4ebc;
  param_1[3] = &PTR_LAB_103e4ea4;
  FUN_100ed2f0();
  FUN_100ed2f0();
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10097e20(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/redflare",param_1,param_2,0);
  FUN_10145c20(1,"effects/yellowflare",param_1,param_2,0);
  FUN_10145c20(1,"effects/yellowflare_noz",param_1,param_2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10097e80(void)

{
  if ((_DAT_1054ada4 & 1) == 0) {
    _DAT_1054ada4 = _DAT_1054ada4 | 1;
    FUN_100d4850(&DAT_1054ac00,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054ac3c,"baseclass",0,0,PTR_DAT_104fdfe0,FUN_100d47f0);
    FUN_100d4550(&DAT_1054ac78,"m_flTimeBurnOut",0xf88,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054acb4,"m_flScale",0xf8c,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1054acf0,"m_bLight",0xf90,1,0,0);
    FUN_100d4850(&DAT_1054ad2c,"m_bSmoke",0xf91,1,0,0);
    FUN_100d4850(&DAT_1054ad68,"m_bPropFlare",0xf92,1,0,0);
  }
  FUN_100d4520(&DAT_1054ac3c,6,"DT_Flare");
  return 1;
}



void __fastcall FUN_10097f80(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  
  if (param_1[0x3e9] == 0) {
    uVar1 = (**(code **)(*param_1 + 0x2c))();
    uVar2 = FUN_10130ea0("effects/redflare");
    iVar3 = FUN_101310b0(0x3c,uVar2,uVar1);
    param_1[0x3e9] = iVar3;
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x32) = 0;
      *(undefined1 *)(param_1[0x3e9] + 0x31) = 0;
      *(undefined1 *)(param_1[0x3e9] + 0x30) = 0;
      iVar3 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      *(float *)(param_1[0x3e9] + 0x24) = (float)iVar3;
      fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40800000);
      *(float *)(param_1[0x3e9] + 0x38) = (float)fVar4;
      *(undefined4 *)(param_1[0x3e9] + 0x2c) = 0;
      *(undefined4 *)(param_1[0x3e9] + 0x28) = 0x41200000;
    }
  }
  if (param_1[0x3ea] == 0) {
    uVar1 = (**(code **)(*param_1 + 0x2c))();
    uVar2 = FUN_10130ea0("effects/yellowflare_noz");
    iVar3 = FUN_101310b0(0x3c,uVar2,uVar1);
    param_1[0x3ea] = iVar3;
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x32) = 0;
      *(undefined1 *)(param_1[0x3ea] + 0x31) = 0;
      *(undefined1 *)(param_1[0x3ea] + 0x30) = 0;
      iVar3 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      *(float *)(param_1[0x3ea] + 0x24) = (float)iVar3;
      fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40800000);
      *(float *)(param_1[0x3ea] + 0x38) = (float)fVar4;
      *(undefined4 *)(param_1[0x3ea] + 0x2c) = 0;
      *(undefined4 *)(param_1[0x3ea] + 0x28) = 0x41200000;
    }
  }
  return;
}



undefined4 * __fastcall FUN_10098130(undefined4 *param_1)

{
  FUN_10044db0();
  FUN_101310f0("C_Flare");
  *param_1 = &PTR_FUN_103e5444;
  param_1[1] = &PTR_FUN_103e5394;
  param_1[2] = &PTR_LAB_103e5358;
  param_1[3] = &PTR_LAB_103e5340;
  param_1[0x176] = &PTR_FUN_103e5338;
  param_1[0x3a0] = &PTR_LAB_103e52ec;
  param_1[0x3e6] = 0xbf800000;
  param_1[999] = 0;
  param_1[0x3e2] = 0;
  param_1[0x3e9] = 0;
  param_1[0x3ea] = 0;
  *(undefined1 *)(param_1 + 0x3e4) = 1;
  *(undefined1 *)((int)param_1 + 0xf91) = 1;
  *(undefined1 *)((int)param_1 + 0xf92) = 0;
  FUN_10130e20(0);
  param_1[0x3e5] = 0;
  param_1[1000] = 0xffffffff;
  return param_1;
}



undefined4 __thiscall FUN_100981f0(undefined4 param_1,byte param_2)

{
  FUN_10131130();
  FUN_10044ec0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10098310(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  float unaff_EBX;
  float unaff_EBP;
  undefined4 unaff_ESI;
  float unaff_EDI;
  ushort in_FPUControlWord;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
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
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)(param_1 + -0xe80);
  if ((*(short *)(param_1 + -0xd4a) != -1) &&
     (iVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))(),
     (*(uint *)(param_1 + -0xd48 + (iVar7 >> 5) * 4) & 1 << ((byte)iVar7 & 0x1f)) != 0)) {
    FUN_10018ee0(param_2);
    FUN_10097f80();
    if (0.0 < param_2) {
      uStack_4 = (float)((uint)uStack_4 & 0xffffff00);
      puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
      uStack_1c = *puVar8;
      uStack_18 = puVar8[1];
      uStack_14 = puVar8[2];
      uStack_c = 0x3f800000;
      uStack_4 = (float)CONCAT22(uStack_4._2_2_,1);
      uStack_8 = 0x3d800000;
      uStack_10 = 0x41000000;
      fVar12 = (float10)FUN_10086ab0(&uStack_1c,param_1 + 0x114);
      fVar13 = (float10)*(float *)(param_1 + 0x10c) * (float10)1.2;
      fStack_44 = (float)fVar13;
      if ((*(float *)(param_1 + 0x108) != -1.0) &&
         (fVar14 = (float10)*(float *)(param_1 + 0x108) -
                   (float10)*(float *)(PTR_DAT_10503500 + 0xc), fVar14 <= (float10)10.0)) {
        fVar13 = fVar14 * (float10)0.1 * fVar13;
        fStack_44 = (float)fVar13;
      }
      if ((fVar13 < (float10)0.01) || ((float10)0 == fVar12)) {
        uStack_48 = 0.0;
        if (*(int *)(param_1 + 0x124) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x124) + 0x28) =
               *(undefined4 *)(PTR_DAT_10503500 + 0xc);
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x36) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x35) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x30) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x31) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x32) = 0;
        }
        if (*(int *)(param_1 + 0x128) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x28) =
               *(undefined4 *)(PTR_DAT_10503500 + 0xc);
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x36) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x35) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x30) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x31) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x32) = 0;
        }
      }
      else {
        uStack_48 = 2.3509887e-38;
      }
      if ((float10)0.01 <= fVar13) {
        if (*(char *)(param_1 + 0x110) != '\0') {
          iVar7 = (**(code **)(*DAT_1054ca14 + 0x10))(*(undefined4 *)(param_1 + -0xe30));
          if (*(char *)(param_1 + 0x112) == '\0') {
            puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
            *(undefined4 *)(iVar7 + 4) = *puVar8;
            *(undefined4 *)(iVar7 + 8) = puVar8[1];
            *(undefined4 *)(iVar7 + 0xc) = puVar8[2];
            *(undefined1 *)(iVar7 + 0x14) = 0xff;
            *(float *)(iVar7 + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.1;
            fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42dc0000,0x43000000);
            *(float *)(iVar7 + 0x10) = (float)(fVar13 * (float10)unaff_EBX);
            uVar5 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x40);
            *(undefined1 *)(iVar7 + 0x16) = uVar5;
            *(undefined1 *)(iVar7 + 0x15) = uVar5;
          }
          else {
            if (*(int *)(param_1 + 0x120) == -1) {
              uVar9 = (**(code **)(*(int *)(param_1 + -0xe7c) + 0x80))(&DAT_103e57f4);
              *(undefined4 *)(param_1 + 0x120) = uVar9;
            }
            if (*(int *)(param_1 + 0x120) != -1) {
              (**(code **)(*(int *)(param_1 + -0xe7c) + 0x88))
                        (*(int *)(param_1 + 0x120),&fStack_34,&fStack_28);
              *(float *)(iVar7 + 4) = fStack_40;
              *(float *)(iVar7 + 8) = (float)fVar12;
              *(float *)(iVar7 + 0xc) = fStack_38 + 4.0;
              *(undefined1 *)(iVar7 + 0x14) = 0xff;
              *(float *)(iVar7 + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.1;
              fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x43750000,0x43800000);
              *(float *)(iVar7 + 0x10) = (float)(fVar13 * (float10)unaff_EDI);
              uVar5 = (**(code **)(*DAT_1054ca48 + 8))(0x5f,0x80);
              *(undefined1 *)(iVar7 + 0x16) = uVar5;
              *(undefined1 *)(iVar7 + 0x15) = uVar5;
              iVar11 = (**(code **)(*DAT_1054ca14 + 0x14))(*(undefined4 *)(param_1 + -0xe30));
              *(float *)(iVar11 + 4) = unaff_EBP;
              *(undefined4 *)(iVar11 + 8) = unaff_ESI;
              *(float *)(iVar11 + 0xc) = unaff_EBX;
              *(undefined1 *)(iVar11 + 0x14) = 0xff;
              uVar5 = (**(code **)(*DAT_1054ca48 + 8))(0x5f,0x80);
              *(undefined1 *)(iVar7 + 0x16) = uVar5;
              *(undefined1 *)(iVar11 + 0x15) = uVar5;
              fVar14 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x43820000,0x43910000);
              fVar13 = (float10)fStack_44;
              *(float *)(iVar11 + 0x10) = (float)(fVar14 * fVar13);
              *(float *)(iVar11 + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.1;
              goto LAB_100985a2;
            }
          }
          fVar13 = (float10)fStack_44;
        }
LAB_100985a2:
        fStack_40 = param_2;
        if (*(char *)(param_1 + 0x111) != '\0') {
          uVar9 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
          while (*(float *)(param_1 + 0x11c) <= fStack_40) {
            fStack_40 = fStack_40 - *(float *)(param_1 + 0x11c);
            *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x118);
            pfVar10 = (float *)(**(code **)(*piVar1 + 0x2c))();
            fStack_34 = *pfVar10;
            fStack_30 = pfVar10[1];
            fStack_2c = pfVar10[2];
            pfVar10 = (float *)FUN_10177260(uVar9);
            fStack_28 = fStack_34 - *pfVar10;
            fStack_24 = fStack_30 - pfVar10[1];
            fStack_20 = fStack_2c - pfVar10[2];
            FUN_1034a2e0(&fStack_28);
            fStack_34 = fStack_28 * 2.0 + fStack_34;
            fStack_30 = fStack_24 * 2.0 + fStack_30;
            fStack_2c = fStack_44 * 4.0 + fStack_20 * 2.0 + fStack_2c;
            iVar7 = FUN_101310b0(0x3c,DAT_1059a8dc,&fStack_34);
            if (iVar7 == 0) {
              return;
            }
            *(undefined4 *)(iVar7 + 0x2c) = 0;
            *(undefined4 *)(iVar7 + 0x28) = 0x3f800000;
            fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
            uStack_4 = (float)fVar13;
            fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
            uStack_48 = (float)fVar13;
            fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41000000,0x41800000);
            *(undefined4 *)(iVar7 + 0x18) = uStack_14;
            *(undefined4 *)(iVar7 + 0x1c) = unaff_ESI;
            *(float *)(iVar7 + 0x20) = (float)(fVar13 + (float10)32.0);
            cVar4 = *(char *)(param_1 + 0x112);
            *(undefined1 *)(iVar7 + 0x30) = 0xff;
            if (cVar4 == '\0') {
              *(undefined1 *)(iVar7 + 0x31) = 0x30;
              *(undefined1 *)(iVar7 + 0x32) = 0x30;
            }
            else {
              *(undefined1 *)(iVar7 + 0x31) = 100;
              *(undefined1 *)(iVar7 + 0x32) = 100;
            }
            uVar5 = (**(code **)(*DAT_1054ca48 + 8))(0x40,0x5a);
            *(undefined1 *)(iVar7 + 0x33) = uVar5;
            *(undefined1 *)(iVar7 + 0x34) = 0;
            bVar6 = (**(code **)(*DAT_1054ca48 + 8))(2,4);
            *(byte *)(iVar7 + 0x35) = bVar6;
            fStack_24 = (float)(uint)in_FPUControlWord;
            *(char *)(iVar7 + 0x36) = (char)(int)ROUND((float)bVar6 * 8.0);
            fStack_2c = (float)(**(code **)(*DAT_1054ca48 + 8))(0,6);
            *(float *)(iVar7 + 0x24) = (float)(int)fStack_2c;
            fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf060a92,0x3f060a92);
            *(float *)(iVar7 + 0x38) = (float)fVar13;
          }
          *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x11c) - fStack_40;
          fVar13 = (float10)fStack_44;
        }
        if (uStack_48._3_1_ != '\0') {
          FUN_1005dd10((float)(fVar13 * (float10)-0.5),(float)((float10)0.5 * fVar13));
          pfVar10 = (float *)(**(code **)(*piVar1 + 0x2c))();
          fStack_34 = *pfVar10 + fStack_34;
          fStack_30 = pfVar10[1] + fStack_30;
          iVar7 = *(int *)(param_1 + 0x124);
          fStack_2c = pfVar10[2] + fStack_2c;
          if (iVar7 != 0) {
            *(float *)(iVar7 + 0xc) = fStack_34;
            *(float *)(iVar7 + 0x10) = fStack_30;
            *(float *)(iVar7 + 0x14) = fStack_2c;
            *(undefined4 *)(*(int *)(param_1 + 0x124) + 0x2c) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x124) + 0x28) = 0x40000000;
            iVar7 = *(int *)(param_1 + 0x124);
            *(undefined4 *)(iVar7 + 0x18) = 0;
            *(undefined4 *)(iVar7 + 0x1c) = 0;
            *(undefined4 *)(iVar7 + 0x20) = 0;
            iVar7 = (**(code **)(*DAT_1054ca48 + 8))(100,0x80);
            uStack_4._2_2_ = (undefined2)((uint)iVar7 >> 0x10);
            uStack_4 = (float)CONCAT22(uStack_4._2_2_,in_FPUControlWord);
            fStack_40._0_1_ = (undefined1)(int)ROUND((float)iVar7 * fStack_44);
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x30) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x31) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x32) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x33) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x34) = fStack_40._0_1_;
            iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x30);
            uStack_c = CONCAT22((short)((uint)iVar7 >> 0x10),in_FPUControlWord);
            uStack_48._0_1_ = (undefined1)(int)ROUND((float)iVar7 * unaff_EBP);
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x35) = (undefined1)uStack_48;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x36) =
                 *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x35);
            *(undefined4 *)(*(int *)(param_1 + 0x124) + 0x38) = 0;
            iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0,4);
            if (iVar7 == 3) {
              iVar7 = *(int *)(param_1 + 0x124);
              iVar11 = (**(code **)(*DAT_1054ca48 + 8))(2,8);
              *(float *)(iVar7 + 0x24) = (float)iVar11 + *(float *)(iVar7 + 0x24);
            }
          }
          FUN_1005dd10(fStack_44 * -1.0,fStack_44);
          pfVar10 = (float *)(**(code **)(*piVar1 + 0x2c))();
          fVar2 = pfVar10[1];
          fVar3 = pfVar10[2];
          iVar7 = *(int *)(param_1 + 0x128);
          if (iVar7 != 0) {
            *(float *)(iVar7 + 0xc) = fStack_34 + *pfVar10;
            *(float *)(iVar7 + 0x10) = fVar2 + fStack_30;
            *(float *)(iVar7 + 0x14) = fVar3 + fStack_2c;
            *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x2c) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x28) = 0x40000000;
            iVar7 = *(int *)(param_1 + 0x128);
            *(undefined4 *)(iVar7 + 0x18) = 0;
            *(undefined4 *)(iVar7 + 0x1c) = 0;
            *(undefined4 *)(iVar7 + 0x20) = 0;
            fStack_38._0_1_ = (undefined1)(int)ROUND((float)fVar12 * 255.0);
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x30) = fStack_38._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x31) = fStack_38._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x32) = fStack_38._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x33) = fStack_38._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x34) = fStack_38._0_1_;
            iVar7 = (**(code **)(*DAT_1054ca48 + 8))(2,4);
            uStack_4._2_2_ = (undefined2)((uint)iVar7 >> 0x10);
            uStack_4 = (float)CONCAT22(uStack_4._2_2_,in_FPUControlWord);
            fStack_40._0_1_ = (undefined1)(int)ROUND((float)iVar7 * unaff_EBX);
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x35) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x36) =
                 *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x35);
            iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
            *(float *)(*(int *)(param_1 + 0x128) + 0x24) = (float)iVar7;
            return;
          }
        }
        return;
      }
    }
  }
  return;
}



void FUN_10098d40(void)

{
  FUN_100ac910();
  return;
}



undefined4 FUN_10098db0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_1054af9c) {
    do {
      iVar1 = (**(code **)(**(int **)(DAT_1054af90 + iVar2 * 4) + 0x130))();
      if (iVar1 == param_1) {
        return *(undefined4 *)(DAT_1054af90 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1054af9c);
  }
  return 0;
}



undefined4 FUN_10098e00(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_1054af9c) {
    do {
      cVar1 = (**(code **)(**(int **)(DAT_1054af90 + iVar2 * 4) + 0x29c))(param_1);
      if (cVar1 != '\0') {
        return *(undefined4 *)(DAT_1054af90 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1054af9c);
  }
  return 0;
}



void FUN_10098e50(void)

{
  int iVar1;
  
  iVar1 = FUN_1005dfb0(0xffffffff);
  if (iVar1 == 0) {
    return;
  }
  FUN_10098e00(*(undefined4 *)(iVar1 + 0x50));
  return;
}



void __fastcall FUN_10098e70(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_103e5944;
  param_1[1] = &PTR_FUN_103e5894;
  param_1[2] = &PTR_LAB_103e585c;
  param_1[3] = &PTR_LAB_103e5844;
  local_4 = param_1;
  FUN_1004af20(&local_4);
  FUN_100918b0();
  FUN_1004f8d0();
  return;
}



undefined4 * __fastcall FUN_10098ed0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_100500b0();
  *param_1 = &PTR_LAB_103e5944;
  param_1[1] = &PTR_FUN_103e5894;
  param_1[2] = &PTR_LAB_103e585c;
  param_1[3] = &PTR_LAB_103e5844;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  local_4 = param_1;
  FUN_10231af0(DAT_1054af9c,&local_4);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10099060(void)

{
  if ((_DAT_1054af74 & 1) == 0) {
    _DAT_1054af74 = _DAT_1054af74 | 1;
    FUN_100d4850(&DAT_1054add0,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_1054ae0c,"m_iTeamNum",0x620,4,0,0);
    FUN_100d4850(&DAT_1054ae48,"m_iScore",0x60c,4,0,0);
    FUN_100d4850(&DAT_1054ae84,"m_iRoundsWon",0x610,4,0,0);
    FUN_100d4640(&DAT_1054aec0,"m_szTeamname",0x5ec,0x20,0,&LAB_100d47b0);
    FUN_100d4850(&DAT_1054aefc,"player_array_element",0,0xffffffff,0,&LAB_10098d20);
    FUN_100d46e0(&DAT_1054af38,0x20,0,"\"player_array\"",&LAB_10099030);
  }
  FUN_100d4520(&DAT_1054ae0c,6,"DT_Team");
  return 1;
}



void __thiscall FUN_100991b0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == *(int *)(param_1 + 0x17e0 + param_2 * 4)) {
    *(undefined4 *)(param_1 + 0x17e0 + param_2 * 4) = 0;
    *(undefined4 *)(param_1 + 0x1848 + param_2 * 4) = 0;
    *(undefined4 *)(param_1 + 0x1868 + param_2 * 4) = 0;
  }
  *(int *)(param_1 + 0x1828 + param_2 * 4) = param_3;
  piVar1 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("controlpoint_updateowner",0,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))("index",param_2);
    (**(code **)(*DAT_1054ca58 + 0x20))(piVar1);
  }
  return;
}



void __thiscall FUN_10099230(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < param_1[0x177]) {
    iVar2 = param_1[param_2 + 0x60a];
  }
  else {
    iVar2 = 0;
  }
  if ((param_3 == iVar2) || (param_3 < 2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[param_2 + param_3 * 8 + 0x266];
  }
  param_1[param_2 + 0x612] = iVar2;
  param_1[param_2 + 0x5f8] = param_3;
  *(undefined1 *)(param_2 + 0x1888 + (int)param_1) = 0;
  param_1[param_2 + 0x61a] = *(int *)(PTR_DAT_10503500 + 0xc);
  (**(code **)(*param_1 + 0x1bc))(*(float *)(PTR_DAT_10503500 + 0xc) + 0.1);
  piVar1 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("controlpoint_updatecapping",0,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))("index",param_2);
    (**(code **)(*DAT_1054ca58 + 0x20))(piVar1);
  }
  return;
}



void __thiscall FUN_100992f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  FUN_102db010(param_1 + 0x18b0,param_2,0x20);
  piVar1 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("controlpoint_updatelayout",0,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))("index",0xffffffff);
    (**(code **)(*DAT_1054ca58 + 0x20))(piVar1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100993c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [15];
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_1054b650 & 1) == 0) {
    _DAT_1054b650 = _DAT_1054b650 | 1;
    pcStack_48 = (code *)0x0;
    apcStack_84[0xe] = (char *)0x0;
    apcStack_84[0xd] = (char *)0x4;
    apcStack_84[0xc] = (char *)0x0;
    apcStack_84[0xb] = "should_never_see_this";
    apcStack_84[10] = &DAT_1054afc0;
    apcStack_84[9] = "j";
    FUN_100d4850();
    apcStack_84[9] = (char *)0x0;
    apcStack_84[8] = (char *)0x0;
    apcStack_84[7] = (char *)0x4;
    apcStack_84[6] = (char *)0x5d8;
    apcStack_84[5] = "m_iTimerToShowInHUD";
    apcStack_84[4] = &DAT_1054affc;
    apcStack_84[3] = "j";
    FUN_100d4850();
    apcStack_84[3] = (char *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x5dc;
    FUN_100d4850(&DAT_1054b038,"m_iNumControlPoints");
    pcStack_48 = (code *)0x1;
    apcStack_84[0xe] = (char *)0x5e4;
    apcStack_84[0xd] = "m_bPlayingMiniRounds";
    apcStack_84[0xc] = &DAT_1054b074;
    apcStack_84[0xb] = (char *)0x1009943d;
    FUN_101568a0();
    apcStack_84[0xb] = (char *)0x1;
    apcStack_84[10] = (char *)0x5e5;
    apcStack_84[9] = "m_bControlPointsReset";
    apcStack_84[8] = &DAT_1054b0b0;
    apcStack_84[7] = "j";
    FUN_101568a0();
    apcStack_84[7] = (char *)0x0;
    apcStack_84[6] = (char *)0x0;
    apcStack_84[5] = (char *)0x4;
    apcStack_84[4] = (char *)0x5e8;
    apcStack_84[3] = "m_iUpdateCapHudParity";
    apcStack_84[2] = &DAT_1054b0ec;
    apcStack_84[1] = "h@G\r\x10j";
    FUN_100d4850();
    apcStack_84[1] = &LAB_100d4740;
    apcStack_84[0] = (char *)0x0;
    FUN_100d45a0(&DAT_1054b128,"m_vCPPositions[0]",0x5f0,0xc);
    pcStack_48 = (code *)0x0;
    apcStack_84[0xe] = "m_vCPPositions";
    apcStack_84[0xd] = (char *)0xc;
    apcStack_84[0xc] = (char *)0x8;
    apcStack_84[0xb] = &DAT_1054b164;
    apcStack_84[10] = "j";
    FUN_100d46e0();
    apcStack_84[10] = (char *)0x0;
    apcStack_84[9] = (char *)0x0;
    apcStack_84[8] = (char *)0x1;
    apcStack_84[7] = (char *)0x650;
    apcStack_84[5] = local_3c;
    apcStack_84[6] = "m_bCPIsVisible[0]";
    apcStack_84[4] = (char *)0x100994bc;
    puVar1 = (undefined4 *)FUN_100d4850();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b1a0,"m_bCPIsVisible",0x650,1,8);
    puVar1 = (undefined4 *)FUN_100d4550(local_3c,"m_flLazyCapPerc[0]",0x658,4,0,FUN_100d4730);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b1dc,"m_flLazyCapPerc",0x658,4,8);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iTeamIcons[0]",0x698,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b218,"m_iTeamIcons",0x698,4,0x40);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iTeamOverlays[0]",0x798,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b254,"m_iTeamOverlays",0x798,4,0x40);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iTeamReqCappers[0]",0x898,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b290,"m_iTeamReqCappers",0x898,4,0x40);
    puVar1 = (undefined4 *)FUN_101568d0(local_3c,"m_flTeamCapTime[0]",0x998,4);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b2cc,"m_flTeamCapTime",0x998,4,0x40);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iPreviousPoints[0]",0xa98,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b308,"m_iPreviousPoints",0xa98,4,0xc0);
    puVar1 = (undefined4 *)FUN_101568a0(local_3c,"m_bTeamCanCap[0]",0xd98,1);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b344,"m_bTeamCanCap",0xd98,1,0x40);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iTeamBaseIcons[0]",0xdd8,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b380,"m_iTeamBaseIcons",0xdd8,4,0x20);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iBaseControlPoints[0]",0xe58,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b3bc,"m_iBaseControlPoints",0xe58,4,0x20);
    puVar1 = (undefined4 *)FUN_101568a0(local_3c,"m_bInMiniRound[0]",0xed8,1);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b3f8,"m_bInMiniRound",0xed8,1,8);
    puVar1 = (undefined4 *)FUN_101568a0(local_3c,"m_bWarnOnCap[0]",0xee0,1);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b434,"m_bWarnOnCap",0xee0,1,8);
    FUN_100d4640(&DAT_1054b470,"m_iszWarnSound[0]",0xee8,0xff,0,&LAB_100d47b0);
    pcStack_48 = (code *)0x0;
    apcStack_84[0xe] = "m_iszWarnSound";
    apcStack_84[0xd] = (char *)0xff;
    apcStack_84[0xc] = (char *)0x8;
    apcStack_84[0xb] = &DAT_1054b4ac;
    apcStack_84[10] = "j";
    FUN_100d46e0();
    apcStack_84[10] = (char *)0x0;
    apcStack_84[9] = (char *)0x0;
    apcStack_84[8] = (char *)0x4;
    apcStack_84[7] = (char *)0x16e0;
    apcStack_84[5] = local_3c;
    apcStack_84[6] = "m_iNumTeamMembers[0]";
    apcStack_84[4] = (char *)0x1009984d;
    puVar1 = (undefined4 *)FUN_100d4850();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b4e8,"m_iNumTeamMembers",0x16e0,4,0x40);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iCappingTeam[0]",0x17e0,4,0,&LAB_10099370);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b524,"m_iCappingTeam",0x17e0,4,8);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iTeamInZone[0]",0x1800,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b560,"m_iTeamInZone",0x1800,4,8);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_bBlocked[0]",0x1820,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b59c,"m_bBlocked",0x1820,1,8);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iOwner[0]",0x1828,4,0,&LAB_10099350);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1054b5d8,"m_iOwner",0x1828,4,8);
    FUN_100d4640(&DAT_1054b614,"m_pszCapLayoutInHUD",0x18b0,0x20,0,&LAB_100993a0);
  }
  pcStack_48 = (code *)0x103e6010;
  apcStack_84[0xe] = (char *)0x1b;
  apcStack_84[0xd] = &DAT_1054affc;
  apcStack_84[0xc] = (char *)0x100999d7;
  FUN_100d4520();
  return 1;
}



undefined4 * __fastcall FUN_100999f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  int local_4;
  
  FUN_100500b0();
  local_c = param_1 + 0x3b8;
  local_10 = param_1 + 0x2a6;
  local_8 = param_1 + 0x3ba;
  *param_1 = &PTR_FUN_103e5d24;
  param_1[1] = &PTR_FUN_103e5c74;
  param_1[2] = &PTR_LAB_103e5c3c;
  param_1[3] = &PTR_LAB_103e5c24;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  *(undefined1 *)(param_1 + 0x62c) = 0;
  param_1[0x17a] = 0;
  *(undefined1 *)((int)param_1 + 0x5e5) = 0;
  puVar4 = param_1 + 0x61a;
  local_4 = 8;
  do {
    puVar4[-8] = 0;
    *puVar4 = 0;
    iVar3 = 8;
    puVar4[10] = 0;
    *(undefined1 *)(local_c + 0x26a) = 0;
    *(undefined1 *)local_c = 0;
    *(undefined1 *)local_8 = 0;
    puVar4[-0x484] = 0;
    puVar1 = puVar4 + -0x434;
    puVar2 = local_10;
    do {
      puVar1[0x80] = 0;
      puVar1[-0x40] = 0;
      *puVar1 = 0;
      puVar1[0x40] = 0;
      puVar1[0x3d2] = 0;
      *puVar2 = 0xffffffff;
      puVar2[1] = 0xffffffff;
      puVar2[2] = 0xffffffff;
      puVar1 = puVar1 + 8;
      puVar2 = puVar2 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_10 = local_10 + 3;
    local_8 = (undefined4 *)((int)local_8 + 0xff);
    local_c = (undefined4 *)((int)local_c + 1);
    puVar4 = puVar4 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  param_1[0x376] = 0;
  param_1[0x377] = 0;
  param_1[0x378] = 0;
  param_1[0x379] = 0;
  param_1[0x37a] = 0;
  param_1[0x37b] = 0;
  param_1[0x37c] = 0;
  param_1[0x37d] = 0;
  DAT_1054afa4 = param_1;
  return param_1;
}



undefined4 * __thiscall FUN_10099b30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e5d24;
  param_1[1] = &PTR_FUN_103e5c74;
  param_1[2] = &PTR_LAB_103e5c3c;
  param_1[3] = &PTR_LAB_103e5c24;
  DAT_1054afa4 = 0;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10099c70(int param_1)

{
  char cVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined4 uVar11;
  int local_3c;
  undefined1 *local_38;
  int local_34;
  int local_2c;
  
  FUN_10119b00();
  local_38 = (undefined1 *)(param_1 + 0x187c);
  local_2c = param_1 + 0xedc;
  local_3c = 0;
  pfVar9 = (float *)(param_1 + 0x183c);
  do {
    if (*pfVar9 != 0.0) {
      if (*(char *)(param_1 + 0x1814 + local_3c) == '\0') {
        if (local_3c < *(int *)(param_1 + 0x5d0)) {
          fVar2 = pfVar9[-0x12];
        }
        else {
          fVar2 = 0.0;
        }
        iVar8 = *(int *)(param_1 + 0x16d4 + (local_3c + (int)fVar2 * 8) * 4);
        if (iVar8 < 1) {
LAB_10099f7e:
          if ((DAT_1054c5f8 == (int *)0x0) ||
             (cVar1 = (**(code **)(*DAT_1054c5f8 + 0xa8))(pfVar9[-0x1a],local_3c), cVar1 == '\0')) {
            *pfVar9 = 0.0;
            *(undefined1 *)(param_1 + 0x187c + local_3c) = 0;
          }
          else {
            fVar2 = (*(float *)(PTR_DAT_10503500 + 0xc) - pfVar9[8]) *
                    (*(float *)(param_1 + 0x98c + (local_3c + (int)pfVar9[-0x1a] * 8) * 4) /
                    *(float *)(DAT_10594074 + 0x2c));
            if ((DAT_1054c5f8 != (int *)0x0) && ((char)DAT_1054c5f8[0xb] != '\0')) {
              fVar2 = fVar2 * 6.0;
            }
            *pfVar9 = fVar2 + *pfVar9;
            *(undefined1 *)(param_1 + 0x187c + local_3c) = 0;
          }
        }
        else {
          fVar2 = *(float *)(PTR_DAT_10503500 + 0xc) - pfVar9[8];
          iVar3 = 1;
          if (*(int *)(DAT_10593f9c + 0x30) == 1) {
            iVar10 = 1;
            fVar4 = fVar2;
            if (3 < iVar8 + -1) {
              iVar7 = (iVar8 - 5U >> 2) + 1;
              local_34 = 3;
              iVar10 = iVar7 * 4 + 1;
              do {
                iVar3 = iVar7;
                fVar4 = fVar2 / (float)(local_34 + 2) +
                        fVar2 / (float)(local_34 + 1) +
                        fVar2 / (float)local_34 + fVar2 / (float)(local_34 + -1) + fVar4;
                iVar7 = iVar3 + -1;
                local_34 = local_34 + 4;
              } while (iVar3 + -1 != 0);
            }
            if (iVar10 < iVar8) {
              local_34 = iVar10 + 1;
              iVar8 = iVar8 - iVar10;
              do {
                fVar2 = (float)local_34;
                local_34 = local_34 + iVar3;
                iVar8 = iVar8 - iVar3;
                fVar4 = (*(float *)(PTR_DAT_10503500 + 0xc) - pfVar9[8]) / fVar2 + fVar4;
              } while (iVar8 != 0);
            }
            fVar2 = fVar4;
          }
          if (local_3c < *(int *)(param_1 + 0x5d0)) {
            fVar4 = pfVar9[-0x12];
          }
          else {
            fVar4 = 0.0;
          }
          if (fVar4 == pfVar9[-0x1a]) {
            *pfVar9 = *pfVar9 - fVar2;
            if (*(char *)(param_1 + 0x187c + local_3c) == '\0') {
              for (iVar8 = FUN_1026b030(); iVar8 != -1; iVar8 = FUN_10171a10(iVar8)) {
                uVar11 = 0;
                uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
                FUN_100a1570(".\\c_team_objectiveresource.cpp",0x158,iVar8,uVar5,uVar11);
                piVar6 = (int *)FUN_1005dfb0(0xffffffff);
                if ((((piVar6 != (int *)0x0) && (pfVar9[-0x1a] != 0.0)) &&
                    (fVar2 = (float)(**(code **)(*piVar6 + 0x130))(), fVar2 != pfVar9[-0x1a])) &&
                   ((local_38[-0x9a8] != '\0' &&
                    (pfVar9[0x12] + 5.0 < *(float *)(PTR_DAT_10503500 + 0xc))))) {
                  FUN_1015e900(local_2c,0,0);
                  *local_38 = 1;
                  pfVar9[0x12] = *(float *)(PTR_DAT_10503500 + 0xc);
                }
                FUN_100a16c0();
              }
            }
          }
          else {
            if (((*(int *)(param_1 + 0x5d0) <= local_3c) || (pfVar9[-8] != 0.0)) ||
               ((*(int *)(param_1 + 0x5d0) <= local_3c || (pfVar9[-0x12] == 0.0))))
            goto LAB_10099f7e;
            *pfVar9 = fVar2 + *pfVar9;
          }
        }
      }
      piVar6 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("controlpoint_updatelayout",0,0);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x2c))("index",local_3c);
        (**(code **)(*DAT_1054ca58 + 0x20))(piVar6);
      }
      pfVar9[8] = *(float *)(PTR_DAT_10503500 + 0xc);
    }
    local_2c = local_2c + 0xff;
    local_38 = local_38 + 1;
    local_3c = local_3c + 1;
    pfVar9 = pfVar9 + 1;
    if (7 < local_3c) {
      (**(code **)(*(int *)(param_1 + -0xc) + 0x1bc))(*(float *)(PTR_DAT_10503500 + 0xc) + 0.1);
      return;
    }
  } while( true );
}



undefined4 * __thiscall FUN_1009a040(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e64e4;
  param_1[1] = &PTR_FUN_103e6434;
  param_1[2] = &PTR_LAB_103e63fc;
  param_1[3] = &PTR_LAB_103e63e4;
  DAT_1054b654 = 0;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009a090(void)

{
  if ((_DAT_1054b728 & 1) == 0) {
    _DAT_1054b728 = _DAT_1054b728 | 1;
    FUN_100d4850(&DAT_1054b6b0,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_1054b6ec,"m_WithProxy",0x5d8,4,0,0);
  }
  FUN_100d4520(&DAT_1054b6ec,1,"DT_ProxyToggle_ProxiedData");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009a160(void)

{
  if ((_DAT_1054b7e4 & 1) == 0) {
    _DAT_1054b7e4 = _DAT_1054b7e4 | 1;
    FUN_100d4850(&DAT_1054b730,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054b76c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4690(&DAT_1054b7a8,&DAT_103e67a4,0,0,&DAT_1054b658,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1054b76c,2,"DT_ProxyToggle");
  return 1;
}



void FUN_1009a1f0(int *param_1)

{
  long lVar1;
  char *pcVar2;
  
  if (*param_1 < 2) {
    pcVar2 = "Test_ProxyToggle_EnsureValue: requires value parameter.";
  }
  else {
    if (DAT_1054b654 != 0) goto LAB_1009a21b;
    pcVar2 = "Test_ProxyToggle_EnsureValue: object doesn\'t exist on the client.";
  }
  Error(pcVar2);
LAB_1009a21b:
  pcVar2 = "";
  if (1 < *param_1) {
    pcVar2 = (char *)param_1[0x103];
  }
  lVar1 = _atol(pcVar2);
  if (*(int *)(DAT_1054b654 + 0x5d8) != lVar1) {
    Error("Test_ProxyToggle_EnsureValue: value (%d) doesn\'t match wanted value (%d).",
          *(int *)(DAT_1054b654 + 0x5d8),lVar1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009a270(void)

{
  if ((_DAT_1054b8e0 & 1) == 0) {
    _DAT_1054b8e0 = _DAT_1054b8e0 | 1;
    FUN_100d4850(&DAT_1054b7f0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054b82c,"baseclass",0,0,PTR_DAT_10500408,FUN_100d47f0);
    FUN_101568a0(&DAT_1054b868,"m_bClientSidePredicted",0x5d8,1);
    FUN_100d4850(&DAT_1054b8a4,"m_spawnflags",0x1a4,4,0,0);
  }
  FUN_100d4520(&DAT_1054b82c,3,"DT_BaseTrigger");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009a320(void)

{
  if ((_DAT_1054b960 & 1) == 0) {
    _DAT_1054b960 = _DAT_1054b960 | 1;
    FUN_100d4850(&DAT_1054b8e8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054b924,"baseclass",0,0,PTR_DAT_10502cd4,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1054b924,1,"DT_TriggerPlayerMovement");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009a3a0(void)

{
  if ((_DAT_1054b9e0 & 1) == 0) {
    _DAT_1054b9e0 = _DAT_1054b9e0 | 1;
    FUN_100d4850(&DAT_1054b968,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054b9a4,"baseclass",0,0,PTR_DAT_105010e8,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1054b9a4,1,"DT_FuncPlayerInfectedClip");
  return 1;
}



void __fastcall FUN_1009a4a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_103e6a2c;
  param_1[1] = &PTR_FUN_103e697c;
  param_1[2] = &PTR_LAB_103e6940;
  param_1[3] = &PTR_LAB_103e6928;
  piVar2 = (int *)&DAT_1054b7e8;
  puVar1 = DAT_1054b7e8;
  if (DAT_1054b7e8 != (undefined4 *)0x0) {
    while (puVar1 != param_1) {
      piVar2 = puVar1 + 0x178;
      puVar1 = (undefined4 *)*piVar2;
      if ((undefined4 *)*piVar2 == (undefined4 *)0x0) {
        FUN_1004f8d0();
        return;
      }
    }
    *piVar2 = puVar1[0x178];
  }
  FUN_1004f8d0();
  return;
}



undefined4 __thiscall FUN_1009a680(undefined4 param_1,byte param_2)

{
  FUN_1009a4a0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_1009a700(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  *(undefined4 *)(param_1 + 0x58) = param_3;
  *(int **)(param_1 + 0x50) = param_2;
  piVar1 = (int *)(**(code **)(*param_2 + 0xc))();
  *(int **)(param_1 + 0x54) = piVar1;
  iVar2 = (**(code **)(*piVar1 + 0x2c))();
  if (iVar2 == 2) {
    pfVar3 = (float *)(**(code **)(*piVar1 + 4))();
    fStack_c = *pfVar3;
    fStack_8 = pfVar3[1];
    fStack_4 = pfVar3[2];
    pfVar3 = (float *)(**(code **)(*piVar1 + 8))();
    fStack_18 = *pfVar3;
    fStack_14 = pfVar3[1];
    fStack_10 = pfVar3[2];
  }
  else {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x20))();
    (**(code **)(*piVar1 + 0x3c))(&fStack_c,&fStack_18);
    fStack_c = fStack_c - *pfVar3;
    fStack_8 = fStack_8 - pfVar3[1];
    fStack_4 = fStack_4 - pfVar3[2];
    fStack_18 = fStack_18 - *pfVar3;
    fStack_14 = fStack_14 - pfVar3[1];
    fStack_10 = fStack_10 - pfVar3[2];
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 0x54) + 0x20))();
  FUN_10012940(uVar4,uVar4,&fStack_c,&fStack_18);
  return param_1;
}



void FUN_1009a7f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  bool bVar8;
  undefined1 auStack_138 [12];
  undefined1 auStack_12c [12];
  undefined1 local_120 [80];
  int *piStack_d0;
  int *piStack_cc;
  int *local_c8;
  undefined1 auStack_c0 [12];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_68 [48];
  uint uStack_38;
  
  FUN_1009a700(param_1,DAT_1054b7e8);
  for (piVar2 = local_c8; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x178]) {
    cVar3 = (**(code **)(piVar2[2] + 0x20))();
    if (cVar3 == '\0') {
      piVar4 = (int *)(**(code **)(*piVar2 + 0xc))();
      iVar1 = *piStack_cc;
      uVar5 = (**(code **)(*piVar4 + 0x30))();
      cVar3 = (**(code **)(iVar1 + 0x40))(uVar5);
      if (cVar3 != '\0') {
        cVar3 = (**(code **)(*piVar4 + 0x30))();
        if (cVar3 < '\0') {
          (**(code **)(*piVar4 + 0xc))(auStack_138,auStack_12c);
          cVar3 = FUN_100c68d0(local_120,0);
          bVar8 = cVar3 == '\0';
        }
        else {
          (**(code **)(*DAT_1054ca50 + 0x10))(local_120,0x200400b,piVar4,auStack_68);
          bVar8 = (uStack_38 & 0x200400b) == 0;
        }
        if (!bVar8) {
          FUN_100a8e50(auStack_c0);
          pfVar6 = (float *)(**(code **)(*piVar2 + 0x2c))();
          pfVar7 = (float *)(**(code **)(*piStack_d0 + 0x2c))();
          fStack_b4 = (*pfVar6 + *pfVar7) * 0.5;
          fStack_b0 = (pfVar6[1] + pfVar7[1]) * 0.5;
          fStack_ac = (pfVar6[2] + pfVar7[2]) * 0.5;
          FUN_10137c90(piVar2,auStack_c0);
        }
      }
    }
  }
  return;
}



void __thiscall FUN_1009a960(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = DAT_1054ba34;
  DAT_1054ba34 = param_1;
  return;
}



void FUN_1009a980(void)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_1054ba34; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[2]) {
    FUN_1016c580(*puVar1,puVar1[1]);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009a9c0(void)

{
  if ((_DAT_1054bdf8 & 1) == 0) {
    _DAT_1054bdf8 = _DAT_1054bdf8 | 1;
    FUN_100d4850(&DAT_1054ba38,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054ba74,"baseclass",0,0,PTR_DAT_10502368,FUN_100d47f0);
    FUN_10156870(&DAT_1054bab0,"m_hPlayer",0x91c,4,FUN_10156900);
    FUN_101568a0(&DAT_1054baec,"m_bEnterAnimOn",0x924,1);
    FUN_101568a0(&DAT_1054bb28,"m_bExitAnimOn",0x925,1);
    FUN_100d45a0(&DAT_1054bb64,"m_vecEyeExitEndpoint",0x928,0xc,0,&LAB_100d4740);
    FUN_101568a0(&DAT_1054bba0,"m_vehicleView.bClampEyeAngles",0x9b4,1);
    FUN_100d4550(&DAT_1054bbdc,"m_vehicleView.flPitchCurveZero",0x9b8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054bc18,"m_vehicleView.flPitchCurveLinear",0x9bc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054bc54,"m_vehicleView.flRollCurveZero",0x9c0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054bc90,"m_vehicleView.flRollCurveLinear",0x9c4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054bccc,"m_vehicleView.flFOV",0x9c8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054bd08,"m_vehicleView.flYawMin",0x9cc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054bd44,"m_vehicleView.flYawMax",0x9d0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054bd80,"m_vehicleView.flPitchMin",0x9d4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054bdbc,"m_vehicleView.flPitchMax",0x9d8,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1054ba74,0xf,"DT_PropVehicleChoreoGeneric");
  return 1;
}



void __thiscall FUN_1009abf0(int param_1,int param_2)

{
  undefined4 uVar1;
  float unaff_ESI;
  float10 fVar2;
  undefined4 uStack_18;
  undefined1 auStack_10 [16];
  
  uVar1 = (**(code **)(*(int *)(param_1 + -0x914) + 0x80))("vehicle_driver_eyes");
  FUN_10036410(uVar1,auStack_10,auStack_10 + -0xc);
  fVar2 = (float10)FUN_1034cd00(*(undefined4 *)(param_2 + 0x10),uStack_18);
  if (fVar2 <= (float10)*(float *)(param_1 + 0xb8)) {
    if (fVar2 < (float10)*(float *)(param_1 + 0xb4)) {
      fVar2 = (float10)*(float *)(param_1 + 0xb4);
    }
  }
  else {
    fVar2 = (float10)*(float *)(param_1 + 0xb8);
  }
  *(float *)(param_2 + 0x10) = (float)(fVar2 + (float10)uStack_18);
  fVar2 = (float10)FUN_1034cd00(*(undefined4 *)(param_2 + 0xc),unaff_ESI);
  if ((float10)*(float *)(param_1 + 0xc0) < fVar2) {
    *(float *)(param_2 + 0xc) = *(float *)(param_1 + 0xc0) + unaff_ESI;
    return;
  }
  if (fVar2 < (float10)*(float *)(param_1 + 0xbc)) {
    fVar2 = (float10)*(float *)(param_1 + 0xbc);
  }
  *(float *)(param_2 + 0xc) = (float)(fVar2 + (float10)unaff_ESI);
  return;
}



undefined4 * __fastcall FUN_1009ace0(undefined4 *param_1)

{
  FUN_1008a510();
  param_1[0x246] = &PTR_LAB_103e722c;
  *param_1 = &PTR_FUN_103e73d4;
  param_1[1] = &PTR_FUN_103e7324;
  param_1[2] = &PTR_LAB_103e72ec;
  param_1[3] = &PTR_LAB_103e72d4;
  param_1[0x176] = &PTR_FUN_103e72cc;
  param_1[0x246] = &PTR_LAB_103e728c;
  param_1[0x247] = 0xffffffff;
  param_1[0x248] = 0xffffffff;
  param_1[0x26c] = &PTR_FUN_103e726c;
  _memset(param_1 + 0x24e,0,0x78);
  param_1[0x250] = 0x41200000;
  param_1[0x24e] = param_1;
  param_1[0x251] = 0x42340000;
  param_1[0x252] = 0x40a00000;
  param_1[0x253] = 0x42340000;
  param_1[0x24d] = 0;
  return param_1;
}



void FUN_1009adc0(void)

{
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1009b0a0(void)

{
  char *pcVar1;
  
  if ((_DAT_1054be18 & 1) == 0) {
    _DAT_1054be18 = _DAT_1054be18 | 1;
    _DAT_1054bdfc = "C_PropVehicleChoreoGeneric";
    _DAT_1054be04 = 0;
    _DAT_1054be08 = 0;
    _DAT_1054be0c = 0;
    _DAT_1054be10 = 0;
    _DAT_1054be14 = 0;
    pcVar1 = "C_PropVehicleChoreoGeneric";
    do {
      _DAT_1054be00 = pcVar1;
      pcVar1 = _DAT_1054be00 + 1;
    } while (*_DAT_1054be00 != '\0');
    _DAT_1054be00 = _DAT_1054be00 + -0x103e7088;
    _atexit((_func_4879 *)&LAB_103a9170);
  }
  _DAT_10502dc8 = &DAT_104fe1e8;
  _DAT_10502dc0 = 1;
  _DAT_10502dbc = &DAT_10502eac;
  return &DAT_10502dbc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009b140(void)

{
  if ((_DAT_1054beec & 1) == 0) {
    _DAT_1054beec = _DAT_1054beec | 1;
    FUN_100d4850(&DAT_1054be38,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054be74,"baseclass",0,0,PTR_DAT_10510f34,FUN_100d47f0);
    FUN_101568a0(&DAT_1054beb0,"m_bHeadlightIsOn",0xa3c,1);
  }
  FUN_100d4520(&DAT_1054be74,2,"DT_PropJeep");
  return 1;
}



undefined4 * __fastcall FUN_1009b1c0(undefined4 *param_1)

{
  int local_4;
  
  FUN_101a20f0();
  *param_1 = &PTR_FUN_103e78d4;
  param_1[1] = &PTR_FUN_103e7824;
  param_1[2] = &PTR_LAB_103e77ec;
  param_1[3] = &PTR_LAB_103e77d4;
  param_1[0x176] = &PTR_FUN_103e77cc;
  param_1[0x23c] = &PTR_LAB_103e778c;
  param_1[0x286] = 0;
  param_1[0x287] = 0;
  param_1[0x288] = 0;
  param_1[0x28c] = 0;
  param_1[0x28e] = 0;
  FUN_102dcba0("r_JeepFOV");
  param_1[0x267] = *(undefined4 *)(local_4 + 0x2c);
  return param_1;
}



void __fastcall FUN_1009b290(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x28e];
  *param_1 = &PTR_FUN_103e78d4;
  param_1[1] = &PTR_FUN_103e7824;
  param_1[2] = &PTR_LAB_103e77ec;
  param_1[3] = &PTR_LAB_103e77d4;
  param_1[0x176] = &PTR_FUN_103e77cc;
  param_1[0x23c] = &PTR_LAB_103e778c;
  if (iVar1 != 0) {
    FUN_100d73d0();
    FUN_10046ec0(iVar1);
  }
  FUN_101a1fa0();
  return;
}



undefined4 __fastcall FUN_1009b2f0(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcStack_48;
  char acStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (*(char *)(param_1 + 0xa3c) == '\0') {
    pcVar1 = *(char **)(param_1 + 0xa38);
    if (pcVar1 != (char *)0x0) {
      pcStack_48 = (char *)0x1009b3d2;
      FUN_100d73d0();
      pcStack_48 = pcVar1;
      FUN_10046ec0();
      *(undefined4 *)(param_1 + 0xa38) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0xa38) == 0) {
      pcStack_48 = (char *)0x70;
      iVar2 = FUN_10001090();
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        pcStack_48 = (char *)0x1009b322;
        iVar2 = FUN_100d80b0();
      }
      *(int *)(param_1 + 0xa38) = iVar2;
      if (iVar2 == 0) {
        return 1;
      }
      pcStack_48 = (char *)0x1009b33c;
      FUN_100d7170();
    }
    pcStack_48 = "headlight";
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x80))();
    if (iVar2 != -1) {
      pcStack_48 = acStack_3c;
      (**(code **)(*(int *)(param_1 + 4) + 0x88))(iVar2,auStack_c);
      FUN_1034ac50(&pcStack_48,auStack_24,auStack_30,acStack_3c);
      (**(code **)**(undefined4 **)(param_1 + 0xa38))
                (auStack_18,auStack_24,auStack_30,acStack_3c,1000);
      FUN_10041000();
      return 1;
    }
  }
  pcStack_48 = (char *)0x1009b3ec;
  FUN_10041000();
  return 1;
}



undefined4 __thiscall FUN_1009b530(undefined4 param_1,byte param_2)

{
  FUN_1009b290();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1009b550(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float unaff_ESI;
  undefined2 in_FPUControlWord;
  float10 fVar9;
  int iVar10;
  undefined4 local_2c;
  float fStack_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  undefined1 local_c [12];
  
  FUN_10131740(&local_2c,&DAT_103d4594);
  FUN_10131520(param_1);
  FUN_10130eb0(0x42000000,0x42800000);
  fVar1 = param_1[0xe];
  iVar10 = 1;
  local_24 = *param_1 + param_1[6] * fVar1;
  local_20 = param_1[7] * fVar1 + param_1[1];
  local_1c = param_1[2] + param_1[8] * fVar1;
  (**(code **)(*DAT_1054ca0c + 4))(local_c,&local_24);
  FUN_1005dd10(-(param_1[0xe] * 16.0),param_1[0xe] * 16.0);
  fVar1 = param_1[0xe];
  fVar2 = param_1[6];
  fVar3 = *param_1;
  fStack_28 = param_1[2] + param_1[8] * fVar1;
  local_2c = param_1[7] * fVar1 + param_1[1] + local_2c;
  iVar6 = FUN_101310b0(0x3c,DAT_1059a8d8,local_c + -0x24);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000,0x3f000000);
    *(float *)(iVar6 + 0x28) = (float)fVar9;
    FUN_1005dd10(0xbf800000,0x3f800000);
    *(float *)(iVar6 + 0x18) = local_2c;
    *(float *)(iVar6 + 0x1c) = fStack_28;
    *(float *)(iVar6 + 0x20) = local_24;
    FUN_1034a2e0((float *)(iVar6 + 0x18));
    fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41800000,0x42000000);
    *(float *)(iVar6 + 0x20) =
         (float)(((float10)param_1[0xe] + (float10)param_1[0xe]) * fVar9 +
                (float10)*(float *)(iVar6 + 0x20));
    iVar10 = (**(code **)(*DAT_1054ca48 + 8))(100,0x96);
    fVar4 = (float)iVar10;
    *(char *)(iVar6 + 0x30) = (char)(int)ROUND((fVar3 + fVar2 * fVar1 + unaff_ESI) * fVar4 + 16.0);
    *(char *)(iVar6 + 0x31) = (char)(int)ROUND(local_2c * fVar4 + 8.0);
    local_20 = (float)CONCAT22((short)((uint)iVar10 >> 0x10),in_FPUControlWord);
    *(char *)(iVar6 + 0x32) = (char)(int)ROUND(fVar4 * fStack_28);
    iVar10 = *DAT_1054ca48;
    uVar7 = FUN_10362b70();
    uVar7 = FUN_10362b70(uVar7);
    uVar5 = (**(code **)(iVar10 + 8))(uVar7);
    *(undefined1 *)(iVar6 + 0x33) = uVar5;
    *(undefined1 *)(iVar6 + 0x34) = 0;
    iVar10 = (**(code **)(*DAT_1054ca48 + 8))(0x10,0x18);
    *(char *)(iVar6 + 0x35) = (char)(int)ROUND((float)iVar10 * param_1[0xe]);
    iVar8 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x30);
    iVar10 = CONCAT22((short)((uint)iVar8 >> 0x10),in_FPUControlWord);
    *(char *)(iVar6 + 0x36) = (char)(int)ROUND((float)iVar8 * param_1[0xe]);
    iVar8 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    *(float *)(iVar6 + 0x24) = (float)iVar8;
    fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0000000,0x40000000);
    *(float *)(iVar6 + 0x38) = (float)fVar9;
  }
  if (iVar10 != 0) {
    FUN_101314b0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009b8d0(void)

{
  if ((_DAT_1054c21c & 1) == 0) {
    _DAT_1054c21c = _DAT_1054c21c | 1;
    FUN_100d4850(&DAT_1054c000,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054c03c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_1054c078,"m_flWidth",0x5e0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054c0b4,"m_flHeight",0x5e4,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1054c0f0,"m_fScreenFlags",0x60c,4,0,0);
    FUN_100d4850(&DAT_1054c12c,"m_nPanelName",0x5e8,4,0,0);
    FUN_100d4850(&DAT_1054c168,"m_nAttachmentIndex",0x604,4,0,0);
    FUN_100d4850(&DAT_1054c1a4,"m_nOverlayMaterial",0x608,4,0,0);
    FUN_10156870(&DAT_1054c1e0,"m_hPlayerOwner",0x668,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_1054c03c,8,"DT_VGuiScreen");
  return 1;
}



uint __fastcall FUN_1009ba30(int param_1)

{
  return *(uint *)(param_1 + 0x60c) >> 2 & 1;
}



undefined1 __fastcall FUN_1009ba40(int param_1)

{
  return *(undefined1 *)(param_1 + 0x619);
}



void FUN_1009ba60(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x1bc))(0xc4a1a000);
    *(undefined1 *)(param_1 + 0x186) = 0;
    param_1[0x180] = 0;
  }
  return;
}



void FUN_1009baa0(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x5ec) = param_2;
  }
  return;
}



void FUN_1009bac0(int param_1)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x618) = 1;
    *(undefined4 *)(param_1 + 0x600) = 0;
  }
  return;
}



undefined4 FUN_1009bae0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102da260(param_1,"MaterialImage",0x14);
  if (iVar1 == 0) {
    iVar1 = FUN_10001090(0x254);
    if (iVar1 != 0) {
      uVar2 = FUN_1016f310(0,"BitmapPanel");
      return uVar2;
    }
  }
  else {
    iVar1 = FUN_102da260(param_1,"MaterialButton",0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_10292c20(param_1);
      return uVar2;
    }
    iVar1 = FUN_10001090(0x308);
    if (iVar1 != 0) {
      uVar2 = FUN_1016eca0(0,"BitmapButton",&DAT_103b65cf);
      return uVar2;
    }
  }
  return 0;
}



void FUN_1009bb80(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_1,"vguicancel");
  if (iVar1 != 0) {
    (**(code **)(*DAT_1054ca0c + 0x1c))(param_1);
  }
  FUN_1027c140(param_1);
  return;
}



void __fastcall FUN_1009bbc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103e7e74;
  param_1[1] = &PTR_FUN_103e7dc4;
  param_1[2] = &PTR_LAB_103e7d88;
  param_1[3] = &PTR_LAB_103e7d70;
  FUN_101262e0();
  thunk_FUN_101262e0();
  FUN_102d7800();
  FUN_102d7800();
  FUN_1004f8d0();
  return;
}



void __thiscall FUN_1009bc20(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
  if ((piVar2 == (int *)0x0) || (*(int *)(param_1 + 0x604) < 1)) {
    FUN_100486e0(param_2,param_3,param_4);
    return;
  }
  FUN_1003fed0(1,1);
  (**(code **)(piVar2[1] + 0x88))(*(undefined4 *)(param_1 + 0x604),param_3,param_4);
  FUN_1003cb80();
  if ((*(uint *)(param_1 + 0x60c) >> 2 & 1) == 0) {
    return;
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0x344))();
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 == '\0')) {
    piVar2 = (int *)0x0;
  }
  FUN_10064510(piVar2,param_3,1);
  return;
}



void __thiscall FUN_1009bce0(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_101262e0();
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 0x40000;
  local_8 = param_1;
  FUN_10126340(param_2,0,0,&local_8);
  iVar1 = FUN_10121410();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x5dc) = 0;
    *(undefined4 *)(param_1 + 0x5d8) = 0;
    return;
  }
  FUN_1027afd0(local_4,&param_2,param_1 + 0x5d8,param_1 + 0x5dc);
  return;
}



void __thiscall FUN_1009bd70(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
  fVar2 = *pfVar5;
  fVar3 = pfVar5[1];
  fVar4 = pfVar5[2];
  uVar6 = (**(code **)(*param_1 + 0x30))(&fStack_c,&fStack_18,0);
  FUN_1034ac50(uVar6);
  *param_4 = fVar2;
  param_4[1] = fVar3;
  param_4[2] = fVar4;
  fVar1 = (float)param_1[0x179];
  fVar2 = fVar1 * fStack_18 * -1.0 + fVar2;
  *param_2 = fVar2;
  param_2[1] = fVar1 * fStack_14 * -1.0 + fVar3;
  param_2[2] = fVar1 * fStack_10 * -1.0 + fVar4;
  fVar1 = (float)param_1[0x178];
  *param_3 = fStack_c * fVar1 + fVar2;
  param_3[1] = fStack_8 * fVar1 + param_2[1];
  param_3[2] = fVar1 * fStack_4 + param_2[2];
  return;
}



void FUN_1009be40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_1009bd70(local_c,local_18,local_24);
  FUN_100c6320(param_1,local_c,local_18,local_24,param_2,param_3,param_4);
  return;
}



undefined4 __thiscall FUN_1009be90(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar7 = (float *)(**(code **)(*param_1 + 0x2c))();
  fVar1 = *pfVar7;
  fVar2 = *param_2;
  fVar3 = pfVar7[1];
  fVar4 = param_2[1];
  fVar5 = pfVar7[2];
  fVar6 = param_2[2];
  FUN_1004c320(0,0,&fStack_c);
  if (0.0 < fStack_8 * (fVar3 - fVar4) + fStack_4 * (fVar5 - fVar6) + fStack_c * (fVar1 - fVar2)) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_1009bf10(int *param_1)

{
  undefined4 uVar1;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_1009bd70(local_24,local_c,local_18);
  uVar1 = (**(code **)(*param_1 + 0x30))();
  FUN_1034ea50(local_24,uVar1);
  return;
}



undefined4 * __fastcall FUN_1009bf60(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_103e7e74;
  param_1[1] = &PTR_FUN_103e7dc4;
  param_1[2] = &PTR_LAB_103e7d88;
  param_1[3] = &PTR_LAB_103e7d70;
  FUN_102d7c00(0,0,1);
  FUN_102d7c00(0,0,1);
  FUN_10121400();
  param_1[0x19a] = 0xffffffff;
  param_1[0x17a] = 0xffffffff;
  param_1[0x184] = 0xffffffff;
  param_1[0x182] = 0xffffffff;
  param_1[0x185] = 0xffffffff;
  param_1[0x17f] = 0xffffffff;
  param_1[0x17e] = 0xffffffff;
  param_1[0x17b] = 0;
  *(undefined1 *)(param_1 + 0x186) = 0;
  *(undefined1 *)((int)param_1 + 0x619) = 1;
  FUN_102d7ac0("engine/writez","VGUI textures",1);
  FUN_102d78f0(param_1 + 0x187);
  return param_1;
}



undefined4 __thiscall FUN_1009c020(undefined4 param_1,byte param_2)

{
  FUN_1009bbc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1009c100(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (((((*(uint *)(param_1 + 0x60c) >> 1 & 1) != 0) && (0 < param_2)) &&
      (uVar2 = *(uint *)(param_1 + 0x110), uVar2 != 0xffffffff)) &&
     (((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0 &&
       (piVar1[1] == uVar2 >> 0xc)) && ((int *)*piVar1 != (int *)0x0)))) {
    iVar3 = (**(code **)(*(int *)*piVar1 + 0x130))();
    if (param_2 != iVar3) {
      return 0;
    }
  }
  return 1;
}



void __fastcall FUN_1009c170(int param_1)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  float unaff_EBX;
  undefined4 uStack_b4;
  int iStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float local_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [96];
  
  uVar1 = *(uint *)(param_1 + 0x5e0);
  uVar8 = *(uint *)(param_1 + 0x5f4) ^ uVar1;
  *(uint *)(param_1 + 0x5f4) = uVar1;
  *(uint *)(param_1 + 0x5e4) = uVar1 & uVar8;
  *(uint *)(param_1 + 0x5e8) = ~uVar1 & uVar8;
  FUN_10119b00();
  iVar4 = FUN_10121410();
  if ((iVar4 != 0) && (piVar5 = (int *)FUN_1005dfb0(0xffffffff), piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x244))(&local_9c);
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x248))();
    uStack_94 = *puVar6;
    uStack_90 = puVar6[1];
    uStack_8c = puVar6[2];
    FUN_1034ac10(&uStack_94,&fStack_88);
    fStack_ac = fStack_88 * 1000.0 + fStack_a0;
    fStack_a8 = fStack_84 * 1000.0 + local_9c;
    fStack_a4 = fStack_80 * 1000.0 + fStack_98;
    FUN_100128b0(&fStack_a0,&fStack_ac);
    iStack_b0 = param_1 + -0xc;
    FUN_1009bd70(auStack_70,auStack_7c,&fStack_ac);
    cVar3 = FUN_100c6320(auStack_64,auStack_70,auStack_7c,&fStack_ac,auStack_7c + -0x3c,&uStack_b4,0
                        );
    if ((cVar3 != '\0') &&
       (((((0.0 <= unaff_EBX && (0.0 <= (float)uStack_b4)) && (unaff_EBX <= 1.0)) &&
         ((float)uStack_b4 <= 1.0)) || (*(char *)(param_1 + 0x60c) != '\0')))) {
      piVar5 = (int *)FUN_101d53a0();
      (**(code **)(*piVar5 + 0x90))(iVar4);
      iVar4 = FUN_10362b70();
      iVar7 = FUN_10362b70();
      if ((iVar4 != *(int *)(param_1 + 0x5ec)) || (iVar7 != *(int *)(param_1 + 0x5f0))) {
        (**(code **)(*DAT_10594e64 + 0x10c))(iVar4,iVar7);
        *(int *)(param_1 + 0x5ec) = iVar4;
        *(int *)(param_1 + 0x5f0) = iVar7;
      }
      if ((*(byte *)(param_1 + 0x5e4) & 1) != 0) {
        (**(code **)(*DAT_10594e64 + 0x150))(0x6b,1);
        (**(code **)(*DAT_10594e64 + 0x110))(0x6b);
      }
      if ((*(uint *)(param_1 + 0x5e4) & 0x800) != 0) {
        (**(code **)(*DAT_10594e64 + 0x150))(0x6c,1);
        (**(code **)(*DAT_10594e64 + 0x110))(0x6c);
      }
      if (((*(byte *)(param_1 + 0x5e8) & 1) != 0) || (*(char *)(param_1 + 0x60c) != '\0')) {
        (**(code **)(*DAT_10594e64 + 0x150))(0x6b,0);
        (**(code **)(*DAT_10594e64 + 0x118))(0x6b);
      }
      if ((*(uint *)(param_1 + 0x5e8) & 0x800) != 0) {
        (**(code **)(*DAT_10594e64 + 0x150))(0x6c,0);
        (**(code **)(*DAT_10594e64 + 0x118))(0x6c);
      }
      if (*(char *)(param_1 + 0x60c) == '\x01') {
        pcVar2 = *(code **)(*uStack_b4 + 0x1bc);
        *(undefined1 *)(param_1 + 0x60c) = 0;
        (*pcVar2)(0xbf800000);
      }
      piVar5 = (int *)FUN_101d53a0();
      (**(code **)(*piVar5 + 0x94))();
    }
  }
  return;
}



undefined4 __fastcall FUN_1009c470(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x668);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 * __thiscall
FUN_1009c530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_102930c0(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_103e810c;
  param_1[0x5b] = 0xffffffff;
  return param_1;
}



undefined4 __thiscall FUN_1009c5d0(int param_1,int param_2)

{
  if ((DAT_1054c230 & 1) == 0) {
    DAT_1054c230 = DAT_1054c230 | 1;
    DAT_1054c220 = 0xffffffff;
    DAT_1054c224 = 0xffffffff;
    DAT_1054c228 = 0xffffffff;
    DAT_1054c22c = 1;
  }
  if (param_2 == -1) {
    return DAT_1054c228;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_1009c620(int param_1,int param_2)

{
  if ((DAT_1054c230 & 1) == 0) {
    DAT_1054c230 = DAT_1054c230 | 1;
    DAT_1054c220 = 0xffffffff;
    DAT_1054c224 = 0xffffffff;
    DAT_1054c228 = 0xffffffff;
    DAT_1054c22c = 1;
  }
  if (param_2 == -1) {
    return DAT_1054c220;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_1009c670(int param_1,int param_2)

{
  if ((DAT_1054c230 & 1) == 0) {
    DAT_1054c230 = DAT_1054c230 | 1;
    DAT_1054c220 = 0xffffffff;
    DAT_1054c224 = 0xffffffff;
    DAT_1054c228 = 0xffffffff;
    DAT_1054c22c = 1;
  }
  if (param_2 == -1) {
    return DAT_1054c224;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_1009c6c0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = -1;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1054c220;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = -1;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1054c220;
        iVar1 = DAT_1054c220;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_1009c7b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_1009c5d0(param_2);
  if ((DAT_1054c230 & 1) == 0) {
    DAT_1054c230 = DAT_1054c230 | 1;
    DAT_1054c220 = -1;
    DAT_1054c224 = 0xffffffff;
    DAT_1054c228 = 0xffffffff;
    DAT_1054c22c = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x1054c2,DAT_1054c220 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_1009c820(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_1009c670(param_2);
  if ((DAT_1054c230 & 1) == 0) {
    DAT_1054c230 = DAT_1054c230 | 1;
    DAT_1054c220 = 0xffffffff;
    DAT_1054c224 = 0xffffffff;
    DAT_1054c228 = 0xffffffff;
    DAT_1054c22c = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1054c220;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_1054c230 & 1) == 0) {
    DAT_1054c230 = DAT_1054c230 | 1;
    DAT_1054c220 = 0xffffffff;
    DAT_1054c224 = 0xffffffff;
    DAT_1054c228 = 0xffffffff;
    DAT_1054c22c = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1054c220;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_1009c620(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_1009c5d0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_1009c7b0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_1009c5d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_1009c5d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_1009c950(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1054c230 & 1) == 0) {
    DAT_1054c230 = DAT_1054c230 | 1;
    DAT_1054c220 = 0xffffffff;
    DAT_1054c224 = 0xffffffff;
    DAT_1054c228 = 0xffffffff;
    DAT_1054c22c = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1054c220;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_1009c670(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_1009c670(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_1009c670(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_1009c5d0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_1009c5d0(param_2);
    iVar4 = FUN_1009c670(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_1009c5d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_1009c5d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __fastcall FUN_1009ca90(int param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  int *piStack_15c;
  undefined4 uStack_158;
  char cStack_154;
  int *piStack_150;
  undefined4 uStack_6c;
  undefined4 *puStack_64;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  
  uStack_1fc = 0x1009caac;
  piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar2 != (int *)0x0) {
    uStack_1fc = 0x1009cabd;
    (**(code **)(*piVar2 + 8))();
  }
  uStack_1fc = 10;
  iStack_200 = 0x1009cac8;
  (**(code **)(*piVar2 + 0x50))();
  iStack_200 = 0x1009cad1;
  (**(code **)(*piVar2 + 0x54))();
  iStack_200 = param_1 + 0x624;
  uStack_204 = 0x1009cae1;
  (**(code **)(*piVar2 + 0x60))();
  uStack_204 = 0x1009caea;
  FUN_100222d0();
  uStack_204 = *(undefined4 *)(param_1 + 0x620);
  uStack_208 = 0;
  uStack_20c = 0;
  uStack_210 = 1;
  piVar3 = (int *)(**(code **)(*piVar2 + 0xe0))();
  (**(code **)(*piVar3 + 0x28))(2);
  (**(code **)(*piStack_150 + 0x44))(4,6,&uStack_204);
  FUN_10022060(piVar3,4,&uStack_210);
  FUN_100220d0();
  *puStack_64 = 0;
  puStack_64[1] = 0;
  puStack_64[2] = 0;
  *puStack_58 = 0;
  puStack_58[1] = 0;
  *puStack_5c = 0xffffffff;
  FUN_100227d0();
  *puStack_64 = *(undefined4 *)(param_1 + 0x5e0);
  puStack_64[1] = 0;
  puStack_64[2] = 0;
  *puStack_58 = 0x3f800000;
  puStack_58[1] = 0;
  *puStack_5c = 0xffffffff;
  FUN_100227d0();
  fVar1 = *(float *)(param_1 + 0x5e4);
  *puStack_64 = *(undefined4 *)(param_1 + 0x5e0);
  puStack_64[1] = -fVar1;
  puStack_64[2] = 0;
  *puStack_58 = 0x3f800000;
  puStack_58[1] = 0x3f800000;
  *puStack_5c = 0xffffffff;
  FUN_100227d0();
  fVar1 = *(float *)(param_1 + 0x5e4);
  *puStack_64 = 0;
  puStack_64[1] = -fVar1;
  puStack_64[2] = 0;
  *puStack_58 = 0;
  puStack_58[1] = 0x3f800000;
  *puStack_5c = 0xffffffff;
  FUN_100227d0();
  if (cStack_154 != '\0') {
    uVar4 = FUN_10022450(uStack_158,uStack_6c);
    FUN_100221b0(uStack_158,uVar4);
  }
  (**(code **)(*piStack_15c + 0x50))(uStack_6c,0,&uStack_210);
  (**(code **)(*piVar3 + 0x30))(0xffffffff,0);
  (**(code **)(*piVar2 + 0x58))();
  FUN_10022270();
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



int __thiscall FUN_1009ce70(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1016cb60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 4;
    FUN_102dafa0(iVar1 + 4,iVar1,iVar3 * 4);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0xffffffff;
  }
  return param_2;
}



int __thiscall FUN_1009cee0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x18;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = -1;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_1054c220;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = -1;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1054c220;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_1009cfd0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1054c230;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054c220 = -1;
      DAT_1054c224 = 0xffffffff;
      DAT_1054c228 = 0xffffffff;
      DAT_1054c22c = 1;
      DAT_1054c230 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1054c220;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054c220 = -1;
      DAT_1054c224 = 0xffffffff;
      DAT_1054c228 = 0xffffffff;
      DAT_1054c22c = 1;
      DAT_1054c230 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1054c220;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_1009d070(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_1009c670(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_1009c5d0(param_2);
    uVar5 = DAT_1054c230;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054c220 = -1;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
        DAT_1054c230 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1054c220;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054c220 = -1;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
        DAT_1054c230 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1054c220;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054c220 = -1;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
        DAT_1054c230 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_1009c670(param_2);
    uVar5 = DAT_1054c230;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054c220 = -1;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
        DAT_1054c230 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1054c220;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054c220 = -1;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
        DAT_1054c230 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1054c220;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __fastcall FUN_1009d200(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_1009c620(iVar1), iVar2 != iVar1)))) {
        *(undefined4 *)(iVar1 * 0x18 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar1 * 0x18 + *(int *)(param_1 + 4)) = iVar1;
        *(int *)(param_1 + 0x18) = iVar1;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar1 == iVar2) break;
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (*(int *)(param_1 + 8) <= iVar1)) {
        iVar1 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_1009d290(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = 0xffffffff;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1054c220;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = 0xffffffff;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1054c220;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = 0xffffffff;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1054c220;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = 0xffffffff;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1054c220;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = 0xffffffff;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1054c220;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_1054c230 & 1) == 0) {
        DAT_1054c230 = DAT_1054c230 | 1;
        DAT_1054c220 = 0xffffffff;
        DAT_1054c224 = 0xffffffff;
        DAT_1054c228 = 0xffffffff;
        DAT_1054c22c = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1054c220;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1054c230 & 1) == 0) {
          DAT_1054c230 = DAT_1054c230 | 1;
          DAT_1054c220 = 0xffffffff;
          DAT_1054c224 = 0xffffffff;
          DAT_1054c228 = 0xffffffff;
          DAT_1054c22c = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1054c220;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_1054c230 & 1) == 0) {
          DAT_1054c230 = DAT_1054c230 | 1;
          DAT_1054c220 = 0xffffffff;
          DAT_1054c224 = 0xffffffff;
          DAT_1054c228 = 0xffffffff;
          DAT_1054c22c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1054c220;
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
          if ((DAT_1054c230 & 1) == 0) {
            DAT_1054c230 = DAT_1054c230 | 1;
            DAT_1054c220 = 0xffffffff;
            DAT_1054c224 = 0xffffffff;
            DAT_1054c228 = 0xffffffff;
            DAT_1054c22c = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1054c220;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_1054c230 & 1) == 0) {
            DAT_1054c230 = DAT_1054c230 | 1;
            DAT_1054c220 = 0xffffffff;
            DAT_1054c224 = 0xffffffff;
            DAT_1054c228 = 0xffffffff;
            DAT_1054c22c = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1054c220;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_1009c820(iVar1);
            if ((DAT_1054c230 & 1) == 0) {
              DAT_1054c230 = DAT_1054c230 | 1;
              DAT_1054c220 = 0xffffffff;
              DAT_1054c224 = 0xffffffff;
              DAT_1054c228 = 0xffffffff;
              DAT_1054c22c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1054c220;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1054c230 & 1) == 0) {
              DAT_1054c230 = DAT_1054c230 | 1;
              DAT_1054c220 = 0xffffffff;
              DAT_1054c224 = 0xffffffff;
              DAT_1054c228 = 0xffffffff;
              DAT_1054c22c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1054c220;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1009c950(iVar5);
        }
      }
      else {
        if ((DAT_1054c230 & 1) == 0) {
          DAT_1054c230 = DAT_1054c230 | 1;
          DAT_1054c220 = 0xffffffff;
          DAT_1054c224 = 0xffffffff;
          DAT_1054c228 = 0xffffffff;
          DAT_1054c22c = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1054c220;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_1054c230 & 1) == 0) {
          DAT_1054c230 = DAT_1054c230 | 1;
          DAT_1054c220 = 0xffffffff;
          DAT_1054c224 = 0xffffffff;
          DAT_1054c228 = 0xffffffff;
          DAT_1054c22c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1054c220;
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
          cVar2 = FUN_1009c7b0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_1009c950(iVar1);
            if ((DAT_1054c230 & 1) == 0) {
              DAT_1054c230 = DAT_1054c230 | 1;
              DAT_1054c220 = 0xffffffff;
              DAT_1054c224 = 0xffffffff;
              DAT_1054c228 = 0xffffffff;
              DAT_1054c22c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1054c220;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1054c230 & 1) == 0) {
              DAT_1054c230 = DAT_1054c230 | 1;
              DAT_1054c220 = 0xffffffff;
              DAT_1054c224 = 0xffffffff;
              DAT_1054c228 = 0xffffffff;
              DAT_1054c22c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1054c220;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1009c820(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __fastcall FUN_1009d7d0(int param_1)

{
  FUN_1009d200();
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



void __thiscall FUN_1009d830(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_1009d290(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_1009d290(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_1009d290(param_2);
  return;
}



undefined4 __thiscall FUN_1009d8a0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  iVar2 = FUN_100ac9d0(*puVar1);
  if (iVar2 != 0) {
    piVar3 = (int *)___RTDynamicCast(iVar2,0,&PTR_PTR_104fb16c,&PTR_PTR_10503044,0);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_1009ce70(*(undefined4 *)(param_1 + 0x10));
      iVar2 = *(int *)(param_1 + 4);
      puVar1 = (undefined4 *)(**(code **)(*piVar3 + 8))();
      *(undefined4 *)(iVar2 + iVar4 * 4) = *puVar1;
    }
  }
  return 0;
}



int * FUN_1009d910(float *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int unaff_EBX;
  float unaff_ESI;
  int *piVar8;
  float unaff_EDI;
  float fVar9;
  int *piVar10;
  undefined4 uStack_b4;
  int iStack_ac;
  int local_a4;
  int iStack_a0;
  undefined **local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  
  local_a4 = FUN_1005dfb0(0xffffffff);
  if (local_a4 == 0) {
    return (int *)0x0;
  }
  FUN_1034ac10(param_2,&local_84);
  local_78 = local_84 * 160.0 + *param_1;
  local_74 = local_80 * 160.0 + param_1[1];
  local_70 = local_7c * 160.0 + param_1[2];
  FUN_100128b0(param_1,&local_78);
  local_9c = &PTR_FUN_103e84a0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  (**(code **)(*DAT_1054ca34 + 0x34))(0x80,param_1,0x42a00000,0,&local_9c);
  fVar9 = 2.0;
  piVar10 = (int *)0x0;
  iVar4 = iStack_a0;
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    piVar8 = (int *)0x0;
    uVar2 = *(uint *)(iStack_ac + iVar4 * 4);
    if (((uVar2 != 0xffffffff) &&
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
        puVar1 != (undefined4 *)0x0)) && (puVar1[1] == uVar2 >> 0xc)) {
      piVar8 = (int *)*puVar1;
    }
    if ((((((uint)piVar8[0x183] >> 2 & 1) == 0) && (cVar5 = FUN_1009be90(param_1), cVar5 == '\0'))
        && (((*(byte *)(piVar8 + 0x183) & 1) != 0 &&
            ((cVar5 = FUN_1009c100(param_3), cVar5 != '\0' &&
             (*(char *)((int)piVar8 + 0x619) != '\0')))))) &&
       ((((uint)piVar8[0x183] >> 4 & 1) == 0 || (iVar6 = FUN_1009c470(), iVar6 == unaff_EBX)))) {
      FUN_1004c320(0,0,&local_80);
      pfVar7 = (float *)(**(code **)(*piVar8 + 0x2c))();
      fVar3 = (param_1[2] - pfVar7[2]) * local_78 + local_7c * (param_1[1] - pfVar7[1]) +
              local_80 * (*param_1 - *pfVar7);
      if (((((0.0 <= fVar3) && (fVar3 <= 80.0)) &&
           (cVar5 = FUN_1009be40(&local_74,&uStack_b4,(int)register0x00000010 + -0xbc,
                                 (int)register0x00000010 + -0xc0), cVar5 != '\0')) &&
          ((0.0 <= uStack_b4 && (0.0 <= unaff_ESI)))) &&
         ((uStack_b4 <= 1.0 && ((unaff_ESI <= 1.0 && (unaff_EDI < fVar9)))))) {
        fVar9 = unaff_EDI;
        piVar10 = piVar8;
      }
    }
  }
  FUN_100918b0();
  return piVar10;
}



void __fastcall FUN_1009db80(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1009cfd0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_1009d070(iVar1);
    } while (iVar1 != -1);
  }
  FUN_1009d200();
  return;
}



int __thiscall FUN_1009dbd0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1009c6c0(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_1009d830(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void FUN_1009dc30(void)

{
  int iVar1;
  
  for (iVar1 = FUN_1009cfd0(); iVar1 != -1; iVar1 = FUN_1009d070(iVar1)) {
    FUN_102df1f0();
  }
  FUN_1009db80();
  return;
}



undefined4 FUN_1009dc80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  undefined4 local_4;
  
  if (param_1 != 0) {
    local_8 = param_1;
    iVar1 = FUN_1009cee0(&local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(DAT_10502f84 + 0x14 + iVar1 * 0x18);
    }
  }
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100(param_1);
  }
  if (DAT_1054ca38 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_1054ca38 + 4;
  }
  FUN_102dff80(iVar1,param_1,0);
  local_8 = FUN_10004bd0(param_1);
  local_4 = uVar2;
  FUN_1009dbd0(&local_8);
  return uVar2;
}



undefined4 __thiscall FUN_1009dd20(int *param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  pcVar1 = (char *)FUN_102df740("resfile",&DAT_103b65cf);
  if (*pcVar1 != '\0') {
    uVar2 = FUN_1009dc80(pcVar1);
    (**(code **)(*param_1 + 0x328))(pcVar1,0,uVar2,0);
  }
  iVar3 = FUN_102dea20("pixelswide",0xf0);
  iVar4 = FUN_102dea20("pixelshigh",0xa0);
  if ((iVar3 < 1) || (iVar4 < 1)) {
    return 0;
  }
  if (param_3 != (int *)0x0) {
    if ((int *)*param_3 == (int *)0x0) {
      param_1[0x5b] = -1;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)*param_3 + 8))();
      param_1[0x5b] = *piVar5;
    }
    iVar6 = ___RTDynamicCast(*param_3,0,&PTR_PTR_104fb16c,&PTR_PTR_10503044,0);
    if (iVar6 != 0) {
      iVar7 = FUN_102dea20("acceptsinput",1);
      *(bool *)(iVar6 + 0x619) = iVar7 != 0;
    }
  }
  FUN_1027af80(0,0,iVar3,iVar4);
  return 1;
}



void __fastcall FUN_1009df40(int param_1)

{
  int *piVar1;
  
  FUN_10119b00();
  if (*(char *)(param_1 + 0x5ed) != '\0') {
    *(undefined1 *)(param_1 + 0x5ed) = 0;
    *(undefined1 *)(param_1 + 0x5ec) = 1;
  }
  if (*(char *)(param_1 + 0x5ec) != '\0') {
    if (0 < *(int *)(param_1 + 0x5e8)) {
      DevMsg("Vote count: %d Yes (possible %d), %d No\n",*(undefined4 *)(param_1 + 0x5e0),
             *(int *)(param_1 + 0x5e8),*(undefined4 *)(param_1 + 0x5e4));
      piVar1 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("vote_changed",0,0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))("yesVotes",*(undefined4 *)(param_1 + 0x5e0));
        (**(code **)(*piVar1 + 0x2c))("noVotes",*(undefined4 *)(param_1 + 0x5e4));
        (**(code **)(*piVar1 + 0x2c))("potentialVotes",*(undefined4 *)(param_1 + 0x5e8));
        (**(code **)(*DAT_1054ca58 + 0x20))(piVar1);
      }
    }
    *(undefined1 *)(param_1 + 0x5ec) = 0;
  }
  (**(code **)(*(int *)(param_1 + -0xc) + 0x1bc))(*(float *)(PTR_DAT_10503500 + 0xc) + 0.5);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009e030(void)

{
  if ((_DAT_1054c414 & 1) == 0) {
    _DAT_1054c414 = _DAT_1054c414 | 1;
    FUN_100d4850(&DAT_1054c270,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054c2ac,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_1054c2e8,"m_activeIssueIndex",0x5e4,4,0,&LAB_1009de30);
    FUN_100d4850(&DAT_1054c324,"m_onlyTeamToVote",0x5e8,4,0,0);
    FUN_100d4850(&DAT_1054c360,"m_votesYes",0x5ec,4,0,&LAB_1009de60);
    FUN_100d4850(&DAT_1054c39c,"m_votesNo",0x5f0,4,0,&LAB_1009dea0);
    FUN_100d4850(&DAT_1054c3d8,"m_potentialVotes",0x5f4,4,0,0);
  }
  FUN_100d4520(&DAT_1054c2ac,6,"DT_VoteController");
  return 1;
}



undefined4 * __fastcall FUN_1009e130(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_100500b0();
  param_1[0x176] = &PTR_FUN_103b6774;
  param_1[0x177] = 0x2a;
  puVar1 = param_1 + 0x176;
  *param_1 = &PTR_FUN_103e8724;
  param_1[1] = &PTR_FUN_103e8674;
  param_1[2] = &PTR_LAB_103e8638;
  param_1[3] = &PTR_LAB_103e8620;
  *puVar1 = &PTR_LAB_103e8610;
  param_1[0x179] = 0xffffffff;
  param_1[0x17a] = 0xffffffff;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  *(undefined1 *)(param_1 + 0x17e) = 0;
  *(undefined1 *)((int)param_1 + 0x5f9) = 0;
  *(undefined1 *)(param_1 + 0x178) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"vote_started",0);
  *(undefined1 *)(param_1 + 0x178) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"vote_passed",0);
  *(undefined1 *)(param_1 + 0x178) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"vote_failed",0);
  *(undefined1 *)(param_1 + 0x178) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"vote_cast_yes",0);
  *(undefined1 *)(param_1 + 0x178) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(puVar1,"vote_cast_no",0);
  return param_1;
}



void __fastcall FUN_1009e240(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x176;
  *param_1 = &PTR_FUN_103e8724;
  param_1[1] = &PTR_FUN_103e8674;
  param_1[2] = &PTR_LAB_103e8638;
  param_1[3] = &PTR_LAB_103e8620;
  *puVar1 = &PTR_LAB_103e8610;
  *puVar1 = &PTR_FUN_103b6774;
  param_1[0x177] = 0xd;
  if (*(char *)(param_1 + 0x178) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 0x178) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  FUN_1004f8d0();
  return;
}



undefined4 __thiscall FUN_1009e440(undefined4 param_1,byte param_2)

{
  FUN_1009e240();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009e470(void)

{
  if ((_DAT_1054c4a8 & 1) == 0) {
    _DAT_1054c4a8 = _DAT_1054c4a8 | 1;
    FUN_100d4850(&DAT_1054c430,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054c46c,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1054c46c,1,"DT_WaterBullet");
  return 1;
}



undefined4 * __fastcall FUN_1009e4e0(undefined4 *param_1)

{
  FUN_1003f0f0();
  *param_1 = &PTR_FUN_103e8b3c;
  param_1[1] = &PTR_FUN_103e8a8c;
  param_1[2] = &PTR_LAB_103e8a50;
  param_1[3] = &PTR_LAB_103e8a38;
  param_1[0x176] = &PTR_FUN_103e8a30;
  param_1[0x23c] = 0;
  FUN_1004fff0(3);
  return param_1;
}



undefined4 __fastcall FUN_1009e530(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  float10 extraout_ST0;
  float10 fVar9;
  int iStack_30;
  int iStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  pfVar4 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_24 = *pfVar4 - (float)param_1[0x23d];
  fStack_20 = pfVar4[1] - (float)param_1[0x23e];
  fStack_1c = pfVar4[2] - (float)param_1[0x23f];
  FUN_1034a2e0(&fStack_24);
  iStack_2c = FUN_10362b70();
  if (iStack_2c < 1) {
    iStack_2c = 1;
  }
  iStack_30 = 0;
  if (0 < iStack_2c) {
    fVar1 = (float)(extraout_ST0 / (float10)iStack_2c);
    do {
      iVar5 = FUN_10156810();
      fStack_c = (float)iVar5 * 3.051851e-05 * 5.0 - 2.5;
      iVar5 = FUN_10156810();
      fStack_8 = (float)iVar5 * 3.051851e-05 * 5.0 - 2.5;
      iVar5 = FUN_10156810();
      pfVar4 = &fStack_18;
      fVar2 = (float)iStack_30;
      fStack_18 = (float)param_1[0x23d] + fStack_24 * fVar1 * fVar2 + fStack_c;
      fStack_14 = fStack_20 * fVar1 * fVar2 + (float)param_1[0x23e] + fStack_8;
      fStack_10 = (float)param_1[0x23f] + fVar2 * fStack_1c * fVar1 +
                  ((float)iVar5 * 3.051851e-05 * 5.0 - 2.5);
      uVar6 = FUN_10130ea0("effects/bubble");
      iVar5 = FUN_101310b0(0x3c,uVar6,pfVar4);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
        *(float *)(iVar5 + 0x28) = (float)fVar9;
        *(undefined4 *)(iVar5 + 0x24) = 0;
        *(undefined4 *)(iVar5 + 0x38) = 0;
        uVar3 = (**(code **)(*DAT_1054ca48 + 8))(0x80,0xff);
        *(undefined1 *)(iVar5 + 0x30) = uVar3;
        *(undefined1 *)(iVar5 + 0x31) = uVar3;
        *(undefined1 *)(iVar5 + 0x32) = uVar3;
        *(undefined1 *)(iVar5 + 0x33) = 0xff;
        *(undefined1 *)(iVar5 + 0x34) = 0;
        uVar3 = (**(code **)(*DAT_1054ca48 + 8))(1,2);
        *(undefined1 *)(iVar5 + 0x35) = uVar3;
        *(undefined1 *)(iVar5 + 0x36) = uVar3;
        *(float *)(iVar5 + 0x18) = fStack_24 * 64.0;
        *(float *)(iVar5 + 0x1c) = fStack_20 * 64.0;
        *(float *)(iVar5 + 0x20) = fStack_1c * 64.0 + 32.0;
      }
      pfVar4 = &fStack_18;
      uVar6 = FUN_10130ea0("effects/splash2");
      iVar5 = FUN_101310b0(0x3c,uVar6,pfVar4);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(undefined4 *)(iVar5 + 0x28) = 0x3e4ccccd;
        iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
        *(float *)(iVar5 + 0x24) = (float)iVar7;
        iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0xfffffffc,4);
        *(float *)(iVar5 + 0x38) = (float)iVar7;
        uVar3 = (**(code **)(*DAT_1054ca48 + 8))(200,0xff);
        *(undefined1 *)(iVar5 + 0x30) = uVar3;
        *(undefined1 *)(iVar5 + 0x31) = uVar3;
        *(undefined1 *)(iVar5 + 0x32) = uVar3;
        *(undefined1 *)(iVar5 + 0x33) = 0x80;
        *(undefined1 *)(iVar5 + 0x34) = 0;
        *(undefined1 *)(iVar5 + 0x35) = 2;
        *(undefined1 *)(iVar5 + 0x36) = 8;
        *(float *)(iVar5 + 0x18) = fStack_24 * 64.0;
        *(float *)(iVar5 + 0x1c) = fStack_20 * 64.0;
        *(float *)(iVar5 + 0x20) = fStack_1c * 64.0 + 32.0;
      }
      iStack_30 = iStack_30 + 1;
    } while (iStack_30 < iStack_2c);
  }
  piVar8 = (int *)(**(code **)(*param_1 + 0x2c))();
  param_1[0x23d] = *piVar8;
  param_1[0x23e] = piVar8[1];
  param_1[0x23f] = piVar8[2];
  FUN_10041000();
  return 1;
}



undefined4 * __thiscall FUN_1009e850(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e8b3c;
  param_1[1] = &PTR_FUN_103e8a8c;
  param_1[2] = &PTR_LAB_103e8a50;
  param_1[3] = &PTR_LAB_103e8a38;
  param_1[0x176] = &PTR_FUN_103e8a30;
  if (param_1[0x23c] != 0) {
    FUN_101314b0();
  }
  FUN_10041860();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009e9b0(void)

{
  if ((_DAT_1054c5b8 & 1) == 0) {
    _DAT_1054c5b8 = _DAT_1054c5b8 | 1;
    FUN_100d4850(&DAT_1054c4c8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054c504,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_1054c540,"m_flCheapWaterStartDistance",0x5d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054c57c,"m_flCheapWaterEndDistance",0x5dc,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1054c504,3,"DT_WaterLODControl");
  return 1;
}



void __fastcall FUN_1009ea60(int param_1)

{
  (**(code **)(*DAT_10595358 + 0x40))(*(undefined4 *)(param_1 + 0x5d0));
  (**(code **)(*DAT_10595358 + 0x44))(*(undefined4 *)(param_1 + 0x5d4));
  return;
}



void __thiscall FUN_1009ec80(int param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  
  if (*(char *)(param_1 + 4) != '\0') {
    fVar1 = (param_2 - *(float *)(param_1 + 0x10)) / *(float *)(param_1 + 0xc);
    if ((0.0 <= fVar1) && (fVar1 <= 1.0)) {
      if (*(float *)(param_1 + 0x14) < fVar1) {
        fVar1 = (fVar1 - *(float *)(param_1 + 0x14)) / (1.0 - *(float *)(param_1 + 0x14));
      }
      else {
        fVar1 = fVar1 / *(float *)(param_1 + 0x14);
      }
      fVar2 = (float10)FUN_10069350(fVar1);
      if (fVar2 <= (float10)1) {
        *(float *)(param_1 + 0x1c) =
             (float)(((float10)*(float *)(param_1 + 0x18) * (float10)*(float *)(param_1 + 0x28) -
                     (float10)*(float *)(param_1 + 0x28)) * fVar2 +
                    (float10)*(float *)(param_1 + 0x28));
        return;
      }
    }
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}



undefined4 * __thiscall FUN_1009ed00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e9298;
  FUN_10046ec0(param_1[0x17]);
  *param_1 = &PTR_LAB_103d1424;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1009eda0(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_10 [16];
  
  cVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x1c))();
  if (cVar3 != '\0') {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
    fVar7 = (float10)(**(code **)(*param_2 + 0x20))();
    fVar10 = (float)fVar7;
    uVar8 = *(undefined4 *)(iVar1 + 4);
    fVar9 = (float)fVar7;
    uVar6 = uVar8;
    uVar4 = (**(code **)(*param_2 + 0x24))(uVar8,fVar9);
    puVar5 = (undefined4 *)FUN_100673f0(auStack_10,uVar4,uVar6,fVar9);
    iVar1 = *param_2;
    *(undefined4 *)(param_1 + 0x18) = *puVar5;
    *(undefined4 *)(param_1 + 0x1c) = puVar5[1];
    pcVar2 = *(code **)(iVar1 + 0x24);
    *(undefined4 *)(param_1 + 0x20) = puVar5[2];
    uVar6 = uVar8;
    fVar9 = fVar10;
    uVar4 = (*pcVar2)(uVar8,fVar10);
    puVar5 = (undefined4 *)FUN_10067390(auStack_10,uVar4,uVar6,fVar9);
    *(undefined4 *)(param_1 + 8) = *puVar5;
    *(undefined4 *)(param_1 + 0xc) = puVar5[1];
    *(undefined4 *)(param_1 + 0x10) = puVar5[2];
    *(undefined4 *)(param_1 + 0x14) = puVar5[3];
    uVar6 = uVar8;
    fVar9 = fVar10;
    uVar4 = (**(code **)(*param_2 + 0x28))(uVar8,fVar10);
    puVar5 = (undefined4 *)FUN_100673f0(auStack_10,uVar4,uVar6,fVar9);
    iVar1 = *param_2;
    *(undefined4 *)(param_1 + 0x50) = *puVar5;
    *(undefined4 *)(param_1 + 0x54) = puVar5[1];
    pcVar2 = *(code **)(iVar1 + 0x28);
    *(undefined4 *)(param_1 + 0x58) = puVar5[2];
    uVar6 = (*pcVar2)(uVar8,fVar10);
    puVar5 = (undefined4 *)FUN_10067390(auStack_10,uVar6,uVar8,fVar10);
    *(undefined4 *)(param_1 + 0x40) = *puVar5;
    *(undefined4 *)(param_1 + 0x44) = puVar5[1];
    *(undefined4 *)(param_1 + 0x48) = puVar5[2];
    *(undefined4 *)(param_1 + 0x4c) = puVar5[3];
  }
  return;
}



void __thiscall FUN_1009eeb0(int param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float10 fVar5;
  float fStack_28;
  float local_24;
  float local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 4);
  fVar2 = *(float *)(param_3 + 8 + iVar3 * 0xc);
  pfVar1 = (float *)(param_3 + iVar3 * 0xc);
  local_24 = SQRT(*pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1] + fVar2 * fVar2);
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_20 = local_24;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x5c) + 8))(&local_24);
  if (cVar4 == '\0') {
    fVar5 = (float10)FUN_10069950(8,"start_stop_lowest_knee_bend_percentage");
    fStack_28 = (float)((fVar5 - ((float10)1 - fVar5) *
                                 ((float10)*(float *)(param_1 + 0x60) - (float10)1)) *
                       (float10)local_24);
  }
  FUN_1034a2e0(pfVar1);
  *pfVar1 = fStack_28 * *pfVar1;
  pfVar1[1] = pfVar1[1] * fStack_28;
  pfVar1[2] = fStack_28 * pfVar1[2];
  return;
}



void __thiscall FUN_1009ef70(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 unaff_EBX;
  float *pfVar9;
  undefined4 unaff_EBP;
  char *pcVar10;
  float *pfVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  int local_40;
  float local_3c;
  int local_38 [2];
  float fStack_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [8];
  float fStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_38[0] = iVar1;
  local_3c = (float)FUN_10067290(param_2,&local_40);
  iVar1 = *(int *)(iVar1 + 4);
  cVar3 = (**(code **)(*piVar7 + 0x14))(&local_2c);
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*piVar7 + 0x18))(local_38);
    if (cVar3 != '\0') {
      puVar4 = (undefined4 *)FUN_10067390(auStack_18,unaff_EBX,iVar1,unaff_EBP);
      puVar8 = (undefined4 *)(iVar1 * 0x10 + param_3);
      *puVar8 = *puVar4;
      puVar8[1] = puVar4[1];
      puVar8[2] = puVar4[2];
      puVar8[3] = puVar4[3];
      if (local_3c == 0.0) {
        uVar5 = *(undefined4 *)(local_40 + 0x40);
      }
      else {
        uVar5 = *(undefined4 *)(local_40 + 0x50);
      }
      FUN_10067eb0(&fStack_30,uVar5,0xffffffff,unaff_EBX,unaff_EBP);
      FUN_100673f0(&fStack_24,unaff_EBX,iVar1,unaff_EBP);
      fVar13 = (float10)FUN_10069950(4,"weight_shift_percent");
      pcVar2 = *(code **)(*piVar7 + 0x28);
      *(float *)(param_1 + 0x34) =
           (float)(((float10)fStack_30 - (float10)fStack_24) * fVar13 + (float10)fStack_24);
      *(float *)(param_1 + 0x38) =
           (float)((float10)fStack_20 + ((float10)local_2c - (float10)fStack_20) * fVar13);
      *(float *)(param_1 + 0x3c) =
           (float)(((float10)fStack_28 - (float10)fStack_1c) * fVar13 + (float10)fStack_1c);
      piVar6 = (int *)(*pcVar2)(local_3c == 0.0);
      fVar13 = (float10)(**(code **)(*piVar6 + 0x2c))();
      fVar14 = (float10)FUN_10069950(4,"min_pelvis_lift");
      fVar15 = (float10)FUN_10069950(4,"max_pelvis_lift");
      fVar16 = (float10)FUN_10069950(4,"min_pelvis_lift_angle");
      local_3c = (float)fVar16;
      fVar16 = (float10)FUN_10069950(4,"max_pelvis_lift_angle");
      *(float *)(param_1 + 0x3c) =
           (float)((((float10)(float)fVar15 - (float10)(float)fVar14) *
                   ((float10)(float)fVar13 - (float10)local_3c)) / (fVar16 - (float10)local_3c) +
                   (float10)(float)fVar14 + (float10)*(float *)(param_1 + 0x20));
      piVar7 = (int *)(**(code **)(*piVar7 + 0x28))(local_38[0]);
      fVar13 = (float10)(**(code **)(*piVar7 + 0x14))(uStack_c);
      if ((float10)0.5 <= fVar13) {
        fVar13 = fVar13 - (float10)0.5;
        pcVar10 = "out_path";
      }
      else {
        pcVar10 = "in_path";
      }
      iVar12 = 0;
      fStack_10 = (float)(fVar13 + fVar13);
      pfVar9 = (float *)(iStack_8 + iVar1 * 0xc);
      pfVar11 = (float *)(param_1 + 0x18);
      do {
        fVar17 = fStack_10;
        FUN_1006a840(4,pcVar10,iVar12);
        fVar13 = (float10)FUN_10069350(fVar17);
        iVar12 = iVar12 + 1;
        *pfVar9 = (float)(((float10)pfVar11[7] - (float10)*pfVar11) * fVar13 + (float10)*pfVar11);
        pfVar9 = pfVar9 + 1;
        pfVar11 = pfVar11 + 1;
      } while (iVar12 < 3);
    }
  }
  return;
}



undefined4 * FUN_1009f1f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(100);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_FUN_103e9298;
  puVar1[0x18] = 0;
  puVar1[0x17] = 0;
  return puVar1;
}



void FUN_1009f220(void)

{
  if (DAT_1054c5f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_1054c5f4)(1);
  }
  DAT_1054c5f4 = (undefined4 *)0x0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1009f280(void)

{
  if ((_DAT_1054c8f8 & 1) == 0) {
    _DAT_1054c8f8 = _DAT_1054c8f8 | 1;
    FUN_100d4850(&DAT_1054c628,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054c664,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_1054c6a0,"m_flWaveHeight",0x5d8,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_1054c6dc,"m_WorldMins",0x5dc,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1054c718,"m_WorldMaxs",0x5e8,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1054c754,"m_bStartDark",0x5f4,1,0,0);
    FUN_100d4550(&DAT_1054c790,"m_flMaxOccludeeArea",0x5f8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054c7cc,"m_flMinOccluderArea",0x5fc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054c808,"m_flMaxPropScreenSpaceWidth",0x604,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054c844,"m_flMinPropScreenSpaceWidth",0x600,4,0,FUN_100d4730);
    FUN_100d4640(&DAT_1054c880,"m_iszDetailSpriteMaterial",0x609,0x100,0,&LAB_100d47b0);
    FUN_100d4850(&DAT_1054c8bc,"m_bColdWorld",0x608,1,0,0);
  }
  FUN_100d4520(&DAT_1054c664,0xb,"DT_World");
  return 1;
}



void FUN_1009f440(void)

{
  FUN_1000d060();
  FUN_1004c1a0();
  return;
}



void __thiscall FUN_1009f470(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  FUN_10050570(param_2);
  if (param_2 == 0) {
    (**(code **)(*(int *)PTR_PTR_10512c80 + 4))(0,1);
    if (*(char *)(param_1 + 0x5ec) != '\0') {
      uStack_2c = 0xff00;
      uStack_34 = 0x2000a00;
      uStack_30 = 0x11;
      for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
        uVar4 = 0;
        uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
        FUN_100a1570(".\\c_world.cpp",0x75,iVar1,uVar2,uVar4);
        piVar3 = (int *)FUN_1017c800();
        (**(code **)(*piVar3 + 0x10))(&uStack_34);
        FUN_100a16c0();
      }
    }
    (**(code **)(*DAT_1054ca0c + 0x16c))((int)register0x00000010 + -0x3c);
    (**(code **)(*DAT_1054ca28 + 0x80))
              (*(undefined4 *)(param_1 + 0x5f8),*(undefined4 *)(param_1 + 0x5fc));
  }
  return;
}



void FUN_1009f5a0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(2,"sprites/zerogxplode.vmt",param_1,param_2,&DAT_1054c5e8);
  FUN_10145c20(2,"sprites/WXplo1.vmt",param_1,param_2,&DAT_1054c5e0);
  FUN_10145c20(2,"sprites/steam1.vmt",param_1,param_2,&DAT_1054c5e4);
  FUN_10145c20(2,"sprites/bubble.vmt",param_1,param_2,&DAT_1054c5dc);
  FUN_10145c20(2,"sprites/bloodspray.vmt",param_1,param_2,&DAT_1054c5d4);
  FUN_10145c20(2,"sprites/blood.vmt",param_1,param_2,&DAT_1054c5d8);
  FUN_10145c20(2,"sprites/laserbeam.vmt",param_1,param_2,&DAT_1054c5f0);
  FUN_10145c20(2,"sprites/laserdot.vmt",param_1,param_2,&DAT_1054c5ec);
  return;
}



undefined4 FUN_1009f6c0(void)

{
  return DAT_1054c5f4;
}



undefined4 * __thiscall FUN_1009f6e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103e9534;
  param_1[1] = &PTR_FUN_103e9484;
  param_1[2] = &PTR_LAB_103e944c;
  param_1[3] = &PTR_LAB_103e9434;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1009f720(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10046e90(0x710);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_1054c5f4 = (undefined4 *)0x0;
    return;
  }
  FUN_100500b0();
  *puVar1 = &PTR_FUN_103e9534;
  puVar1[1] = &PTR_FUN_103e9484;
  puVar1[2] = &PTR_LAB_103e944c;
  puVar1[3] = &PTR_LAB_103e9434;
  DAT_1054c5f4 = puVar1;
  return;
}



void __thiscall FUN_1009f770(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x344) = param_2;
    piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0xc))();
    (**(code **)(*piVar1 + 0x34))(0,0);
    *(undefined4 *)(param_1 + 0x344) = 0;
  }
  return;
}



undefined4 * __thiscall FUN_1009f7b0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_103e98a0;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    piVar1 = (int *)(*(code *)**(undefined4 **)param_1[3])();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))(0);
    }
  }
  FUN_10046ec0(param_1[1]);
  FUN_10046ec0(param_1[5]);
  *param_1 = &PTR_LAB_103c5c50;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_1009f810(int param_1,float *param_2,undefined4 param_3,int param_4,float *param_5,float *param_6
            ,float *param_7,float *param_8,float *param_9,float *param_10)

{
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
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
  
  pfVar1 = (float *)(*(int *)(param_1 + 0x14) + param_4 * 0xc);
  local_18 = *param_6 * *pfVar1 + *param_5;
  local_14 = pfVar1[1] * param_6[1] + param_5[1];
  local_10 = pfVar1[2] * param_6[2] + param_5[2];
  local_24 = *param_10 + *param_9 * local_10 + *param_8 * local_18 + *param_7 * local_14;
  local_20 = param_8[1] * local_18 + param_7[1] * local_14 + param_9[1] * local_10 + param_10[1];
  local_1c = param_10[2] + param_9[2] * local_10 + param_7[2] * local_14 + param_8[2] * local_18;
  pfVar1 = (float *)FUN_101852d0();
  local_30 = local_24 - *pfVar1;
  local_2c = local_20 - pfVar1[1];
  local_28 = local_1c - pfVar1[2];
  FUN_1034a2e0(&local_30);
  local_30 = local_30 * 57016.32;
  local_2c = local_2c * 57016.32;
  local_28 = local_28 * 57016.32;
  local_c = local_18 + local_30;
  local_8 = local_2c + local_14;
  local_4 = local_28 + local_10;
  (**(code **)(*DAT_1054ca0c + 8))(&local_24,&local_c,param_2,param_3);
  fVar2 = (float10)FUN_10363fc0();
  local_4 = (float)fVar2;
  *param_2 = (float)fVar2;
  fVar3 = (float10)FUN_10363fc0();
  param_2[1] = (float)fVar3;
  fVar4 = (float10)FUN_10363fc0();
  param_2[2] = (float)fVar4;
  fVar2 = (float10)1;
  if (fVar2 < (float10)local_4) {
    *param_2 = (float)fVar2;
  }
  if (fVar2 < (float10)(float)fVar3) {
    param_2[1] = (float)fVar2;
  }
  if (fVar2 < fVar4) {
    param_2[2] = (float)fVar2;
    return;
  }
  return;
}



void __thiscall FUN_1009f9c0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  undefined1 *puVar8;
  int unaff_EBP;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 uStack_f80;
  float fStack_f74;
  float fStack_f70;
  float fStack_f6c;
  float fStack_f60;
  float fStack_f5c;
  float fStack_f58;
  undefined4 uStack_f54;
  undefined4 uStack_f50;
  undefined4 uStack_f4c;
  float fStack_f48;
  float fStack_f44;
  float fStack_f40;
  undefined4 uStack_f3c;
  undefined4 uStack_f38;
  undefined4 uStack_f34;
  float fStack_f30;
  float fStack_f2c;
  float fStack_f28;
  undefined1 auStack_f24 [12];
  undefined1 auStack_f18 [12];
  undefined1 auStack_f0c [780];
  float afStack_c00 [768];
  
  if (*(int *)(param_1 + 0x344) != 0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x344) + 0x2c))();
    uStack_f3c = *puVar4;
    uStack_f38 = puVar4[1];
    uStack_f34 = puVar4[2];
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x344) + 0x30))();
    uStack_f54 = *puVar4;
    uStack_f50 = puVar4[1];
    uStack_f4c = puVar4[2];
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x344) + 0x108))();
    fStack_f74 = *pfVar5;
    fStack_f70 = pfVar5[1];
    fStack_f6c = pfVar5[2];
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x344) + 0x10c))();
    fStack_f60 = *pfVar5;
    fStack_f5c = pfVar5[1];
    fStack_f58 = pfVar5[2];
    FUN_1034ac50(&uStack_f54,auStack_f18,auStack_f0c,auStack_f24);
    fStack_f48 = fStack_f60 - fStack_f74;
    iVar9 = 0;
    fStack_f44 = fStack_f5c - fStack_f70;
    fStack_f40 = fStack_f58 - fStack_f6c;
    if (0 < *(int *)(param_1 + 0x18)) {
      puVar8 = auStack_f0c + 0xd;
      pfVar5 = afStack_c00;
      do {
        FUN_1009f810(pfVar5,&fStack_f30,iVar9,&fStack_f74,&fStack_f48,auStack_f18,auStack_f0c,
                     auStack_f24,&uStack_f3c);
        iVar9 = iVar9 + 1;
        uStack_f80 = (undefined1)(int)ROUND(*pfVar5 * fStack_f30 * 255.0);
        puVar8[-1] = uStack_f80;
        uStack_f80 = (undefined1)(int)ROUND(pfVar5[1] * fStack_f2c * 255.0);
        *puVar8 = uStack_f80;
        iVar6 = *(int *)(param_1 + 0x18);
        uStack_f80 = (undefined1)(int)ROUND(pfVar5[2] * fStack_f28 * 255.0);
        puVar8[1] = uStack_f80;
        puVar8 = puVar8 + 3;
        pfVar5 = pfVar5 + 3;
      } while (iVar9 < iVar6);
    }
    iVar9 = (**(code **)(*param_3 + 0x34))();
    iVar6 = (**(code **)(*param_3 + 0x38))();
    if ((iVar9 == *(int *)(param_1 + 0x1c)) && (iVar6 == *(int *)(param_1 + 0x20))) {
      fVar7 = (float)(**(code **)(*param_3 + 0x94))(0,0,0);
      fStack_f70 = fVar7;
      iVar6 = (**(code **)(*param_3 + 0x4c))();
      if ((iVar6 == 2) && (0 < unaff_EBP)) {
        iVar6 = 0;
        iVar11 = 0;
        do {
          iVar10 = 0;
          if (0 < iVar9) {
            iVar1 = (int)fVar7 + 1;
            puVar8 = (undefined1 *)(iVar11 + iVar1);
            do {
              iVar10 = iVar10 + 1;
              iVar3 = (uint)*(byte *)(*(int *)(param_1 + 4) + iVar6 + -1 + iVar10) * 3;
              puVar8[(int)fVar7 - iVar1] = auStack_f0c[iVar3];
              uVar2 = auStack_f0c[iVar3 + 2];
              *puVar8 = auStack_f0c[iVar3 + 1];
              puVar8[((int)fVar7 - iVar1) + 2] = uVar2;
              puVar8 = puVar8 + 3;
            } while (iVar10 < iVar9);
            fVar7 = fStack_f70;
          }
          iVar6 = iVar6 + iVar9;
          iVar11 = iVar11 + iVar9 * 3;
          unaff_EBP = unaff_EBP + -1;
        } while (unaff_EBP != 0);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1009fd20(void)

{
  undefined4 uVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  if ((_DAT_1054c9e4 & 1) == 0) {
    _DAT_1054c9e4 = _DAT_1054c9e4 | 1;
    uVar1 = (**(code **)(*DAT_105c6214 + 0x2c))
                      ("cl_updaterate",0,&PTR_PTR_105033b4,&PTR_PTR_10503378,0);
    DAT_1054c9e0 = (int *)___RTDynamicCast(uVar1);
  }
  if (DAT_1054c9e0 == (int *)0x0) {
    piVar2 = (int *)CommandLine_Tier0();
    (**(code **)(*piVar2 + 0x28))("-hushasserts");
    return (float10)0.1;
  }
  fVar3 = (float10)(**(code **)(*(int *)PTR_DAT_10503374 + 0x48))();
  fVar4 = (float10)(**(code **)(*(int *)PTR_DAT_10503370 + 0x48))();
  fVar5 = (float10)(**(code **)(*DAT_1054c9e0 + 0x48))();
  if ((float10)(float)fVar4 / fVar5 < (float10)(float)fVar3) {
                    // WARNING: Could not recover jumptable at 0x1009fdb7. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar3 = (float10)(**(code **)(*(int *)PTR_DAT_10503374 + 0x48))();
    return fVar3;
  }
  fVar3 = (float10)(**(code **)(*(int *)PTR_DAT_10503370 + 0x48))();
  fVar4 = (float10)(**(code **)(*DAT_1054c9e0 + 0x48))();
  return (float10)(float)fVar3 / fVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_1009ff80(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if ((_DAT_1054ca04 & 1) == 0) {
    _DAT_1054ca04 = _DAT_1054ca04 | 1;
    uVar3 = (**(code **)(*DAT_105c6214 + 0x2c))
                      ("cl_updaterate",0,&PTR_PTR_105033b4,&PTR_PTR_10503378,0);
    DAT_1054ca00 = (int *)___RTDynamicCast(uVar3);
  }
  if ((_DAT_1054ca04 & 2) == 0) {
    _DAT_1054ca04 = _DAT_1054ca04 | 2;
    uVar3 = (**(code **)(*DAT_105c6214 + 0x2c))
                      ("sv_client_min_interp_ratio",0,&PTR_PTR_105033b4,&PTR_PTR_1050339c,0);
    DAT_1054c9fc = ___RTDynamicCast(uVar3);
  }
  if ((((DAT_1054ca00 != (int *)0x0) && (DAT_1054c9fc != 0)) &&
      (*(float *)(*(int *)(DAT_1054c9fc + 0x1c) + 0x2c) != -1.0)) &&
     (fVar1 = *(float *)(*(int *)(param_1 + 0x1c) + 0x2c),
     fVar2 = *(float *)(*(int *)(DAT_1054c9fc + 0x1c) + 0x2c),
     fVar4 = (float10)(**(code **)(*DAT_1054ca00 + 0x48))(),
     (float10)fVar1 <= (float10)fVar2 / fVar4)) {
    fVar1 = *(float *)(*(int *)(DAT_1054c9fc + 0x1c) + 0x2c);
    fVar4 = (float10)(**(code **)(*DAT_1054ca00 + 0x48))();
    return (float10)fVar1 / fVar4;
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x1c) + 0x2c);
}



bool __fastcall FUN_100a00a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = SteamClient();
  if (iVar1 == 0) {
    return false;
  }
  uVar2 = SteamAPI_GetHSteamUser();
  uVar3 = SteamAPI_GetHSteamPipe();
  piVar4 = (int *)SteamClient();
  iVar1 = (**(code **)(*piVar4 + 0x14))(uVar2,uVar3,"SteamUser013");
  *param_1 = iVar1;
  if (iVar1 != 0) {
    piVar4 = (int *)SteamClient();
    iVar1 = (**(code **)(*piVar4 + 0x20))(uVar2,uVar3,"SteamFriends005");
    param_1[1] = iVar1;
    if (iVar1 != 0) {
      piVar4 = (int *)SteamClient();
      iVar1 = (**(code **)(*piVar4 + 0x24))(uVar3,"SteamUtils004");
      param_1[2] = iVar1;
      if (iVar1 != 0) {
        piVar4 = (int *)SteamClient();
        iVar1 = (**(code **)(*piVar4 + 0x28))(uVar2,uVar3,"SteamMatchMaking007");
        param_1[3] = iVar1;
        if (iVar1 != 0) {
          piVar4 = (int *)SteamClient();
          iVar1 = (**(code **)(*piVar4 + 0x30))(uVar2,uVar3,"SteamMatchMakingServers002");
          param_1[6] = iVar1;
          if (iVar1 != 0) {
            piVar4 = (int *)SteamClient();
            iVar1 = (**(code **)(*piVar4 + 0x38))(uVar2,uVar3,"STEAMUSERSTATS_INTERFACE_VERSION007")
            ;
            param_1[4] = iVar1;
            if (iVar1 != 0) {
              piVar4 = (int *)SteamClient();
              iVar1 = (**(code **)(*piVar4 + 0x40))(uVar2,uVar3,"STEAMAPPS_INTERFACE_VERSION003");
              param_1[5] = iVar1;
              if (iVar1 != 0) {
                piVar4 = (int *)SteamClient();
                iVar1 = (**(code **)(*piVar4 + 0x44))(uVar2,uVar3,"SteamNetworking003");
                param_1[7] = iVar1;
                if (iVar1 != 0) {
                  piVar4 = (int *)SteamClient();
                  iVar1 = (**(code **)(*piVar4 + 0x48))
                                    (uVar2,uVar3,"STEAMREMOTESTORAGE_INTERFACE_VERSION002");
                  param_1[8] = iVar1;
                  return iVar1 != 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}



void FUN_100a0230(void)

{
  if (DAT_1054ca0a != '\0') {
    DAT_1054ca0a = '\0';
    if (DAT_105c5e94 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100a0252. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*DAT_105c5e94 + 0x108))();
      return;
    }
  }
  return;
}



void __fastcall FUN_100a0260(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103ea284;
  param_1[1] = DAT_1054ca9c;
  DAT_1054ca9c = param_1;
  return;
}



void __fastcall FUN_100a0290(char *param_1)

{
  if (*param_1 != '\0') {
    (**(code **)(*DAT_1054ca0c + 0x200))(*(undefined4 *)(param_1 + 4),0,param_1[8]);
  }
  return;
}



undefined1 * __thiscall FUN_100a02c0(undefined1 *param_1,char param_2,uint param_3,uint param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 unaff_EDI;
  undefined1 auStack_c [2];
  undefined1 auStack_a [6];
  undefined4 uStack_4;
  
  if (param_2 == '\0') {
    *param_1 = 1;
    return param_1;
  }
  cVar1 = (**(code **)(*DAT_105c5e3c + 0x218))();
  if ((cVar1 != '\0') && (param_4 == param_3)) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x204))();
    if (cVar1 != '\0') {
      *param_1 = 1;
      return param_1;
    }
  }
  *param_1 = 0;
  (**(code **)(*DAT_105c5e3c + 0x94))(param_1 + 4,param_1 + 8);
  FUN_10171e40(((int)param_3 < 0) - 1 & param_3,auStack_c,auStack_c + -4,auStack_c + -8,&uStack_4);
  uVar2 = (**(code **)(*DAT_105c5e3c + 0x200))(1,unaff_EDI,uStack_4);
  param_1[1] = uVar2;
  return param_1;
}



undefined1 * __thiscall
FUN_100a0390(undefined1 *param_1,char param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uStack00000000;
  undefined1 auStack_6 [2];
  undefined4 uStack_4;
  
  if (param_2 == '\0') {
    *param_1 = 1;
    return param_1;
  }
  uVar3 = FUN_1005ea90(param_3);
  cVar1 = (**(code **)(*DAT_105c5e3c + 0x218))();
  if ((cVar1 != '\0') && (param_4 == uVar3)) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x204))();
    if (cVar1 != '\0') {
      *param_1 = 1;
      return param_1;
    }
  }
  *param_1 = 0;
  (**(code **)(*DAT_105c5e3c + 0x94))(param_1 + 4,param_1 + 8);
  FUN_10171e40(((int)uVar3 < 0) - 1 & uVar3,auStack_6 + -6,auStack_6 + -10,&uStack00000000,&uStack_4
              );
  uVar2 = (**(code **)(*DAT_105c5e3c + 0x200))(1,_uStack00000000,uStack_4);
  param_1[1] = uVar2;
  return param_1;
}



undefined1 * __thiscall FUN_100a0470(undefined1 *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  char cVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = param_2;
  if (param_3 == param_2) {
    cVar2 = (**(code **)(*DAT_1054ca0c + 0x204))();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*DAT_105c5e3c + 0x21c))();
      if (cVar2 != '\0') {
        *param_1 = 1;
        return param_1;
      }
    }
  }
  *param_1 = 0;
  FUN_10171e40(iVar1,&param_3,&param_2,local_4,local_8);
  if (param_4 != '\0') {
    param_3 = -param_3;
    param_2 = -param_2;
  }
  (**(code **)(*DAT_105c5e3c + 0x204))(1,param_3,param_2);
  return param_1;
}



void __fastcall FUN_100a0510(char *param_1)

{
  if (*param_1 == '\0') {
    (**(code **)(*DAT_105c5e3c + 0x204))(0,0,0);
  }
  return;
}



int FUN_100a0580(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (iVar1 = (**(code **)(*DAT_1054ca90 + 0x30))(param_1), iVar1 < 0)) {
    return 0;
  }
  return iVar1;
}



undefined4 FUN_100a05a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_1054ca90 + 0x10))();
  if (param_1 == iVar1 + -1) {
    return 0;
  }
  uVar2 = (**(code **)(*DAT_1054ca90 + 0x24))(param_1);
  return uVar2;
}



undefined4 FUN_100a05d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_1054ca84 + 0x20))(0,param_1,0xffffffff,0);
  FUN_102ef3f0(uVar1,param_1);
  return uVar1;
}



int FUN_100a0600(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (**(code **)(*DAT_1054ca84 + 0x30))(param_1);
    if (iVar1 != 0xffff) {
      return iVar1;
    }
    DevWarning("Client: Missing precache for particle system \"%s\"!\n",param_1);
  }
  return 0;
}



char * FUN_100a0640(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*DAT_1054ca84 + 0x10))();
  if (param_1 < iVar1) {
    pcVar2 = (char *)(**(code **)(*DAT_1054ca84 + 0x24))(param_1);
    return pcVar2;
  }
  return "error";
}



void FUN_100a0670(undefined4 param_1)

{
  FUN_10145fb0(2,param_1,1,1);
  return;
}



void __thiscall FUN_100a08e0(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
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
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  *(byte *)(param_1 + 0x2f) =
       *(byte *)(param_1 + 0x2f) ^ (*(byte *)(param_1 + 0x2f) ^ *(byte *)(param_2 + 0x2f)) & 1;
  bVar1 = (*(byte *)(param_2 + 0x2f) ^ *(byte *)(param_1 + 0x2f)) & 2 ^ *(byte *)(param_1 + 0x2f);
  *(byte *)(param_1 + 0x2f) = bVar1;
  bVar1 = (*(byte *)(param_2 + 0x2f) ^ bVar1) & 4 ^ bVar1;
  *(byte *)(param_1 + 0x2f) = bVar1;
  bVar1 = (*(byte *)(param_2 + 0x2f) ^ bVar1) & 8 ^ bVar1;
  *(byte *)(param_1 + 0x2f) = bVar1;
  bVar1 = (*(byte *)(param_2 + 0x2f) ^ bVar1) & 0x10 ^ bVar1;
  *(byte *)(param_1 + 0x2f) = bVar1;
  bVar1 = (*(byte *)(param_2 + 0x2f) ^ bVar1) & 0x20 ^ bVar1;
  *(byte *)(param_1 + 0x2f) = bVar1;
  bVar1 = (*(byte *)(param_2 + 0x2f) ^ bVar1) & 0x40 ^ bVar1;
  *(byte *)(param_1 + 0x2f) = bVar1;
  *(byte *)(param_1 + 0x2f) = (*(byte *)(param_2 + 0x2f) ^ bVar1) & 0x7f ^ *(byte *)(param_2 + 0x2f)
  ;
  return;
}



undefined4 FUN_100a0b10(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EDI;
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100(&DAT_103ea2d8);
  }
  iVar2 = (**(code **)(*(int *)(DAT_105c5e90 + 4) + 8))(param_1,&DAT_103ea2d4,param_2);
  if (iVar2 != 0) {
    iVar4 = (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0x1c))(iVar2);
    iVar5 = MemAllocScratch(iVar4 + 1);
    (*(code *)**(undefined4 **)(DAT_105c5e90 + 4))(iVar5,iVar4,iVar2);
    *(undefined1 *)(iVar5 + iVar4) = 0;
    (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0xc))(iVar2);
    FUN_1016c8e0(iVar5,iVar4,"zp14Hi(]");
    if (DAT_1054ca38 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = DAT_1054ca38 + 4;
    }
    cVar1 = FUN_102e0610(unaff_EDI,iVar5,iVar2,0);
    MemFreeScratch();
    if (cVar1 != '\0') {
      return uVar3;
    }
  }
  FUN_102df1f0();
  return 0;
}



void FUN_100a0c00(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 local_104 [260];
  
  FUN_102db0e0(local_104,0x104,"cfg\\%s_%d",param_2);
  FUN_102da8e0(local_104,&DAT_103ea308,0x104,0xffffffff);
  if ((param_3 != '\0') && (cVar1 = FUN_10171900(), cVar1 != '\0')) {
    FUN_102da8e0(local_104,&DAT_103ea304,0x104,0xffffffff);
  }
  FUN_102da8e0(local_104,&DAT_103ea2fc,0x104,0xffffffff);
  iVar2 = FUN_100a0b10(local_104,&DAT_103cd9f0);
  if (iVar2 != 0) {
    iVar2 = FUN_102dde40();
    while (iVar2 != 0) {
      uVar3 = FUN_102ddbb0();
      uVar5 = 0;
      do {
        iVar2 = FUN_102da170((&PTR_s_lower_body_10503510)[uVar5 * 2],uVar3);
        if (iVar2 == 0) {
          iVar2 = FUN_102de890(uVar3,0);
          if (iVar2 != 0) {
            fVar6 = (float10)FUN_102deb90(uVar3,0);
            fVar7 = (float10)FUN_102deb90(0,0);
            fVar6 = (float10)(float)fVar6;
            if ((&DAT_10503514)[uVar5 * 8] == '\0') {
              if ((!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6))
              goto LAB_100a0d5a;
            }
            else if (fVar7 >= fVar6) goto LAB_100a0d5a;
          }
          uVar4 = FUN_102df740(0,&DAT_103b65cf);
          FUN_102dee10(uVar3,uVar4);
          goto LAB_100a0d5a;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x36);
      DevMsg(" Bad convar found in %s - %s\n",param_2,uVar3);
LAB_100a0d5a:
      iVar2 = FUN_102dde50();
    }
    FUN_102df1f0();
  }
  return;
}



uint FUN_100a0d90(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_1054ccd4 + 0x30);
  if ((int)uVar1 < 3) {
    return uVar1 & ((int)uVar1 < 0) - 1;
  }
  return 2;
}



uint FUN_100a0db0(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_1054cd1c + 0x30);
  if ((int)uVar1 < 4) {
    return uVar1 & ((int)uVar1 < 0) - 1;
  }
  return 3;
}



void FUN_100a0dd0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint local_8;
  uint local_4;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100(&DAT_103ea2d8);
  }
  local_4 = *(uint *)(DAT_1054ccd4 + 0x30);
  if ((int)local_4 < 3) {
    local_4 = local_4 & ((int)local_4 < 0) - 1;
  }
  else {
    local_4 = 2;
  }
  if (local_4 == 3) {
    local_4 = 0x168;
  }
  FUN_100a0c00(uVar2,"cpu_level",1);
  local_8 = *(uint *)(DAT_1054cd1c + 0x30);
  if ((int)local_8 < 4) {
    local_8 = local_8 & ((int)local_8 < 0) - 1;
  }
  else {
    local_8 = 3;
  }
  if (local_8 == 4) {
    local_8 = 0x168;
  }
  FUN_100a0c00(uVar2,"gpu_level",0);
  FUN_100a0c00(uVar2,"mem_level",0);
  FUN_100a0c00(uVar2,"gpu_mem_level",0);
  iVar1 = FUN_102dde40();
  while (iVar1 != 0) {
    uVar2 = FUN_102ddbb0();
    piVar3 = (int *)(**(code **)(*DAT_105c6214 + 0x34))(uVar2);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x14))();
      if ((uVar4 & 0x1004080) == 0) {
        iVar1 = piVar3[6];
        uVar2 = FUN_102df740(0,&DAT_103b65cf);
        (**(code **)(iVar1 + 8))(uVar2);
      }
      else {
        Warning("ConVar %s controlled by gpu_level/cpu_level must not be marked as FCVAR_ARCHIVE or FCVAR_CHEAT!\n"
                ,uVar2);
      }
    }
    iVar1 = FUN_102dde50();
  }
  FUN_102df1f0();
  (**(code **)(*DAT_1054ca0c + 0x294))(local_4,local_8);
  FUN_1004e2f0();
  if (DAT_10595358 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x100a0fb7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_10595358 + 0x80))();
  return;
}



undefined4 FUN_100a1370(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  piVar1 = (int *)FUN_1005dfb0(0xffffffff);
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 1000))(), iVar2 == 0)) {
    return 0xffffffff;
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 0x3e4))();
    switch(uVar3) {
    case 0:
      *param_1 = 0;
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
      return uVar3;
    case 1:
      *param_1 = 1;
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
      return uVar3;
    case 2:
      *param_1 = 2;
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
      return uVar3;
    case 3:
      *param_1 = 3;
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
      return uVar3;
    case 4:
      *param_1 = 4;
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
      return uVar3;
    case 5:
      *param_1 = 5;
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
      return uVar3;
    case 6:
      *param_1 = 6;
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
      return uVar3;
    default:
      *param_1 = 7;
    }
  }
  uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
  return uVar3;
}



void FUN_100a14e0(void)

{
                    // WARNING: Could not recover jumptable at 0x100a14ee. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return;
}



bool __thiscall FUN_100a14f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_4;
  
  if ((param_1 == 0) ||
     (((iVar1 = *(int *)(param_1 + 0xc), iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 4)))) {
    return true;
  }
  local_4 = param_1;
  iVar1 = (**(code **)(**(int **)g_pThreadPool_exref + 0x2c))(&local_4,1,1,param_2);
  return iVar1 != 0x102;
}



undefined1 __thiscall FUN_100a1540(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  uVar1 = FUN_100a14f0(param_2);
  (**(code **)(*param_1 + 4))();
  return uVar1;
}



int __thiscall
FUN_100a1570(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  FUN_100a02c0(param_6,param_4,param_5);
  if (param_5 == param_4) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x204))();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0xc) = 0;
      return param_1;
    }
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1fc))(((int)param_4 < 0) - 1 & param_4);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x200))(param_2,param_3,-1 < (int)param_4);
  *(undefined1 *)(param_1 + 0x1c) = uVar2;
  return param_1;
}



int __thiscall
FUN_100a1610(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  FUN_100a0390(param_6,param_4,param_5);
  uVar3 = FUN_1005ea90(param_4);
  if (uVar3 == 0xffffffff) {
LAB_100a1639:
    *(undefined1 *)(param_1 + 0xc) = 0;
    return param_1;
  }
  if (param_5 == uVar3) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x204))();
    if (cVar1 != '\0') goto LAB_100a1639;
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  uVar4 = (**(code **)(*DAT_1054ca0c + 0x1fc))(((int)uVar3 < 0) - 1 & uVar3);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x200))(param_2,param_3,-1 < (int)uVar3);
  *(undefined1 *)(param_1 + 0x1c) = uVar2;
  return param_1;
}



void __fastcall FUN_100a16c0(char *param_1)

{
  if (param_1[0xc] != '\0') {
    (**(code **)(*DAT_1054ca0c + 0x1fc))(*(undefined4 *)(param_1 + 0x18));
    (**(code **)(*DAT_1054ca0c + 0x200))
              (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_1[0x1c]);
  }
  if (*param_1 == '\0') {
    (**(code **)(*DAT_105c5e3c + 0x200))
              (param_1[1],*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  }
  return;
}



undefined4 FUN_100a1760(void)

{
  if (DAT_1054caa4 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)*(int *)(DAT_1054caa4 + 0x1c) >> 8),
                  *(int *)(*(int *)(DAT_1054caa4 + 0x1c) + 0x30) != 0);
}



undefined1 FUN_100a1780(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  cVar2 = FUN_101729e0(param_1);
  if (cVar2 == '\0') {
    return 0;
  }
  FUN_10325d30("ClientDLL",&param_1,1);
  uVar3 = FUN_100ebd70();
  FUN_1010d440(uVar3);
  FUN_1010d440(PTR_DAT_1050a0bc);
  uVar3 = FUN_1015d7d0();
  FUN_1010d440(uVar3);
  uVar3 = FUN_1027a860();
  FUN_1010d440(uVar3);
  if (PTR_DAT_10503be8 == (undefined *)0x0) {
    puVar4 = (undefined *)0x0;
  }
  else {
    puVar4 = PTR_DAT_10503be8 + 4;
  }
  FUN_1010d440(puVar4);
  FUN_1010d440(PTR_DAT_105049c0);
  uVar3 = FUN_10171230();
  FUN_1010d440(uVar3);
  FUN_1010d440(PTR_DAT_10503d4c);
  FUN_1010d440(PTR_PTR_10504530);
  FUN_1010d440(&PTR_PTR_10503ae8);
  uVar3 = FUN_100937f0();
  FUN_1010d440(uVar3);
  uVar3 = FUN_10132f30();
  FUN_1010d440(uVar3);
  (*(code *)**(undefined4 **)PTR_PTR_10512c80)();
  iVar7 = 0;
  do {
    uVar8 = 1;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\cdll_client_int.cpp",0x4b4,iVar7,uVar3,uVar8);
    piVar5 = (int *)FUN_101d53a0();
    (**(code **)(*piVar5 + 4))();
    if (iVar7 == 0) {
      piVar5 = (int *)FUN_101d53c0();
      (**(code **)(*piVar5 + 4))();
    }
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 2);
  iVar7 = 0;
  do {
    uVar8 = 1;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\cdll_client_int.cpp",0x4bf,iVar7,uVar3,uVar8);
    FUN_100f1010(0xffffffff);
    FUN_100f5910();
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 2);
  iVar7 = 0;
  do {
    uVar8 = 1;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\cdll_client_int.cpp",0x4c5,iVar7,uVar3,uVar8);
    piVar5 = (int *)FUN_101d53a0();
    (**(code **)(*piVar5 + 8))();
    if (iVar7 == 0) {
      piVar5 = (int *)FUN_101d53c0();
      (**(code **)(*piVar5 + 8))();
    }
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 2);
  cVar2 = FUN_1010d4a0();
  if (cVar2 != '\0') {
    iVar7 = 0;
    do {
      uVar8 = 1;
      uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
      FUN_100a1570(".\\cdll_client_int.cpp",0x4d3,iVar7,uVar3,uVar8);
      piVar5 = (int *)FUN_101d53a0();
      (**(code **)(*piVar5 + 0x1c))();
      if (iVar7 == 0) {
        piVar5 = (int *)FUN_101d53c0();
        iVar1 = *piVar5;
        uVar3 = FUN_101e2f80();
        (**(code **)(iVar1 + 0x20))(uVar3);
      }
      if ((char)uStack_14 != '\0') {
        (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
        (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
      }
      if (cStack_20 == '\0') {
        (**(code **)(*DAT_105c5e3c + 0x200))
                  (uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 2);
    DAT_10595358 = (undefined4 *)FUN_10221920();
    if (DAT_10595358 == (undefined4 *)0x0) {
      Error("GetViewRenderInstance() must be implemented by game.");
    }
    (**(code **)*DAT_10595358)();
    iVar7 = 0;
    do {
      uVar8 = 1;
      uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
      FUN_100a1570(".\\cdll_client_int.cpp",0x4e6,iVar7,uVar3,uVar8);
      puVar6 = (undefined4 *)FUN_1017c800();
      (**(code **)*puVar6)();
      if ((char)uStack_14 != '\0') {
        (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
        (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
      }
      if (cStack_20 == '\0') {
        (**(code **)(*DAT_105c5e3c + 0x200))
                  (uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 2);
    FUN_10194e20();
    (*(code *)**(undefined4 **)PTR_DAT_10512fe4)();
    FUN_101716d0();
    FUN_101c1730();
    iVar7 = 0;
    do {
      uVar8 = 0;
      uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\cdll_client_int.cpp",0x4f5,iVar7,uVar3,uVar8);
      FUN_1009a980();
      if ((char)uStack_14 != '\0') {
        (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
        (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
      }
      if (cStack_20 == '\0') {
        (**(code **)(*DAT_105c5e3c + 0x200))
                  (uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 2);
    FUN_101919f0();
    uVar3 = (**(code **)(*DAT_1054ca2c + 4))(2);
    piVar5 = (int *)FUN_10191a30();
    (**(code **)(*piVar5 + 4))(&PTR_PTR_10503758,uVar3);
    cVar2 = FUN_101337f0(uStack_8);
    if (cVar2 != '\0') {
      iVar7 = *(int *)PTR_PTR_1050bf98;
      uVar3 = FUN_101584b0();
      (**(code **)(iVar7 + 0x24))(uVar3);
      iVar7 = *(int *)PTR_PTR_1050bf98;
      uVar3 = FUN_101399d0();
      (**(code **)(iVar7 + 0x24))(uVar3);
      iVar7 = *(int *)PTR_PTR_1050bf98;
      uVar3 = FUN_1017c9b0();
      (**(code **)(iVar7 + 0x24))(uVar3);
      FUN_1009f720();
      return 1;
    }
  }
  return 0;
}



undefined4 FUN_100a1d80(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x62a,iVar3,uVar1,uVar4);
    FUN_100f1010(0xffffffff);
    FUN_100f1b80();
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  piVar2 = (int *)FUN_10191a30();
  (**(code **)(*piVar2 + 8))();
  return 1;
}



void FUN_100a1e50(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_EDI;
  double dVar4;
  undefined4 uVar6;
  longlong lVar5;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_8;
  
  dVar4 = (double)*(float *)(PTR_DAT_10503500 + 0x10);
  FUN_10191a30(dVar4);
  FUN_101910d0(dVar4);
  iVar2 = FUN_1026b030();
  if (iVar2 != -1) {
    lVar5 = (ulonglong)unaff_EDI << 0x20;
    do {
      uVar6 = (undefined4)((ulonglong)lVar5 >> 0x20);
      uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0,uVar6);
      FUN_100a1570(".\\cdll_client_int.cpp",0x64a,iVar2,uVar3);
      FUN_100f1010();
      FUN_100f1340();
      if ((char)uStack_14 != '\0') {
        (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
        (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14);
      }
      if (cStack_20 == '\0') {
        (**(code **)(*DAT_105c5e3c + 0x200))
                  (uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
      }
      lVar5 = CONCAT44(uVar6,iVar2);
      iVar2 = FUN_10171a10();
    } while (iVar2 != -1);
  }
  FUN_1003fed0(1,0);
  FUN_1010d2d0();
  FUN_1003cb80();
  (**(code **)(*DAT_1054ca0c + 0x38))();
  FUN_1028f040();
  FUN_1028f2c0();
  puVar1 = *(undefined4 **)PTR_DAT_105086fc;
  uVar3 = FUN_10362b70();
  uVar3 = FUN_100a85f0(&DAT_103c6ab4,uVar3);
  (*(code *)*puVar1)("(time_int)",uVar3);
  puVar1 = *(undefined4 **)PTR_DAT_105086fc;
  uVar3 = FUN_100a85f0(&DAT_103ea44c,(double)*(float *)(PTR_DAT_10503500 + 0xc));
  (*(code *)*puVar1)("(time_float)",uVar3);
  FUN_10194e80();
  return;
}



void FUN_100a2000(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = 0;
  do {
    uVar3 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x667,iVar2,uVar1,uVar3);
    FUN_100f1010(0xffffffff);
    FUN_100f1b80();
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  FUN_10133860();
  return;
}



void FUN_100a20c0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = 0;
  do {
    uVar3 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x675,iVar2,uVar1,uVar3);
    FUN_1011b900(param_1);
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



void FUN_100a21f0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 uStack_c;
  
  FUN_10046760();
  FUN_10046740(1);
  FUN_100466b0();
  FUN_10046690(1);
  FUN_1003fed0(1,0);
  piVar1 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x10))(param_1,param_2);
  FUN_10046740(unaff_ESI);
  (**(code **)(*piVar1 + 0x68))();
  FUN_1003cb80();
  FUN_10046690(uStack_c);
  return;
}



void FUN_100a22a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  if (param_1 != 0) {
    for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
      uVar4 = 0;
      uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\cdll_client_int.cpp",0x74f,iVar1,uVar2,uVar4);
      piVar3 = (int *)FUN_1017c800();
      (**(code **)(*piVar3 + 0x10))(param_1);
      if ((char)uStack_14 != '\0') {
        (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
        (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
      }
      if (cStack_20 == '\0') {
        (**(code **)(*DAT_105c5e3c + 0x200))
                  (uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
      }
    }
  }
  return;
}



void FUN_100a2390(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  int iVar3;
  undefined4 unaff_EDI;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  if (DAT_1054ca08 != '\0') {
    return;
  }
  DAT_1054ca08 = 1;
  (**(code **)(*(int *)PTR_DAT_10512fe4 + 0xa4))();
  iVar3 = 0;
  do {
    uVar6 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x8a6,iVar3,uVar1,uVar6);
    piVar2 = (int *)FUN_1017c800();
    (**(code **)(*piVar2 + 4))();
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if ((char)uStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))
                (CONCAT13((undefined1)uStack_1c,uStack_20._1_3_),uStack_1c,uStack_18);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  uVar1 = param_1;
  (**(code **)(*(int *)PTR_PTR_10512c80 + 8))();
  FUN_1012ead0();
  FUN_101290e0();
  FUN_101918d0();
  (*(code *)**(undefined4 **)PTR_DAT_105086fc)("(mapname)",param_1);
  FUN_10194e50();
  (**(code **)(*(int *)PTR_PTR_10503e38 + 0xc))();
  (**(code **)(*DAT_10595358 + 4))();
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0xc))();
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar6 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x8b8,iVar3,uVar6,uVar4);
    FUN_10182f00(0x3f800000);
    if ((char)uStack_20 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_14);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_20,uStack_1c,uStack_14);
    }
    if ((char)uVar1 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))
                (CONCAT13((char)unaff_EDI,(int3)((uint)uVar1 >> 8)),unaff_EDI,unaff_ESI);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  FUN_1010d200(param_1);
  FUN_100d6480();
  if (*(int *)(PTR_DAT_10503500 + 0x14) < 2) {
    iVar3 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))();
    if (iVar3 == 0) goto LAB_100a25bc;
    pcVar5 = "cl_predict 0";
  }
  else {
    iVar3 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))();
    if (iVar3 != 0) goto LAB_100a25bc;
    pcVar5 = "cl_predict 1";
  }
  (**(code **)(*DAT_1054ca0c + 0x1c))(pcVar5);
LAB_100a25bc:
  FUN_10155eb0(param_1);
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar6 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x8d8,iVar3,uVar6,uVar4);
    FUN_100f1010(0xffffffff);
    FUN_100f42a0();
    if ((char)uStack_20 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_14);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_20,uStack_1c,uStack_14);
    }
    if ((char)uVar1 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))
                (CONCAT13((char)unaff_EDI,(int3)((uint)uVar1 >> 8)),unaff_EDI,unaff_ESI);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return;
}



void FUN_100a2680(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  uVar1 = FUN_100466b0();
  FUN_10046690(1);
  FUN_1010d250();
  FUN_10142ce0();
  iVar4 = 0;
  do {
    uVar5 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x8e9,iVar4,uVar2,uVar5);
    piVar3 = (int *)FUN_1016f870();
    (**(code **)(*piVar3 + 0x1c))();
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  FUN_101804a0(0);
  FUN_10046690(uVar1);
  return;
}



void FUN_100a2770(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    uVar4 = 1;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\cdll_client_int.cpp",0x958,iVar1,uVar2,uVar4);
    piVar3 = (int *)FUN_101d53a0();
    (**(code **)(*piVar3 + 0x14))();
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
  }
  return;
}



void FUN_100a2a10(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  FUN_10172530();
  iVar1 = FUN_1026b030();
  if (iVar1 != -1) {
    do {
      uVar4 = 1;
      uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
      FUN_100a1570(".\\cdll_client_int.cpp",0xd59,iVar1,uVar2,uVar4);
      piVar3 = (int *)FUN_101d53a0();
      (**(code **)(*piVar3 + 0x28))(0);
      FUN_100f1010(0xffffffff);
      FUN_100f1c10();
      if ((char)uStack_14 != '\0') {
        (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
        (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
      }
      if (cStack_20 == '\0') {
        (**(code **)(*DAT_105c5e3c + 0x200))
                  (uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
      }
      iVar1 = FUN_10171a10(iVar1);
    } while (iVar1 != -1);
  }
  piVar3 = (int *)FUN_101d53c0();
  (**(code **)(*piVar3 + 0x28))(1);
  (**(code **)(*DAT_105c5e3c + 0x214))();
  FUN_100acca0();
  iVar1 = FUN_100ad060();
  while (iVar1 != 0) {
    FUN_1004c390();
    iVar1 = FUN_100ad060();
  }
  return;
}



void FUN_100a2b40(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    uVar4 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0xd6f,iVar1,uVar2,uVar4);
    piVar3 = (int *)FUN_1016f870();
    (**(code **)(*piVar3 + 0x1c))();
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
  }
  return;
}



void FUN_100a2ca0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    uVar4 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0xe3f,iVar1,uVar2,uVar4);
    piVar3 = (int *)FUN_101d53a0();
    (**(code **)(*piVar3 + 0xb4))(param_1);
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
  }
  return;
}



undefined2 * __thiscall FUN_100a2d80(int param_1,ushort param_2)

{
  if ((DAT_1054e6e4 & 1) == 0) {
    DAT_1054e6e4 = DAT_1054e6e4 | 1;
    DAT_1054e6dc = 0xffff;
    DAT_1054e6de = 0xffff;
    DAT_1054e6e0 = 0xffff;
    DAT_1054e6e2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1054e6dc;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_100a2de0(int param_1,ushort param_2)

{
  if ((_DAT_1054e704 & 1) == 0) {
    _DAT_1054e704 = _DAT_1054e704 | 1;
    _DAT_1054e6fc = 0xffff;
    _DAT_1054e6fe = 0xffff;
    _DAT_1054e700 = 0xffff;
    _DAT_1054e702 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1054e6fc;
  }
  return (undefined *)((uint)param_2 * 0x90 + *(int *)(param_1 + 4));
}



undefined4 * __thiscall FUN_100a2eb0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  param_1[2] = 1;
  param_1[4] = 1;
  *param_1 = &PTR_LAB_103ea4c8;
  param_1[1] = &PTR_LAB_103ea4bc;
  param_1[3] = 4;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0xff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  CThreadEvent::CThreadEvent((CThreadEvent *)(param_1 + 10),true);
  *param_1 = &PTR_LAB_103ea4f4;
  param_1[1] = &PTR_LAB_103ea4e8;
  param_1[0xc] = param_2;
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 0xd) = 0;
    return param_1;
  }
  FUN_102db010(param_1 + 0xd,param_3,0x10);
  return param_1;
}



undefined4 FUN_100a2fc0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == -1) {
    piVar1 = (int *)FUN_1005dfb0(0xffffffff);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x130))();
      *param_2 = uVar2;
      return 1;
    }
  }
  else {
    iVar4 = 1;
    if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
      do {
        piVar1 = (int *)FUN_1016d050(iVar4);
        if (piVar1 != (int *)0x0) {
          iVar3 = FUN_1005e050();
          if (iVar3 == param_1) {
            uVar2 = (**(code **)(*piVar1 + 0x130))();
            *param_2 = uVar2;
            return 1;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 <= *(int *)(PTR_DAT_10503500 + 0x14));
    }
  }
  return 0;
}



undefined4 FUN_100a3360(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if ((iVar2 != 0) || (cVar1 = (**(code **)(*DAT_1054ca0c + 0x204))(1), cVar1 == '\0')) {
    (**(code **)(*DAT_1054ca0c + 0x1fc))(0);
    (**(code **)(*DAT_1054ca0c + 0x200))(".\\cdll_client_int.cpp",0x2ba,1);
  }
  piVar3 = (int *)FUN_101c42f0();
  iVar2 = (**(code **)(*piVar3 + 0x18))();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_101c42f0();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
    cVar1 = (**(code **)(*piVar3 + 0x38))();
    if (cVar1 != '\0') {
      FUN_100a16c0();
      return 1;
    }
  }
  FUN_100a16c0();
  return 0;
}



void __fastcall FUN_100a3430(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (*(short *)((int)param_1 + 0x16) != -1) {
    uVar2 = *(ushort *)(param_1 + 3);
    while (uVar2 != 0xffff) {
      iVar3 = *param_1 + (uint)uVar2 * 0x10;
      uVar1 = *(ushort *)(iVar3 + 0xe);
      *(ushort *)(iVar3 + 0xc) = uVar2;
      if (uVar1 == 0xffff) {
        uVar2 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar2 = uVar1;
      }
      *(ushort *)(iVar3 + 0xe) = uVar2;
      uVar2 = uVar1;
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



undefined4 __thiscall FUN_100a34a0(int param_1,int param_2)

{
  if ((DAT_1054e6d8 & 1) == 0) {
    DAT_1054e6d8 = DAT_1054e6d8 | 1;
    DAT_1054e6c8 = 0xffffffff;
    DAT_1054e6cc = 0xffffffff;
    DAT_1054e6d0 = 0xffffffff;
    DAT_1054e6d4 = 1;
  }
  if (param_2 == -1) {
    return DAT_1054e6d0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14 + 8);
}



undefined4 __thiscall FUN_100a34f0(int param_1,int param_2)

{
  if ((DAT_1054e6d8 & 1) == 0) {
    DAT_1054e6d8 = DAT_1054e6d8 | 1;
    DAT_1054e6c8 = 0xffffffff;
    DAT_1054e6cc = 0xffffffff;
    DAT_1054e6d0 = 0xffffffff;
    DAT_1054e6d4 = 1;
  }
  if (param_2 == -1) {
    return DAT_1054e6c8;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
}



undefined4 __thiscall FUN_100a3540(int param_1,int param_2)

{
  if ((DAT_1054e6d8 & 1) == 0) {
    DAT_1054e6d8 = DAT_1054e6d8 | 1;
    DAT_1054e6c8 = 0xffffffff;
    DAT_1054e6cc = 0xffffffff;
    DAT_1054e6d0 = 0xffffffff;
    DAT_1054e6d4 = 1;
  }
  if (param_2 == -1) {
    return DAT_1054e6cc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14 + 4);
}



int * __thiscall
FUN_100a3590(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
    iVar2 = iVar1 * 0x14;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = -1;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1054e6c8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = -1;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1054e6c8;
        iVar1 = DAT_1054e6c8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



ushort * __thiscall
FUN_100a3680(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 0xc;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1054e6dc;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1054e6dc;
        uVar1 = DAT_1054e6dc;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



uint __thiscall FUN_100a3790(int *param_1,char param_2)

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
      FUN_100acb20(1);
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
        if (DAT_1054e70c < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1054e70c = DAT_1054e70c + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1054e708 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1054e708 = DAT_1054e708 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar2 * 0x10 + 0xe + *param_1);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 0x10;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 0xe + *param_1) = uVar2;
    *(ushort *)(iVar6 + 0xc + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 0xe + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 0xc + *param_1) = 0xffff;
  return uVar4;
}



int __fastcall FUN_100a3930(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != -1) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x14);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 4);
    return iVar1;
  }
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
    FUN_101d1480(1);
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
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return iVar1;
}



undefined4 __thiscall FUN_100a3a10(int param_1,int param_2)

{
  if ((DAT_1054e6f8 & 1) == 0) {
    DAT_1054e6f8 = DAT_1054e6f8 | 1;
    DAT_1054e6e8 = 0xffffffff;
    DAT_1054e6ec = 0xffffffff;
    DAT_1054e6f0 = 0xffffffff;
    DAT_1054e6f4 = 1;
  }
  if (param_2 == -1) {
    return DAT_1054e6f0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28 + 8);
}



undefined4 __thiscall FUN_100a3a60(int param_1,int param_2)

{
  if ((DAT_1054e6f8 & 1) == 0) {
    DAT_1054e6f8 = DAT_1054e6f8 | 1;
    DAT_1054e6e8 = 0xffffffff;
    DAT_1054e6ec = 0xffffffff;
    DAT_1054e6f0 = 0xffffffff;
    DAT_1054e6f4 = 1;
  }
  if (param_2 == -1) {
    return DAT_1054e6e8;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
}



undefined4 __thiscall FUN_100a3ab0(int param_1,int param_2)

{
  if ((DAT_1054e6f8 & 1) == 0) {
    DAT_1054e6f8 = DAT_1054e6f8 | 1;
    DAT_1054e6e8 = 0xffffffff;
    DAT_1054e6ec = 0xffffffff;
    DAT_1054e6f0 = 0xffffffff;
    DAT_1054e6f4 = 1;
  }
  if (param_2 == -1) {
    return DAT_1054e6ec;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28 + 4);
}



undefined4 __thiscall FUN_100a3b00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100a34a0(param_2);
  if ((DAT_1054e6d8 & 1) == 0) {
    DAT_1054e6d8 = DAT_1054e6d8 | 1;
    DAT_1054e6c8 = -1;
    DAT_1054e6cc = 0xffffffff;
    DAT_1054e6d0 = 0xffffffff;
    DAT_1054e6d4 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x1054e6,DAT_1054e6c8 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x14);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_100a3b70(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_100a3540(param_2);
  if ((DAT_1054e6d8 & 1) == 0) {
    DAT_1054e6d8 = DAT_1054e6d8 | 1;
    DAT_1054e6c8 = 0xffffffff;
    DAT_1054e6cc = 0xffffffff;
    DAT_1054e6d0 = 0xffffffff;
    DAT_1054e6d4 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1054e6c8;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x14);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x14) = *puVar3;
  if ((DAT_1054e6d8 & 1) == 0) {
    DAT_1054e6d8 = DAT_1054e6d8 | 1;
    DAT_1054e6c8 = 0xffffffff;
    DAT_1054e6cc = 0xffffffff;
    DAT_1054e6d0 = 0xffffffff;
    DAT_1054e6d4 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1054e6c8;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x14);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100a34f0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x14) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_100a34a0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x14) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_100a3b00(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_100a34a0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x14) = iVar2;
    }
    else {
      iVar5 = FUN_100a34a0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x14) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x14) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x14) = iVar2;
  }
  return;
}



void __thiscall FUN_100a3ca0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1054e6d8 & 1) == 0) {
    DAT_1054e6d8 = DAT_1054e6d8 | 1;
    DAT_1054e6c8 = 0xffffffff;
    DAT_1054e6cc = 0xffffffff;
    DAT_1054e6d0 = 0xffffffff;
    DAT_1054e6d4 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1054e6c8;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x14);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_100a3540(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14) = uVar3;
  iVar4 = FUN_100a3540(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_100a3540(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x14) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_100a34a0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x14) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_100a34a0(param_2);
    iVar4 = FUN_100a3540(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_100a34a0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x14) = iVar1;
    }
    else {
      iVar4 = FUN_100a34a0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x14) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x14) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x14) = iVar1;
  }
  return;
}



void __thiscall FUN_100a3da0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100a2d80(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100a2d80(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100a2d80(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100a2d80(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100a2d80(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100a2d80(param_2);
    psVar4 = (short *)FUN_100a2d80(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100a2d80(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_100a2d80(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100a3ea0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_100a2d80(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_100a2d80(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_100a2d80(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_100a2d80(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_100a2d80(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_100a2d80(param_2);
    iVar4 = FUN_100a2d80(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_100a2d80(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_100a2d80(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



int __thiscall FUN_100a3fa0(int param_1,byte param_2)

{
  CThreadEvent::~CThreadEvent((CThreadEvent *)(param_1 + 0x28));
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_100a3fd0(int param_1,byte param_2)

{
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 4))();
  }
  CThreadEvent::~CThreadEvent((CThreadEvent *)(param_1 + 0x28));
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_100a4000(void)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar4 = (int *)(PTR_DAT_10503b84 + 0x18058);
  uVar2 = *(ushort *)(PTR_DAT_10503b84 + 0x18064);
  while (uVar2 != 0xffff) {
    iVar5 = *piVar4;
    iVar6 = (uint)uVar2 * 0x10;
    bVar1 = *(byte *)(iVar5 + 8 + iVar6);
    iVar5 = iVar5 + iVar6;
    if ((bVar1 & 1) == 0) {
      cVar3 = (**(code **)(*(int *)PTR_DAT_10503be8 + 0x14))(*(undefined4 *)(iVar5 + 4));
      if (cVar3 != '\0') {
        *(byte *)(iVar5 + 8) = *(byte *)(iVar5 + 8) | 7;
      }
    }
    else if (((bVar1 & 2) == 0) &&
            (cVar3 = (**(code **)(*(int *)PTR_DAT_10503be8 + 0x14))(*(undefined4 *)(iVar5 + 4)),
            cVar3 != '\0')) {
      *(byte *)(iVar5 + 8) = *(byte *)(iVar5 + 8) | 2;
    }
    uVar2 = *(ushort *)(iVar6 + 0xe + *piVar4);
  }
  return;
}



void FUN_100a4080(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  piVar5 = (int *)(PTR_DAT_10503b84 + 0x18058);
  uVar2 = *(ushort *)(PTR_DAT_10503b84 + 0x18064);
  while (uVar2 != 0xffff) {
    iVar3 = *piVar5;
    iVar7 = (uint)uVar2 * 0x10;
    bVar1 = *(byte *)(iVar3 + 8 + iVar7);
    puVar6 = (undefined4 *)(iVar3 + iVar7);
    if ((bVar1 & 1) != 0) {
      if ((bVar1 & 2) == 0) {
        *(byte *)(puVar6 + 2) = bVar1 & 0xfe;
        (*(code *)**(undefined4 **)*puVar6)(0);
      }
      else {
        if ((bVar1 & 4) != 0) {
          (*(code *)**(undefined4 **)*puVar6)(1);
        }
        *(byte *)(puVar6 + 2) = *(byte *)(puVar6 + 2) & 0xf9;
      }
    }
    uVar2 = *(ushort *)(*piVar5 + 0xe + iVar7);
  }
                    // WARNING: Could not recover jumptable at 0x100a4104. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 0x68))();
  return;
}



void FUN_100a4110(void)

{
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x84))(0);
  FUN_1003cb20("CViewRender::SetUpView->OnRenderEnd");
  FUN_100a4080();
  return;
}



int __thiscall FUN_100a4320(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x14;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = -1;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_1054e6c8;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = -1;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1054e6c8;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_100a4410(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1054e6d8;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054e6c8 = -1;
      DAT_1054e6cc = 0xffffffff;
      DAT_1054e6d0 = 0xffffffff;
      DAT_1054e6d4 = 1;
      DAT_1054e6d8 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1054e6c8;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054e6c8 = -1;
      DAT_1054e6cc = 0xffffffff;
      DAT_1054e6d0 = 0xffffffff;
      DAT_1054e6d4 = 1;
      DAT_1054e6d8 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1054e6c8;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
    }
  }
  return;
}



void __thiscall FUN_100a44b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_100a3540(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_100a34a0(param_2);
    uVar5 = DAT_1054e6d8;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6c8 = -1;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
        DAT_1054e6d8 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1054e6c8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6c8 = -1;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
        DAT_1054e6d8 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1054e6c8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x14);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6c8 = -1;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
        DAT_1054e6d8 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x14 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_100a3540(param_2);
    uVar5 = DAT_1054e6d8;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6c8 = -1;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
        DAT_1054e6d8 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1054e6c8;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6c8 = -1;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
        DAT_1054e6d8 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1054e6c8;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
      }
    }
  }
  return;
}



ushort __thiscall FUN_100a4640(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_1054e6dc;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_1054e6dc;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_100a4750(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar3 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar3 != 0xffff) {
      if ((((int)(uint)uVar3 < *(int *)(param_1 + 8)) && (uVar3 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_100a2d80(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0xc;
        *(undefined2 *)(iVar2 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar2 + *(int *)(param_1 + 4)) = uVar3;
        *(ushort *)(param_1 + 0x14) = uVar3;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar3 == uVar1) break;
      if ((int)(uint)(ushort)(uVar3 + 1) < *(int *)(param_1 + 8)) {
        uVar3 = uVar3 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __fastcall FUN_100a4820(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1054e6e4;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054e6dc = 0xffff;
      DAT_1054e6de = 0xffff;
      DAT_1054e6e0 = 0xffff;
      DAT_1054e6e2 = 1;
      DAT_1054e6e4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1054e6dc;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054e6dc = 0xffff;
      DAT_1054e6de = 0xffff;
      DAT_1054e6e0 = 0xffff;
      DAT_1054e6e2 = 1;
      DAT_1054e6e4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1054e6dc;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
  }
  return;
}



void __thiscall FUN_100a48e0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_100a2d80(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_100a2d80(param_2);
    uVar5 = DAT_1054e6e4;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
        DAT_1054e6e4 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1054e6dc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
        DAT_1054e6e4 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1054e6dc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
        DAT_1054e6e4 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0xc;
    }
  }
  else {
    iVar2 = FUN_100a2d80(param_2);
    uVar5 = DAT_1054e6e4;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
        DAT_1054e6e4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1054e6dc;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
        DAT_1054e6e4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1054e6dc;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
    }
  }
  return;
}



int __thiscall FUN_100a4ac0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x28;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = -1;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_1054e6e8;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = -1;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1054e6e8;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_100a4bb0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1054e6f8;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054e6e8 = -1;
      DAT_1054e6ec = 0xffffffff;
      DAT_1054e6f0 = 0xffffffff;
      DAT_1054e6f4 = 1;
      DAT_1054e6f8 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1054e6e8;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054e6e8 = -1;
      DAT_1054e6ec = 0xffffffff;
      DAT_1054e6f0 = 0xffffffff;
      DAT_1054e6f4 = 1;
      DAT_1054e6f8 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1054e6e8;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
    }
  }
  return;
}



void __thiscall FUN_100a4c50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_100a3ab0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_100a3a10(param_2);
    uVar5 = DAT_1054e6f8;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6e8 = -1;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
        DAT_1054e6f8 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1054e6e8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6e8 = -1;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
        DAT_1054e6f8 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1054e6e8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x28);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6e8 = -1;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
        DAT_1054e6f8 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x28 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_100a3ab0(param_2);
    uVar5 = DAT_1054e6f8;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6e8 = -1;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
        DAT_1054e6f8 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1054e6e8;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054e6e8 = -1;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
        DAT_1054e6f8 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1054e6e8;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
    }
  }
  return;
}



void __thiscall FUN_100a4de0(int *param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (((int)(uint)param_2 < param_1[1]) && (param_2 <= *(ushort *)((int)param_1 + 0x16))) {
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



void __fastcall FUN_100a4e80(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_100a34f0(iVar1), iVar2 != iVar1)))) {
        *(undefined4 *)(iVar1 * 0x14 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar1 * 0x14 + *(int *)(param_1 + 4)) = iVar1;
        *(int *)(param_1 + 0x18) = iVar1;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar1 == iVar2) break;
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (*(int *)(param_1 + 8) <= iVar1)) {
        iVar1 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_100a4f10(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = 0xffffffff;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1054e6c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
      }
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = 0xffffffff;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1054e6c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x14);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = 0xffffffff;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1054e6c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
      }
      iVar1 = puVar3[2];
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = 0xffffffff;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1054e6c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
      }
      iVar5 = puVar3[2];
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = 0xffffffff;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1054e6c8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
      }
      if ((DAT_1054e6d8 & 1) == 0) {
        DAT_1054e6d8 = DAT_1054e6d8 | 1;
        DAT_1054e6c8 = 0xffffffff;
        DAT_1054e6cc = 0xffffffff;
        DAT_1054e6d0 = 0xffffffff;
        DAT_1054e6d4 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1054e6c8;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x14);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1054e6d8 & 1) == 0) {
          DAT_1054e6d8 = DAT_1054e6d8 | 1;
          DAT_1054e6c8 = 0xffffffff;
          DAT_1054e6cc = 0xffffffff;
          DAT_1054e6d0 = 0xffffffff;
          DAT_1054e6d4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1054e6c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x14);
        }
        iVar6 = puVar3[1];
        if ((DAT_1054e6d8 & 1) == 0) {
          DAT_1054e6d8 = DAT_1054e6d8 | 1;
          DAT_1054e6c8 = 0xffffffff;
          DAT_1054e6cc = 0xffffffff;
          DAT_1054e6d0 = 0xffffffff;
          DAT_1054e6d4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1054e6c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x14);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x14) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x14) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x14) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_1054e6d8 & 1) == 0) {
            DAT_1054e6d8 = DAT_1054e6d8 | 1;
            DAT_1054e6c8 = 0xffffffff;
            DAT_1054e6cc = 0xffffffff;
            DAT_1054e6d0 = 0xffffffff;
            DAT_1054e6d4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1054e6c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
          }
          if ((DAT_1054e6d8 & 1) == 0) {
            DAT_1054e6d8 = DAT_1054e6d8 | 1;
            DAT_1054e6c8 = 0xffffffff;
            DAT_1054e6cc = 0xffffffff;
            DAT_1054e6d0 = 0xffffffff;
            DAT_1054e6d4 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1054e6c8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x14);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_100a3b70(iVar1);
            if ((DAT_1054e6d8 & 1) == 0) {
              DAT_1054e6d8 = DAT_1054e6d8 | 1;
              DAT_1054e6c8 = 0xffffffff;
              DAT_1054e6cc = 0xffffffff;
              DAT_1054e6d0 = 0xffffffff;
              DAT_1054e6d4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1054e6c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
            }
            iVar6 = puVar3[2];
            if ((DAT_1054e6d8 & 1) == 0) {
              DAT_1054e6d8 = DAT_1054e6d8 | 1;
              DAT_1054e6c8 = 0xffffffff;
              DAT_1054e6cc = 0xffffffff;
              DAT_1054e6d0 = 0xffffffff;
              DAT_1054e6d4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1054e6c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x14);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x14) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x14) = 0;
          FUN_100a3ca0(iVar5);
        }
      }
      else {
        if ((DAT_1054e6d8 & 1) == 0) {
          DAT_1054e6d8 = DAT_1054e6d8 | 1;
          DAT_1054e6c8 = 0xffffffff;
          DAT_1054e6cc = 0xffffffff;
          DAT_1054e6d0 = 0xffffffff;
          DAT_1054e6d4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1054e6c8;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x14);
        }
        iVar6 = *piVar4;
        if ((DAT_1054e6d8 & 1) == 0) {
          DAT_1054e6d8 = DAT_1054e6d8 | 1;
          DAT_1054e6c8 = 0xffffffff;
          DAT_1054e6cc = 0xffffffff;
          DAT_1054e6d0 = 0xffffffff;
          DAT_1054e6d4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1054e6c8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x14);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x14) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x14) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x14) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_100a3b00(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100a3ca0(iVar1);
            if ((DAT_1054e6d8 & 1) == 0) {
              DAT_1054e6d8 = DAT_1054e6d8 | 1;
              DAT_1054e6c8 = 0xffffffff;
              DAT_1054e6cc = 0xffffffff;
              DAT_1054e6d0 = 0xffffffff;
              DAT_1054e6d4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1054e6c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
            }
            iVar6 = puVar3[2];
            if ((DAT_1054e6d8 & 1) == 0) {
              DAT_1054e6d8 = DAT_1054e6d8 | 1;
              DAT_1054e6c8 = 0xffffffff;
              DAT_1054e6cc = 0xffffffff;
              DAT_1054e6d0 = 0xffffffff;
              DAT_1054e6d4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1054e6c8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x14);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x14) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x14) = 0;
          FUN_100a3b70(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x14) = 1;
  return;
}



void __thiscall FUN_100a5450(int param_1,ushort param_2)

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
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1054e6dc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1054e6dc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1054e6dc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1054e6dc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1054e6dc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_1054e6e4 & 1) == 0) {
        DAT_1054e6e4 = DAT_1054e6e4 | 1;
        DAT_1054e6dc = 0xffff;
        DAT_1054e6de = 0xffff;
        DAT_1054e6e0 = 0xffff;
        DAT_1054e6e2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_1054e6dc;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_1054e6e4 & 1) == 0) {
          DAT_1054e6e4 = DAT_1054e6e4 | 1;
          DAT_1054e6dc = 0xffff;
          DAT_1054e6de = 0xffff;
          DAT_1054e6e0 = 0xffff;
          DAT_1054e6e2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1054e6dc;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_1054e6e4 & 1) == 0) {
          DAT_1054e6e4 = DAT_1054e6e4 | 1;
          DAT_1054e6dc = 0xffff;
          DAT_1054e6de = 0xffff;
          DAT_1054e6e0 = 0xffff;
          DAT_1054e6e2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1054e6dc;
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
          if ((DAT_1054e6e4 & 1) == 0) {
            DAT_1054e6e4 = DAT_1054e6e4 | 1;
            DAT_1054e6dc = 0xffff;
            DAT_1054e6de = 0xffff;
            DAT_1054e6e0 = 0xffff;
            DAT_1054e6e2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1054e6dc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_1054e6e4 & 1) == 0) {
            DAT_1054e6e4 = DAT_1054e6e4 | 1;
            DAT_1054e6dc = 0xffff;
            DAT_1054e6de = 0xffff;
            DAT_1054e6e0 = 0xffff;
            DAT_1054e6e2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_1054e6dc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_100a3da0(uVar8);
            iVar5 = FUN_100a2d80(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100a2d80(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_100a3ea0(uVar7);
        }
      }
      else {
        if ((DAT_1054e6e4 & 1) == 0) {
          DAT_1054e6e4 = DAT_1054e6e4 | 1;
          DAT_1054e6dc = 0xffff;
          DAT_1054e6de = 0xffff;
          DAT_1054e6e0 = 0xffff;
          DAT_1054e6e2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_1054e6dc;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_1054e6e4 & 1) == 0) {
          DAT_1054e6e4 = DAT_1054e6e4 | 1;
          DAT_1054e6dc = 0xffff;
          DAT_1054e6de = 0xffff;
          DAT_1054e6e0 = 0xffff;
          DAT_1054e6e2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1054e6dc;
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
          if ((DAT_1054e6e4 & 1) == 0) {
            DAT_1054e6e4 = DAT_1054e6e4 | 1;
            DAT_1054e6dc = 0xffff;
            DAT_1054e6de = 0xffff;
            DAT_1054e6e0 = 0xffff;
            DAT_1054e6e2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1054e6dc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_1054e6e4 & 1) == 0) {
            DAT_1054e6e4 = DAT_1054e6e4 | 1;
            DAT_1054e6dc = 0xffff;
            DAT_1054e6de = 0xffff;
            DAT_1054e6e0 = 0xffff;
            DAT_1054e6e2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_1054e6dc;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_100a3ea0(uVar8);
            iVar5 = FUN_100a2d80(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100a2d80(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_100a3da0(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



void __fastcall FUN_100a5a10(int param_1)

{
  uint uVar1;
  
  for (uVar1 = FUN_100a4820(); uVar1 = uVar1 & 0xffff, uVar1 != 0xffff; uVar1 = FUN_100a48e0(uVar1))
  {
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8 + uVar1 * 0xc) + 0x34))();
  }
  FUN_100a4750();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100a5a70(void)

{
  undefined4 *puVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  
  uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  pcVar6 = ".\\cdll_client_int.cpp";
  bVar3 = (**(code **)(*DAT_1054ca0c + 0x200))(".\\cdll_client_int.cpp",0xa91,0);
  uVar7 = (uint)bVar3;
  uVar2 = DAT_10503720;
  while (uVar2 != 0xffff) {
    iVar5 = (uint)uVar2 * 0x10;
    puVar1 = (undefined4 *)(iVar5 + DAT_10503714);
    *(undefined4 *)puVar1[2] = 0xffffffff;
    (**(code **)(*(int *)*puVar1 + 0x14))(puVar1[1]);
    uVar2 = *(ushort *)(iVar5 + 0xe + DAT_10503714);
  }
  FUN_100a3430(pcVar6,uVar7);
  if (-1 < DAT_1050371c) {
    if (DAT_10503714 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_10503714);
      DAT_10503714 = 0;
    }
    _DAT_10503718 = 0;
  }
  DAT_10503724 = 0xffff;
  _DAT_10503728 = 0;
  _DAT_1050372a = 0xffff;
  _DAT_1050372c = DAT_10503714;
  (**(code **)(*DAT_1054ca0c + 0x1fc))(uVar4);
  (**(code **)(*DAT_1054ca0c + 0x200))(".\\cdll_client_int.cpp",0xaa2,pcVar6);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100a5b90(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  
  piVar1 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  piVar2 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 0xb4))();
  (**(code **)(*DAT_1054ca34 + 0x40))(0x1ac,1);
  FUN_10046690(0);
  FUN_1008b380();
  FUN_1004fd30();
  FUN_10034d30();
  FUN_10050cf0();
  FUN_10046690(1);
  FUN_10046740(1);
  FUN_1003fe70(1,0,"OnRenderStart->CViewRender::SetUpView");
  FUN_10048410();
  iVar5 = 0;
  do {
    uVar6 = 0;
    uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0xb15,iVar5,uVar4,uVar6);
    (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x68))();
    if ((char)uStack_1c != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_10);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_1c,uStack_18,uStack_10);
    }
    if ((char)unaff_ESI == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))
                (CONCAT13((char)unaff_EBX,(int3)((uint)unaff_ESI >> 8)),unaff_EBX,uStack_20);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  FUN_1003cb20("OnRenderStart->CViewRender::SetUpView");
  FUN_1003fe70(1,1,"CViewRender::SetUpView->OnRenderEnd");
  FUN_10069670();
  FUN_1003a620();
  (**(code **)(*DAT_10595358 + 0x10))();
  (**(code **)(*DAT_1054ca34 + 0x40))(0x1ac,0);
  FUN_100a5a70();
  _DAT_105a1f28 = 0;
  FUN_10040cb0();
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"Client SimulateEntities",0,
             "Client Simulation",false,4);
  FUN_100abf80();
  FUN_1004f5d0();
  FUN_101f5da0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_10135a30();
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"Client TempEnts",0,"Client Simulation",false,
             1);
  (**(code **)(*DAT_1054ca0c + 0xe4))();
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x14))();
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0xc))();
  FUN_10178f00(0);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"ParticleMgr()->Simulate",0,
             "Particle Simulation",false,4);
  uVar4 = *(undefined4 *)(PTR_DAT_10503500 + 0x10);
  FUN_1012ead0(uVar4);
  FUN_1012eb00(uVar4);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_1004c6d0();
  cVar3 = FUN_1027a840();
  if (cVar3 != '\0') {
    FUN_10047530();
  }
  (**(code **)(*DAT_1054ca0c + 0x264))();
  FUN_10119b00();
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x80))();
  (**(code **)(*(int *)PTR_DAT_10503d4c + 0xb4))();
  (**(code **)(*(int *)PTR_DAT_10503d4c + 0x90))();
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x84))(1);
  (**(code **)(*piVar2 + 0xb8))();
                    // WARNING: Could not recover jumptable at 0x100a5e6a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void __fastcall FUN_100a6050(int param_1)

{
  FUN_100a4750();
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



undefined4 * FUN_100a60b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[3] = 1;
  *puVar1 = &PTR_LAB_103ea5a4;
  puVar1[2] = &PTR_LAB_103ea598;
  puVar1[4] = param_1;
  return puVar1;
}



void __thiscall FUN_100a60e0(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100a4f10(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x14) = param_2;
    FUN_100a4f10(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x14) = param_2;
  FUN_100a4f10(param_2);
  return;
}



void __fastcall FUN_100a6150(int param_1)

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
         (puVar3 = (ushort *)FUN_100a2de0(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x90;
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



void __thiscall FUN_100a6220(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_100a5450(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0xc) = uVar2;
    FUN_100a5450(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0xc) = uVar2;
  FUN_100a5450(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_100a6290(int param_1,code *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  pcVar1 = param_2;
  DAT_1054ca0c = (int *)(*param_2)("VEngineClient013",0);
  if ((((((((DAT_1054ca0c != (int *)0x0) &&
           (DAT_1054ca10 = (*pcVar1)("VEngineModel016",0), DAT_1054ca10 != 0)) &&
          (DAT_1054ca14 = (*pcVar1)("VEngineEffects001",0), DAT_1054ca14 != 0)) &&
         (((DAT_1054ca50 = (*pcVar1)("EngineTraceClient003",0), DAT_1054ca50 != 0 &&
           (DAT_1054ca18 = (*pcVar1)("VEngineRenderView013",0), DAT_1054ca18 != 0)) &&
          ((DAT_1054ca1c = (*pcVar1)("VDebugOverlay003",0), DAT_1054ca1c != 0 &&
           ((DAT_1054ca24 = (*pcVar1)("VDataCache003",0), DAT_1054ca24 != 0 && (DAT_105c5e5c != 0)))
           ))))) && (DAT_1054ca28 = (*pcVar1)("VModelInfoClient004",0), DAT_1054ca28 != 0)) &&
       (((DAT_1054ca2c = (*pcVar1)("VEngineVGui001",0), DAT_1054ca2c != 0 &&
         (DAT_1054ca30 = (*pcVar1)("VEngineClientStringTable001",0), DAT_1054ca30 != 0)) &&
        (DAT_1054ca34 = (*pcVar1)("SpatialPartition001",0), DAT_1054ca34 != 0)))) &&
      (((DAT_1054ca3c = (*pcVar1)("VEngineShadowMgr002",0), DAT_1054ca3c != 0 &&
        (DAT_1054ca40 = (*pcVar1)("StaticPropMgrClient005",0), DAT_1054ca40 != 0)) &&
       ((DAT_1054ca44 = (*pcVar1)("IEngineSoundClient003",0), DAT_1054ca44 != 0 &&
        ((DAT_1054ca38 = (*pcVar1)("VFileSystem018",0), DAT_1054ca38 != 0 &&
         (DAT_1054ca48 = (*pcVar1)("VEngineRandom001",0), DAT_1054ca48 != 0)))))))) &&
     (((DAT_1054ca54 = (*pcVar1)("VENGINE_GAMEUIFUNCS_VERSION005",0), DAT_1054ca54 != 0 &&
       (((((DAT_1054ca58 = (*pcVar1)("GAMEEVENTSMANAGER002",0), DAT_1054ca58 != 0 &&
           (DAT_1054ca5c = (undefined4 *)(*pcVar1)("VSoundEmitter003",0),
           DAT_1054ca5c != (undefined4 *)0x0)) &&
          (DAT_1054ca60 = (*pcVar1)("InputSystemVersion001",0), DAT_1054ca60 != 0)) &&
         ((DAT_1054ca6c = (*pcVar1)("VAvi001",0), DAT_1054ca6c != 0 &&
          (DAT_105c5e64 = (*pcVar1)("VBik001",0), DAT_105c5e64 != 0)))) &&
        ((DAT_1054ca64 = (*pcVar1)("SceneFileCache002",0), DAT_1054ca64 != 0 &&
         ((DAT_1054ca78 = (*pcVar1)("BlackBoxVersion001",0), DAT_1054ca78 != 0 &&
          (_DAT_1054ca68 = (*pcVar1)("XboxSystemInterface001",0), _DAT_1054ca68 != 0)))))))) &&
      ((DAT_1054ca70 = (*pcVar1)("ServerUploadGameStats001",0), DAT_1054ca70 != 0 &&
       (((DAT_105c5e34 != 0 &&
         (DAT_1054ca80 = (*pcVar1)("IMATCHEXT_L4D_INTERFACE_001",0), DAT_1054ca80 != 0)) &&
        (DAT_105c5ec4 != 0)))))))) {
    uVar7 = 1;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\cdll_client_int.cpp",0x585,0,uVar3,uVar7);
    FUN_100ee2e0(pcVar1);
    FUN_100a16c0();
    param_2 = pcVar1;
    FUN_100ab690(&param_2);
    cVar2 = (**(code **)*DAT_1054ca5c)(pcVar1);
    if (cVar2 != '\0') {
      piVar4 = (int *)CommandLine_Tier0();
      iVar5 = (**(code **)(*piVar4 + 0x28))("-textmode");
      if (iVar5 != 0) {
        DAT_1054caa0 = 1;
      }
      piVar4 = (int *)CommandLine_Tier0();
      iVar5 = (**(code **)(*piVar4 + 0x28))("-makedevshots");
      if (iVar5 != 0) {
        DAT_1054e718 = 1;
      }
      piVar4 = (int *)CommandLine_Tier0();
      iVar5 = (**(code **)(*piVar4 + 0x28))("-headtracking");
      if (iVar5 != 0) {
        DAT_1054ca0b = 1;
      }
      DAT_1054ca20 = (*pcVar1)("VMaterialSystemStub001",0);
      if (DAT_105c5ea4 == 0) {
        return 0;
      }
      CGaussianRandomStream::AttachToStream
                ((CGaussianRandomStream *)&DAT_1054cab8,(IUniformRandomStream *)DAT_1054ca48);
      DAT_1054caa4 = (**(code **)(*DAT_105c6214 + 0x34))("host_thread_mode");
      if (*(int *)(DAT_1054cc8c + 0x30) == 0) {
        uVar7 = 0x800;
        uVar3 = DAT_105c5e94;
        FUN_1012ead0(0x800,DAT_105c5e94);
        cVar2 = FUN_1012e1d0(uVar7,uVar3);
        if (cVar2 == '\0') {
          return 0;
        }
        FUN_100a1780(pcVar1);
      }
      else {
        iVar5 = FUN_10001090(0x44);
        if (iVar5 == 0) {
          uVar3 = 0;
        }
        else {
          uVar7 = 0;
          uVar3 = FUN_100a60b0(&LAB_100a0690,0);
          uVar3 = FUN_100a2eb0(uVar3,uVar7);
        }
        (**(code **)(**(int **)g_pThreadPool_exref + 0x38))(uVar3);
        FUN_100a1780(pcVar1);
        FUN_100a1540(0xffffffff);
      }
      FUN_10034bf0();
      pcVar6 = "CHudCloseCaption";
      FUN_100f1010(0,"CHudCloseCaption");
      uVar3 = FUN_100f1bb0(pcVar6);
      *(undefined4 *)(param_1 + 0x20) = uVar3;
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100a6710(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int iVar3;
  undefined4 unaff_EDI;
  undefined4 uVar4;
  char cVar5;
  undefined3 uVar6;
  undefined1 uVar7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  FUN_10176750();
  FUN_10119b00();
  FUN_1009f220();
  iVar3 = *(int *)PTR_PTR_1050bf98;
  uVar1 = FUN_1017c9b0();
  (**(code **)(iVar3 + 0x28))(uVar1);
  iVar3 = *(int *)PTR_PTR_1050bf98;
  uVar1 = FUN_101399d0();
  (**(code **)(iVar3 + 0x28))(uVar1);
  iVar3 = *(int *)PTR_PTR_1050bf98;
  uVar1 = FUN_101584b0();
  (**(code **)(iVar3 + 0x28))(uVar1);
  FUN_10190800();
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x5e4,iVar3,uVar1,uVar4);
    piVar2 = (int *)FUN_101d53a0();
    (**(code **)(*piVar2 + 0x24))();
    if ((char)uStack_20 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_14);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_20,uStack_1c,uStack_14);
    }
    cVar5 = (char)unaff_EDI;
    uVar6 = (undefined3)((uint)unaff_EDI >> 8);
    uVar7 = (undefined1)unaff_ESI;
    if (cVar5 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(CONCAT13(uVar7,uVar6),unaff_ESI,unaff_EBX);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x5ea,iVar3,uVar1,uVar4);
    piVar2 = (int *)FUN_101d53a0();
    (**(code **)(*piVar2 + 0x10))();
    if ((char)uStack_20 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_14);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_20,uStack_1c,uStack_14);
    }
    if (cVar5 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(CONCAT13(uVar7,uVar6),unaff_ESI,unaff_EBX);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  (**(code **)(*(int *)PTR_DAT_10512fe4 + 4))();
  FUN_10194e50();
  FUN_101c1710();
  (**(code **)(*DAT_10595358 + 0xc))();
  FUN_102ef4d0();
  FUN_100a5a10();
  FUN_1010d1f0();
  iVar3 = 0;
  do {
    uVar4 = 0;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x603,iVar3,uVar1,uVar4);
    FUN_100f1010(0xffffffff);
    FUN_100f35c0();
    if ((char)uStack_20 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_14);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_20,uStack_1c,uStack_14);
    }
    if (cVar5 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(CONCAT13(uVar7,uVar6),unaff_ESI,unaff_EBX);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  FUN_101717a0();
  FUN_1012ead0();
  FUN_1012d780();
  FUN_1009dc30();
  DAT_1054cacc = 0;
  DAT_1054cad0 = 0;
  DAT_1054cad4 = 0;
  DAT_1054cad8 = 0;
  DAT_1054cadc = 0;
  _DAT_1054cae0 = 0;
  _DAT_1054cae4 = 0;
  _DAT_1054cae8 = 0;
  _DAT_1054caec = 0;
  FUN_102d7590();
  FUN_102d77b0();
  FUN_102dbd00();
  FUN_102dda20();
  DAT_1054ca58 = 0;
  DAT_1054ca50 = 0;
  FUN_100ed530();
  return;
}



void FUN_100a6a20(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char cStack_20;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  if (DAT_1054ca08 == '\0') {
    DAT_1054ca84 = 0;
    DAT_1054ca88 = 0;
    DAT_1054ca8c = 0;
    DAT_1054ca90 = 0;
    DAT_1054ca94 = 0;
    DAT_1054ca98 = 0;
    return;
  }
  DAT_1054ca08 = 0;
  FUN_10046740(0);
  FUN_1010d260();
  FUN_10141bc0();
  (**(code **)(*(int *)PTR_PTR_10512c80 + 0xc))();
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x10))();
  FUN_100acbc0();
  for (puVar1 = DAT_1054ca9c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
    (**(code **)*puVar1)();
  }
  FUN_1010d270();
  (**(code **)(*DAT_10595358 + 8))();
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 8))();
  FUN_1012ead0();
  FUN_1012d9b0();
  iVar4 = 0;
  do {
    FUN_10119b00(iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  iVar4 = 0;
  do {
    uVar5 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x939,iVar4,uVar2,uVar5);
    FUN_100f1010(0xffffffff);
    FUN_100f1b50();
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  iVar4 = 0;
  do {
    uVar5 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\cdll_client_int.cpp",0x93f,iVar4,uVar2,uVar5);
    piVar3 = (int *)FUN_1016f870();
    (**(code **)(*piVar3 + 0x1c))();
    if ((char)uStack_14 != '\0') {
      (**(code **)(*DAT_1054ca0c + 0x1fc))(uStack_8);
      (**(code **)(*DAT_1054ca0c + 0x200))(uStack_14,uStack_10,uStack_8);
    }
    if (cStack_20 == '\0') {
      (**(code **)(*DAT_105c5e3c + 0x200))(uStack_1f,CONCAT31(uStack_1b,uStack_1f._3_1_),uStack_18);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  FUN_101918d0();
  (**(code **)(*(int *)PTR_PTR_1050f1d8 + 0x20))();
  FUN_102ef4d0();
  FUN_100a5a10();
  DAT_1054ca84 = 0;
  DAT_1054ca88 = 0;
  DAT_1054ca8c = 0;
  DAT_1054ca90 = 0;
  DAT_1054ca94 = 0;
  DAT_1054ca98 = 0;
  FUN_10168310();
  return;
}



void FUN_100a6cb0(int *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))();
    param_1 = (int *)*puVar1;
    FUN_10231af0(DAT_1054cde4,&param_1);
  }
  return;
}



void __fastcall FUN_100a6ce0(int param_1)

{
  FUN_100a4e80();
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



undefined4 * __fastcall FUN_100a6d40(undefined4 *param_1)

{
  char *local_8;
  char *local_4;
  
  *param_1 = &PTR_FUN_103eaa24;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_8 = "soundemittersystem.dll";
  local_4 = "VSoundEmitter003";
  FUN_10243f50(param_1[4],&local_8);
  local_8 = "scenefilecache.dll";
  local_4 = "SceneFileCache002";
  FUN_10243f50(param_1[4],&local_8);
  return param_1;
}



void FUN_100a6e60(uint param_1)

{
  if (param_1 != 0xffffffff) {
    FUN_100a4de0(param_1);
    *(undefined2 *)((param_1 & 0xffff) * 0x10 + 0xe + DAT_10503714) = DAT_10503724;
    DAT_10503724 = (undefined2)param_1;
  }
  return;
}



ushort __thiscall FUN_100a6ea0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_100a3790(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_100a4de0(uVar2);
  iVar3 = *param_1 + (uint)uVar2 * 0x10;
  *(undefined2 *)(iVar3 + 0xe) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 0xc) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar2;
  }
  else {
    *(ushort *)((uint)uVar1 * 0x10 + 0xe + *param_1) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar4 = (undefined4 *)(*param_1 + (uint)uVar2 * 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
  }
  return uVar2;
}



int __thiscall FUN_100a6f30(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100a3590(param_2,&local_4,&param_2);
  iVar3 = FUN_100a3930();
  FUN_100a60e0(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return iVar3;
}



void __fastcall FUN_100a6f90(int param_1)

{
  FUN_100a6150();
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



undefined4 __thiscall FUN_100a6ff0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100a3680(param_2,&local_4,&param_2);
  uVar3 = FUN_102e0bd0();
  FUN_100a6220((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __fastcall FUN_100a7050(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((iVar2 == 0) || (0 < iVar2)) && (iVar2 < *(int *)(param_1 + 8))) &&
         ((iVar2 <= iVar1 && (iVar1 = FUN_100a3a60(iVar2), iVar1 != iVar2)))) {
        FUN_100918b0();
        *(undefined4 *)(iVar2 * 0x28 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x28 + *(int *)(param_1 + 4)) = iVar2;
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



undefined1 * __thiscall FUN_100a70f0(undefined1 *param_1,undefined4 param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  if (param_3 != '\0') {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar2 = FUN_100a4320(&param_2);
  if (iVar2 == -1) {
    FUN_100a6f30(&param_2);
  }
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x200))(param_2,0,1);
  param_1[8] = uVar1;
  return param_1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_100a7160(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  size_t asStack_20 [3];
  
  uVar3 = param_1;
  asStack_20[2] = (size_t)param_1;
  asStack_20[1] = 0x100a7173;
  iVar6 = FUN_102da090();
  asStack_20[2] = 0x100a7183;
  iVar2 = -(iVar6 + 0x10U & 0xfffffff0);
  *(int *)((int)asStack_20 + iVar2 + 8) = iVar6 + 1;
  *(undefined4 *)((int)asStack_20 + iVar2 + 4) = uVar3;
  *(int *)((int)asStack_20 + iVar2) = (int)asStack_20 + iVar2 + 0xc;
  *(undefined4 *)((int)asStack_20 + iVar2 + -4) = 0x100a7190;
  _memcpy(*(void **)((int)asStack_20 + iVar2),*(void **)((int)asStack_20 + iVar2 + 4),
          *(size_t *)((int)asStack_20 + iVar2 + 8));
  *(undefined **)((int)asStack_20 + iVar2 + -4) = &DAT_103eaa3c;
  *(int *)((int)asStack_20 + iVar2 + -8) = (int)asStack_20 + iVar2 + 0xc;
  *(undefined4 *)((int)asStack_20 + iVar2 + -0xc) = 0x100a719b;
  puVar7 = (undefined1 *)FUN_102da1f0();
  if (puVar7 != (undefined1 *)0x0) {
    *puVar7 = 0;
  }
  pcVar1 = *(code **)(*DAT_105c5e94 + 0x118);
  *(undefined4 *)((int)asStack_20 + iVar2 + 8) = 0;
  *(undefined4 *)((int)asStack_20 + iVar2 + 4) = 1;
  *(char **)((int)asStack_20 + iVar2) = "Precached";
  *(int *)((int)asStack_20 + iVar2 + -4) = (int)asStack_20 + iVar2 + 0xc;
  puVar8 = (undefined1 *)((int)asStack_20 + iVar2 + -8);
  *(undefined4 *)((int)asStack_20 + iVar2 + -8) = 0x100a71bf;
  param_1 = (int *)(*pcVar1)();
  if (param_1 != (int *)0x0) {
    pcVar1 = *(code **)(*param_1 + 0xa8);
    puVar9 = puVar8 + -4;
    *(undefined4 *)(puVar8 + -4) = 0x100a71d2;
    cVar4 = (*pcVar1)();
    if (cVar4 == '\0') {
      *(int ***)(puVar9 + -4) = &param_1;
      *(undefined4 *)(puVar9 + -8) = 0x100a71e7;
      sVar5 = FUN_100a4640();
      if (sVar5 == -1) {
        pcVar1 = *(code **)(*param_1 + 0x30);
        puVar10 = puVar9 + -4;
        *(undefined4 *)(puVar9 + -4) = 0x100a71f7;
        (*pcVar1)();
        *(int ***)(puVar10 + -4) = &param_1;
        *(undefined4 *)(puVar10 + -8) = 0x100a7202;
        FUN_100a6ff0();
      }
    }
  }
  return;
}



undefined4 FUN_100a7210(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined4 local_c;
  int local_8;
  uint *local_4;
  
  if ((int)*param_3 < 0) {
    local_c = param_1;
    local_8 = param_2;
    local_4 = param_3;
    uVar1 = FUN_100a6ea0(&local_c);
    *param_3 = uVar1 & 0xffff;
    return 1;
  }
  if (param_2 == 0) {
    *(undefined4 *)((uint)(ushort)*param_3 * 0x10 + 4 + DAT_10503714) = 0;
  }
  return 0;
}



void __thiscall FUN_100a7450(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_18 [6];
  
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar1 = (int *)(param_1 + 4 + param_2 * 0x14);
  iVar3 = 0;
  if (0 < piVar1[3]) {
    do {
      (**(code **)**(undefined4 **)(*piVar1 + iVar3 * 4))(uVar2,param_2,param_3,param_4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < piVar1[3]);
  }
  if (param_4 != 0) {
    aiStack_18[0] = param_4;
    aiStack_18[1] = 0;
    aiStack_18[2] = 0;
    aiStack_18[3] = 0;
    aiStack_18[4] = 0;
    aiStack_18[5] = 0;
    iVar3 = FUN_100a4ac0(aiStack_18);
    FUN_100918b0();
    if (iVar3 != -1) {
      piVar1 = (int *)(*(int *)(param_1 + 0x18b8) + 0x14 + iVar3 * 0x28);
      iVar3 = 0;
      if (0 < piVar1[3]) {
        do {
          (**(code **)**(undefined4 **)(*piVar1 + iVar3 * 4))(uVar2,param_2,param_3,param_4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < piVar1[3]);
      }
    }
  }
  return;
}



void FUN_100a7540(undefined4 param_1)

{
  FUN_100a7160(param_1);
  return;
}



void FUN_100a7570(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102da390(param_1,"VguiScreen");
  if (iVar1 == 0) {
    DAT_1054ca8c = (int *)(**(code **)(*DAT_1054ca30 + 0xc))(param_1);
    (**(code **)(*DAT_1054ca8c + 0x34))(0,&LAB_100a1110);
    FUN_100ea9b0();
    return;
  }
  iVar1 = FUN_102da390(param_1,"Materials");
  if (iVar1 == 0) {
    DAT_1054ca90 = (int *)(**(code **)(*DAT_1054ca30 + 0xc))(param_1);
    (**(code **)(*DAT_1054ca90 + 0x34))(0,&LAB_100a7550);
    FUN_100ea9b0();
    return;
  }
  iVar1 = FUN_102da390(param_1,"EffectDispatch");
  if (iVar1 == 0) {
    DAT_1054ca88 = (int *)(**(code **)(*DAT_1054ca30 + 0xc))(param_1);
    (**(code **)(*DAT_1054ca88 + 0x34))(0,&LAB_100a10d0);
    FUN_100ea9b0();
    return;
  }
  iVar1 = FUN_102da390(param_1,"InfoPanel");
  if (iVar1 == 0) {
    DAT_1054ca94 = (**(code **)(*DAT_1054ca30 + 0xc))(param_1);
    FUN_100ea9b0();
    return;
  }
  iVar1 = FUN_102da390(param_1,"Scenes");
  if (iVar1 == 0) {
    DAT_1054ca98 = (int *)(**(code **)(*DAT_1054ca30 + 0xc))(param_1);
    (**(code **)(*DAT_1054ca30 + 0x18))(DAT_1054ca98,1);
    (**(code **)(*DAT_1054ca98 + 0x34))(0,FUN_10119b00);
    FUN_100ea9b0();
    return;
  }
  iVar1 = FUN_102da390(param_1,"ParticleEffectNames");
  if (iVar1 == 0) {
    DAT_1054ca84 = (int *)(**(code **)(*DAT_1054ca30 + 0xc))(param_1);
    (**(code **)(*DAT_1054ca30 + 0x18))(DAT_1054ca84,1);
    (**(code **)(*DAT_1054ca84 + 0x34))(0,&LAB_100a10f0);
  }
  FUN_100ea9b0();
  return;
}



void __fastcall FUN_100a7710(int param_1)

{
  FUN_100a7050();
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



void __fastcall FUN_100a7770(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100a4bb0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x28));
      iVar1 = FUN_100a4c50(iVar1);
    } while (iVar1 != -1);
  }
  FUN_100a7050();
  return;
}



void __fastcall FUN_100a77d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_103eaaac;
  puVar1 = param_1 + 1;
  iVar2 = 0x13b;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x62d] = 0;
  param_1[0x62e] = 0;
  param_1[0x62f] = 0;
  param_1[0x630] = 0;
  param_1[0x631] = 0xffffffff;
  param_1[0x633] = 0xffffffff;
  param_1[0x632] = 0;
  param_1[0x634] = 0xffffffff;
  param_1[0x635] = param_1[0x62e];
  if (param_1[0x62d] == 0) {
    param_1[0x62d] = &LAB_10004c90;
  }
  return;
}



int * __thiscall
FUN_100a7850(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
    iVar2 = iVar1 * 0x28;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = -1;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1054e6e8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = -1;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1054e6e8;
        iVar1 = DAT_1054e6e8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_100a7940(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100a3a10(param_2);
  if ((DAT_1054e6f8 & 1) == 0) {
    DAT_1054e6f8 = DAT_1054e6f8 | 1;
    DAT_1054e6e8 = -1;
    DAT_1054e6ec = 0xffffffff;
    DAT_1054e6f0 = 0xffffffff;
    DAT_1054e6f4 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x1054e6,DAT_1054e6e8 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x28);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_100a79b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_100a3ab0(param_2);
  if ((DAT_1054e6f8 & 1) == 0) {
    DAT_1054e6f8 = DAT_1054e6f8 | 1;
    DAT_1054e6e8 = 0xffffffff;
    DAT_1054e6ec = 0xffffffff;
    DAT_1054e6f0 = 0xffffffff;
    DAT_1054e6f4 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1054e6e8;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x28);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x28) = *puVar3;
  if ((DAT_1054e6f8 & 1) == 0) {
    DAT_1054e6f8 = DAT_1054e6f8 | 1;
    DAT_1054e6e8 = 0xffffffff;
    DAT_1054e6ec = 0xffffffff;
    DAT_1054e6f0 = 0xffffffff;
    DAT_1054e6f4 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1054e6e8;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x28);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100a3a60(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x28) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_100a3a10(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x28) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_100a7940(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_100a3a10(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x28) = iVar2;
    }
    else {
      iVar5 = FUN_100a3a10(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x28) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x28) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x28) = iVar2;
  }
  return;
}



void __thiscall FUN_100a7ae0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1054e6f8 & 1) == 0) {
    DAT_1054e6f8 = DAT_1054e6f8 | 1;
    DAT_1054e6e8 = 0xffffffff;
    DAT_1054e6ec = 0xffffffff;
    DAT_1054e6f0 = 0xffffffff;
    DAT_1054e6f4 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1054e6e8;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x28);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_100a3ab0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28) = uVar3;
  iVar4 = FUN_100a3ab0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_100a3ab0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x28) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_100a3a10(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x28) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_100a3a10(param_2);
    iVar4 = FUN_100a3ab0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_100a3a10(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x28) = iVar1;
    }
    else {
      iVar4 = FUN_100a3a10(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x28) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x28) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x28) = iVar1;
  }
  return;
}



void __thiscall FUN_100a7be0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = 0xffffffff;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1054e6e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
      }
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = 0xffffffff;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1054e6e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x28);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = 0xffffffff;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1054e6e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
      }
      iVar1 = puVar3[2];
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = 0xffffffff;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1054e6e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
      iVar5 = puVar3[2];
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = 0xffffffff;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1054e6e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
      if ((DAT_1054e6f8 & 1) == 0) {
        DAT_1054e6f8 = DAT_1054e6f8 | 1;
        DAT_1054e6e8 = 0xffffffff;
        DAT_1054e6ec = 0xffffffff;
        DAT_1054e6f0 = 0xffffffff;
        DAT_1054e6f4 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1054e6e8;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x28);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1054e6f8 & 1) == 0) {
          DAT_1054e6f8 = DAT_1054e6f8 | 1;
          DAT_1054e6e8 = 0xffffffff;
          DAT_1054e6ec = 0xffffffff;
          DAT_1054e6f0 = 0xffffffff;
          DAT_1054e6f4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1054e6e8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x28);
        }
        iVar6 = puVar3[1];
        if ((DAT_1054e6f8 & 1) == 0) {
          DAT_1054e6f8 = DAT_1054e6f8 | 1;
          DAT_1054e6e8 = 0xffffffff;
          DAT_1054e6ec = 0xffffffff;
          DAT_1054e6f0 = 0xffffffff;
          DAT_1054e6f4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1054e6e8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_1054e6f8 & 1) == 0) {
            DAT_1054e6f8 = DAT_1054e6f8 | 1;
            DAT_1054e6e8 = 0xffffffff;
            DAT_1054e6ec = 0xffffffff;
            DAT_1054e6f0 = 0xffffffff;
            DAT_1054e6f4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1054e6e8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
          }
          if ((DAT_1054e6f8 & 1) == 0) {
            DAT_1054e6f8 = DAT_1054e6f8 | 1;
            DAT_1054e6e8 = 0xffffffff;
            DAT_1054e6ec = 0xffffffff;
            DAT_1054e6f0 = 0xffffffff;
            DAT_1054e6f4 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1054e6e8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x28);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_100a79b0(iVar1);
            if ((DAT_1054e6f8 & 1) == 0) {
              DAT_1054e6f8 = DAT_1054e6f8 | 1;
              DAT_1054e6e8 = 0xffffffff;
              DAT_1054e6ec = 0xffffffff;
              DAT_1054e6f0 = 0xffffffff;
              DAT_1054e6f4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1054e6e8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
            }
            iVar6 = puVar3[2];
            if ((DAT_1054e6f8 & 1) == 0) {
              DAT_1054e6f8 = DAT_1054e6f8 | 1;
              DAT_1054e6e8 = 0xffffffff;
              DAT_1054e6ec = 0xffffffff;
              DAT_1054e6f0 = 0xffffffff;
              DAT_1054e6f4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1054e6e8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          FUN_100a7ae0(iVar5);
        }
      }
      else {
        if ((DAT_1054e6f8 & 1) == 0) {
          DAT_1054e6f8 = DAT_1054e6f8 | 1;
          DAT_1054e6e8 = 0xffffffff;
          DAT_1054e6ec = 0xffffffff;
          DAT_1054e6f0 = 0xffffffff;
          DAT_1054e6f4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1054e6e8;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x28);
        }
        iVar6 = *piVar4;
        if ((DAT_1054e6f8 & 1) == 0) {
          DAT_1054e6f8 = DAT_1054e6f8 | 1;
          DAT_1054e6e8 = 0xffffffff;
          DAT_1054e6ec = 0xffffffff;
          DAT_1054e6f0 = 0xffffffff;
          DAT_1054e6f4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1054e6e8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_100a7940(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100a7ae0(iVar1);
            if ((DAT_1054e6f8 & 1) == 0) {
              DAT_1054e6f8 = DAT_1054e6f8 | 1;
              DAT_1054e6e8 = 0xffffffff;
              DAT_1054e6ec = 0xffffffff;
              DAT_1054e6f0 = 0xffffffff;
              DAT_1054e6f4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1054e6e8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
            }
            iVar6 = puVar3[2];
            if ((DAT_1054e6f8 & 1) == 0) {
              DAT_1054e6f8 = DAT_1054e6f8 | 1;
              DAT_1054e6e8 = 0xffffffff;
              DAT_1054e6ec = 0xffffffff;
              DAT_1054e6f0 = 0xffffffff;
              DAT_1054e6f4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1054e6e8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          FUN_100a79b0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x28) = 1;
  return;
}



void __thiscall FUN_100a8120(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100a7be0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x28) = param_2;
    FUN_100a7be0(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x28) = param_2;
  FUN_100a7be0(param_2);
  return;
}



void __fastcall FUN_100a81f0(int param_1)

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
      FUN_1015b470(1);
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
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x28);
  }
  iVar1 = *(int *)(param_1 + 4) + 0x10 + iVar1 * 0x28;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_100a83a0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  param_1[3] = 0;
  FUN_10084190(0,param_3,0);
  iVar1 = 0;
  if (0 < param_3) {
    do {
      *(undefined4 *)(*param_1 + iVar1 * 4) = *(undefined4 *)(param_2 + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}



int __thiscall FUN_100a83e0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100a7850(param_2,&local_4,&param_2);
  iVar3 = FUN_100a81f0();
  FUN_100a8120(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    FUN_100a83a0(puVar2[1],puVar2[4]);
  }
  return iVar3;
}



void __fastcall FUN_100a8460(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  FUN_100a7770();
  FUN_100a7710();
  iVar2 = 0x13b;
  piVar3 = (int *)(param_1 + 0x18b4);
  do {
    piVar4 = piVar3 + -5;
    piVar3[-2] = 0;
    if (-1 < piVar3[-3]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-1] = iVar1;
    if (-1 < piVar3[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  return;
}



undefined4 FUN_100a84e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = FUN_10004bd0(param_1);
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar1 = FUN_100a83e0(&local_18);
  FUN_100918b0();
  return uVar1;
}



void __thiscall FUN_100a8530(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_18 [6];
  
  iVar2 = param_3;
  if (param_3 != 0) {
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = 0;
    local_18[0] = param_3;
    iVar3 = FUN_100a4ac0(local_18);
    FUN_100918b0();
    if (iVar3 != -1) goto LAB_100a8589;
  }
  iVar3 = FUN_100a84e0(iVar2);
LAB_100a8589:
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18b8) + 0x14 + iVar3 * 0x28);
  iVar2 = puVar1[3];
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = (int *)*puVar1;
    while (*piVar4 != param_2) {
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      if (iVar2 <= iVar3) {
        FUN_10231af0(iVar2,&param_2);
        return;
      }
    }
    if (iVar3 != -1) {
      return;
    }
  }
  FUN_10231af0(iVar2,&param_2);
  return;
}



undefined * FUN_100a85f0(undefined4 param_1,undefined1 param_2)

{
  FUN_102db130(&DAT_1054e720,0x400,param_1,&param_2);
  return &DAT_1054e720;
}



undefined4 FUN_100a8620(int param_1)

{
  if ((param_1 < 1) || (*(int *)(PTR_DAT_10503500 + 0x14) < param_1)) {
    return 0;
  }
  return 1;
}



undefined4 FUN_100a8640(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1005dfb0(0xffffffff);
  if (iVar1 == 0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x100a8656. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))();
  return uVar2;
}



undefined4 FUN_100a8660(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x100a8678. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*piVar1 + 0x3e4))();
  return uVar2;
}



undefined4 FUN_100a8680(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 1000))();
    if (iVar2 != 0) {
                    // WARNING: Could not recover jumptable at 0x100a86a7. Too many branches
