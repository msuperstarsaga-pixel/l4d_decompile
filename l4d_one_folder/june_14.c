  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510be1 == '\0') {
    DAT_10510be1 = '\x01';
    iVar1 = FUN_102e28e0("CHudCloseCaption");
    local_18 = "topoffset";
    local_14 = "m_nTopOffset";
    local_10 = &DAT_1038a070;
    local_c = &DAT_103aef94;
    local_4 = &LAB_100ea480;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100ed910(int *param_1,wchar_t *param_2,float param_3,undefined4 param_4,undefined4 param_5,
            char param_6)

{
  wchar_t wVar1;
  char cVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  float fVar7;
  wchar_t *pwVar8;
  bool bVar9;
  float10 fVar10;
  wchar_t *pwStack_241c;
  float fStack_2418;
  undefined4 uStack_2414;
  float fStack_2410;
  uint uStack_240c;
  float fStack_2408;
  int *local_2404;
  undefined1 auStack_2400 [512];
  wchar_t awStack_2200 [256];
  wchar_t wStack_2000;
  undefined1 auStack_1ffe [8186];
  undefined4 uStack_4;
  
  uStack_4 = 0x100ed91a;
  local_2404 = param_1;
  if (param_6 == '\0') {
    iVar3 = 0;
    if ((_DAT_10510c0c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_10510c14) == 0) {
      (**(code **)(*param_1 + 0x20))();
      return;
    }
    if ((char)param_1[0x73] != '\0') {
      return;
    }
  }
  cVar2 = FUN_100ea7d0();
  if (cVar2 != '\0') {
    return;
  }
  iVar3 = 0;
  if ((_DAT_10510dec & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar3 + 3) * 0x10 + DAT_10510df4) != 0) &&
     (cVar2 = FUN_100ea810(param_2,&DAT_103aeff4), cVar2 != '\0')) {
    return;
  }
  uStack_240c = CONCAT31(uStack_240c._1_3_,1);
  iVar3 = _wcsncmp(param_2,L"!!!",3);
  if (iVar3 == 0) {
    uStack_240c = uStack_240c & 0xffffff00;
  }
  iVar3 = _wcsncmp(param_2,L"-->",3);
  if (iVar3 == 0) {
    uStack_240c = uStack_240c & 0xffffff00;
    iVar3 = 0;
    if ((_DAT_10510d74 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_10510d7c) < 2) {
      iVar3 = 0;
      if ((_DAT_10510d74 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_10510d7c) == 1) {
        Msg("Missing caption for \'%s\'\n",param_4);
        return;
      }
      return;
    }
  }
  iVar3 = 0;
  if ((_DAT_10510c84 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_2418 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10510c8c) + param_3;
  fStack_2408 = 0.0;
  if (0 < param_1[0x54]) {
    fVar7 = *(float *)(*(int *)(param_1[0x51] + -4 + param_1[0x54] * 4) + 0x2004);
    if (fStack_2418 < fVar7) {
      fStack_2408 = fVar7 - fStack_2418;
    }
    if (fStack_2418 <= fVar7) {
      fStack_2418 = fVar7;
    }
  }
  fStack_2410 = 0.0;
  uStack_2414 = 0;
  pwVar5 = &wStack_2000;
  do {
    pwStack_241c = param_2;
    if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
      pwVar6 = &wStack_2000;
      *pwVar5 = L'\0';
      do {
        wVar1 = *pwVar6;
        pwVar6 = pwVar6 + 1;
      } while (wVar1 != L'\0');
      if ((int)pwVar6 - (int)auStack_1ffe >> 1 != 0) {
        iVar3 = FUN_10001310(0x2034);
        if (iVar3 == 0) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = (float)FUN_100ed2c0(&wStack_2000,fStack_2418,fStack_2408,fStack_2410,uStack_240c,
                                      param_5);
        }
        fStack_2418 = fVar7;
        FUN_100608e0(local_2404[0x54],&fStack_2418);
        cVar2 = FUN_100ea810(&wStack_2000,&DAT_103aeff4);
        if (cVar2 != '\0') {
          *(undefined4 *)((int)fVar7 + 0x2000) = 0;
        }
        cVar2 = FUN_100ea710(&wStack_2000,&DAT_103aefb4,&uStack_2414);
        if (cVar2 != '\0') {
          *(undefined4 *)((int)fVar7 + 0x2004) = uStack_2414;
          *(undefined4 *)((int)fVar7 + 0x2008) = uStack_2414;
        }
      }
      return;
    }
    cVar2 = FUN_100ea650(&pwStack_241c,awStack_2200,auStack_2400);
    pwVar6 = pwStack_241c;
    if (cVar2 == '\0') {
LAB_100edcb4:
      *pwVar5 = *pwStack_241c;
      pwVar5 = pwVar5 + 1;
    }
    else {
      pwVar8 = L"delay";
      pwVar4 = awStack_2200;
      do {
        wVar1 = *pwVar4;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_100edb76:
          iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_100edb7b;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar4[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_100edb76;
        pwVar4 = pwVar4 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar3 = 0;
LAB_100edb7b:
      if (iVar3 != 0) {
        iVar3 = (int)pwStack_241c - (int)param_2 >> 1;
        while (iVar3 = iVar3 + -1, -1 < iVar3) {
          *pwVar5 = *param_2;
          pwVar5 = pwVar5 + 1;
          param_2 = param_2 + 1;
        }
        goto LAB_100edcb4;
      }
      *pwVar5 = L'\0';
      pwVar5 = &wStack_2000;
      do {
        wVar1 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar1 != L'\0');
      if ((int)pwVar5 - (int)auStack_1ffe >> 1 != 0) {
        iVar3 = FUN_10001310(0x2034);
        if (iVar3 == 0) {
          pwVar5 = (wchar_t *)0x0;
        }
        else {
          pwVar5 = (wchar_t *)
                   FUN_100ed2c0(&wStack_2000,fStack_2418,fStack_2408,fStack_2410,uStack_240c,param_5
                               );
        }
        pwStack_241c = pwVar5;
        FUN_100608e0(local_2404[0x54],&pwStack_241c);
        cVar2 = FUN_100ea810(&wStack_2000,&DAT_103aeff4);
        if (cVar2 != '\0') {
          pwVar5[0x1000] = L'\0';
          pwVar5[0x1001] = L'\0';
        }
        cVar2 = FUN_100ea710(&wStack_2000,&DAT_103aefb4,&uStack_2414);
        if (cVar2 != '\0') {
          *(undefined4 *)(pwVar5 + 0x1002) = uStack_2414;
        }
      }
      pwVar5 = &wStack_2000;
      fVar10 = (float10)FUN_10325760(auStack_2400,0);
      if ((float10)0 <= fVar10) {
        fVar10 = (float10)FUN_10325760(auStack_2400,0);
        fStack_2410 = (float)fVar10;
      }
      else {
        fStack_2410 = (float)(float10)0;
      }
    }
    param_2 = pwVar6 + 1;
  } while( true );
}



void FUN_100eddc0(undefined4 param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBX;
  undefined1 uStack00000000;
  
  (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_2 + 0x100c));
  **(undefined2 **)(param_2 + 0x1000) = 0;
  psVar2 = param_2;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  if ((int)psVar2 - (int)(param_2 + 1) >> 1 != 0) {
    puVar3 = (undefined4 *)FUN_10001310(0x24);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[4] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *(undefined1 *)(puVar3 + 5) = 0;
      *(undefined1 *)((int)puVar3 + 0x15) = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      *(undefined1 *)(puVar3 + 8) = 0xff;
      *(undefined1 *)((int)puVar3 + 0x21) = 0xff;
      *(undefined1 *)((int)puVar3 + 0x22) = 0xff;
      *(undefined1 *)((int)puVar3 + 0x23) = 0xff;
    }
    FUN_100ea4a0(param_2);
    puVar3[8] = *(undefined4 *)(param_2 + 0x1009);
    *(char *)(puVar3 + 5) = (char)param_2[0x1008];
    *(undefined1 *)((int)puVar3 + 0x15) = *(undefined1 *)((int)param_2 + 0x2011);
    puVar3[2] = *(undefined4 *)(param_2 + 0x1006);
    iVar4 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_2 + 0x100c));
    puVar3[3] = iVar4;
    uVar5 = *(undefined4 *)(param_2 + 0x1002);
    puVar3[1] = *(undefined4 *)(param_2 + 0x1004);
    *puVar3 = uVar5;
    uVar5 = *(undefined4 *)(param_2 + 0x100c);
    puVar3[4] = 0;
    puVar3[7] = uVar5;
    iVar6 = *(int *)(unaff_EBX + 0x2018);
    if (iVar6 <= *(int *)(param_2 + 0x1004) + iVar4) {
      iVar6 = *(int *)(param_2 + 0x1004) + iVar4;
    }
    iVar4 = *(int *)(unaff_EBX + 0x2014);
    if (*(int *)(unaff_EBX + 0x2014) <= *(int *)(param_2 + 0x1006) + *(int *)(param_2 + 0x1002)) {
      iVar4 = *(int *)(param_2 + 0x1006) + *(int *)(param_2 + 0x1002);
    }
    *(int *)(unaff_EBX + 0x2018) = iVar6;
    *(int *)(unaff_EBX + 0x2014) = iVar4;
    FUN_100608e0(*(undefined4 *)(unaff_EBX + 0x202c),&uStack00000000);
    uVar5 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_2 + 0x100c));
    FUN_100ea980(uVar5);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_100edf30(int param_1,int param_2,wchar_t *param_3)

{
  wchar_t wVar1;
  undefined4 uVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  int iVar9;
  wchar_t *pwVar10;
  uint uVar11;
  size_t _Count;
  bool bVar12;
  wchar_t *local_2484;
  wchar_t *local_2480;
  undefined1 local_247c;
  undefined1 uStack_247b;
  undefined1 uStack_247a;
  undefined1 uStack_2479;
  undefined4 local_2478;
  undefined1 local_2474;
  undefined1 local_2473;
  undefined1 local_2472;
  undefined1 local_2471;
  int local_2470;
  undefined4 local_246c;
  int local_2468;
  int local_2464;
  undefined4 local_2460;
  int local_245c;
  wchar_t local_2458;
  undefined2 local_2456;
  int local_2454;
  int local_2450;
  undefined1 local_244c [4];
  undefined1 local_2448 [4];
  int iStack_2444;
  undefined1 local_2440 [4];
  undefined1 local_243c [4];
  undefined1 local_2438 [4];
  undefined1 local_2434 [4];
  undefined1 local_2430 [4];
  undefined1 local_242c [4];
  undefined1 local_2428 [4];
  undefined1 local_2424 [4];
  undefined1 auStack_2420 [4];
  wchar_t local_241c [256];
  wchar_t local_221c [256];
  undefined1 local_201c [8192];
  wchar_t *pwStack_1c;
  int iStack_18;
  int iStack_10;
  char local_c;
  char local_b;
  undefined4 local_a;
  undefined1 local_6;
  undefined4 local_4;
  
  local_4 = 0x100edf3a;
  local_2450 = param_1;
  FUN_100eb000();
  iVar9 = 0;
  pwVar10 = (wchar_t *)0x0;
  local_2470 = 0;
  local_246c = 0;
  local_2468 = 0;
  local_2464 = 0;
  local_2460 = 0;
  local_245c = -1;
  local_2484 = param_3;
  do {
    if ((local_2484 == (wchar_t *)0x0) || (*local_2484 == L'\0')) {
      local_6 = 1;
      FUN_100eddc0(param_3,local_201c);
      *(undefined1 *)(param_3 + 0x100e) = 1;
      if ((-1 < local_2468) && (local_2470 != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_2470);
      }
      return;
    }
    cVar4 = FUN_100ea650(&local_2484,local_241c,local_221c);
    if (cVar4 == '\0') {
      if (local_c == '\0') {
        if (local_b == '\0') {
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
      }
      else {
        iVar9 = (local_b != '\0') + 2;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x158 + iVar9 * 4);
      local_2458 = *local_2484;
      local_2456 = 0;
      local_4 = uVar2;
      (**(code **)(*DAT_105831a8 + 0x120))(uVar2,&local_2458,&local_2454,local_2424);
      if (param_2 < iStack_10 + iStack_18 + local_2454) {
        if ((pwVar10 == (wchar_t *)0x0) || (local_2480 = pwVar10 + 1, local_2484 < local_2480)) {
          local_6 = 1;
          FUN_100eddc0(param_3,local_201c);
        }
        else {
          uVar11 = (int)local_2484 - (int)pwVar10 >> 1;
          _Count = uVar11 - 1;
          pwStack_1c = pwStack_1c + (-1 - _Count);
          iStack_10 = local_245c;
          lVar3 = (ulonglong)uVar11 * 2;
          pwVar10 = (wchar_t *)
                    FUN_10001310(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
          _wcsncpy(pwVar10,local_2480,_Count);
          pwVar10[_Count] = L'\0';
          local_6 = 1;
          FUN_100eddc0(param_3,local_201c);
          _wcsncpy(pwStack_1c,pwVar10,_Count);
          pwStack_1c = pwStack_1c + _Count;
          (**(code **)(*DAT_105831a8 + 0x120))(uVar2,pwVar10,&iStack_2444,auStack_2420);
          iStack_10 = iStack_2444;
          FUN_100012f0(pwVar10);
          pwVar10 = (wchar_t *)0x0;
          local_245c = -1;
          param_1 = local_2450;
        }
      }
      pwVar7 = local_2484;
      *pwStack_1c = *local_2484;
      pwStack_1c = pwStack_1c + 1;
      iStack_10 = iStack_10 + local_2454;
      iVar9 = _iswspace(*local_2484);
      if (iVar9 != 0) {
        local_245c = iStack_10;
        pwVar10 = pwVar7;
      }
      iVar9 = local_2464;
    }
    else {
      pwVar8 = L"cr";
      pwVar7 = local_241c;
      do {
        wVar1 = *pwVar7;
        bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_100edfed:
          iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          goto LAB_100edff2;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar7[1];
        bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_100edfed;
        pwVar7 = pwVar7 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar5 = 0;
LAB_100edff2:
      if (iVar5 == 0) {
        local_6 = 1;
        FUN_100eddc0(param_3,local_201c);
      }
      else {
        pwVar8 = L"clr";
        pwVar7 = local_241c;
        do {
          wVar1 = *pwVar7;
          bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
          if (wVar1 != *pwVar8) {
LAB_100ee049:
            iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_100ee04e;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar7[1];
          bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
          if (wVar1 != pwVar8[1]) goto LAB_100ee049;
          pwVar7 = pwVar7 + 2;
          pwVar8 = pwVar8 + 2;
        } while (wVar1 != L'\0');
        iVar5 = 0;
LAB_100ee04e:
        if (iVar5 == 0) {
          FUN_100eddc0(param_3,local_201c);
          if ((local_221c[0] == L'\0') && (1 < iVar9)) {
            FUN_100eb7e0(iVar9 + -1);
            goto LAB_100ee220;
          }
          iVar5 = FID_conflict__swscanf(local_221c,L"%i,%i,%i",local_2438,local_2440,local_242c);
          if (iVar5 == 3) {
            local_2478 = (wchar_t *)
                         CONCAT13(0xff,CONCAT21(CONCAT11(local_242c[0],local_2440[0]),local_2438[0])
                                 );
            local_2480 = local_2478;
            FUN_100608e0(iVar9,&local_2480);
            local_a = *(undefined4 *)(local_2470 + -4 + local_2464 * 4);
            iVar9 = local_2464;
          }
        }
        else {
          pwVar8 = L"playerclr";
          pwVar7 = local_241c;
          do {
            wVar1 = *pwVar7;
            bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
            if (wVar1 != *pwVar8) {
LAB_100ee136:
              iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_100ee13b;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar7[1];
            bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
            if (wVar1 != pwVar8[1]) goto LAB_100ee136;
            pwVar7 = pwVar7 + 2;
            pwVar8 = pwVar8 + 2;
          } while (wVar1 != L'\0');
          iVar5 = 0;
LAB_100ee13b:
          if (iVar5 == 0) {
            FUN_100eddc0(param_3,local_201c);
            if ((local_221c[0] == L'\0') && (1 < iVar9)) {
              FUN_100eb7e0(iVar9 + -1);
            }
            else {
              iVar5 = FID_conflict__swscanf
                                (local_221c,L"%i,%i,%i:%i,%i,%i",local_244c,local_2430,local_2428,
                                 local_2434,local_243c,local_2448);
              if (iVar5 != 6) goto LAB_100ee4e6;
              if (*(char *)((int)param_3 + 0x201d) == '\0') {
                local_2474 = local_2434[0];
                local_2473 = local_243c[0];
                local_2472 = local_2448[0];
                local_2471 = 0xff;
                puVar6 = (uint *)&local_2474;
              }
              else {
                local_247c = local_244c[0];
                uStack_247b = local_2430[0];
                uStack_247a = local_2428[0];
                uStack_2479 = 0xff;
                puVar6 = (uint *)&local_247c;
              }
              local_2480 = (wchar_t *)*puVar6;
              FUN_100608e0(iVar9,&local_2480);
            }
LAB_100ee220:
            local_a = *(undefined4 *)(local_2470 + -4 + local_2464 * 4);
            iVar9 = local_2464;
          }
          else {
            pwVar8 = L"I";
            pwVar7 = local_241c;
            do {
              wVar1 = *pwVar7;
              bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
              if (wVar1 != *pwVar8) {
LAB_100ee267:
                iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                goto LAB_100ee26c;
              }
              if (wVar1 == L'\0') break;
              wVar1 = pwVar7[1];
              bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
              if (wVar1 != pwVar8[1]) goto LAB_100ee267;
              pwVar7 = pwVar7 + 2;
              pwVar8 = pwVar8 + 2;
            } while (wVar1 != L'\0');
            iVar5 = 0;
LAB_100ee26c:
            if (iVar5 == 0) {
              FUN_100eddc0(param_3,local_201c);
              local_b = local_b == '\0';
            }
            else {
              pwVar8 = L"B";
              pwVar7 = local_241c;
              do {
                wVar1 = *pwVar7;
                bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
                if (wVar1 != *pwVar8) {
LAB_100ee2cd:
                  iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                  goto LAB_100ee2d2;
                }
                if (wVar1 == L'\0') break;
                wVar1 = pwVar7[1];
                bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
                if (wVar1 != pwVar8[1]) goto LAB_100ee2cd;
                pwVar7 = pwVar7 + 2;
                pwVar8 = pwVar8 + 2;
              } while (wVar1 != L'\0');
              iVar5 = 0;
LAB_100ee2d2:
              if (iVar5 == 0) {
                FUN_100eddc0(param_3,local_201c);
                local_c = local_c == '\0';
              }
            }
          }
        }
      }
    }
LAB_100ee4e6:
    local_2484 = local_2484 + 1;
  } while( true );
}



void __fastcall FUN_100ee550(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*puVar2);
        FUN_100012f0(puVar2[3]);
        FUN_100012f0(puVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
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
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x18) = iVar1;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



void __thiscall FUN_100ee630(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_20 [32];
  
  piVar1 = param_2;
  iVar2 = RandomInt(0,param_2[3] + -1);
  uVar3 = RandomInt(0,*(int *)(iVar2 * 0x54 + 0x28 + *piVar1) + -1);
  puVar4 = (undefined4 *)FUN_10001310(0x10);
  puVar6 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[1] = 0xffffffff;
    puVar4[2] = 0xffffffff;
    puVar6 = puVar4;
  }
  param_2 = puVar6;
  FUN_102c5470(auStack_20,0x20,&DAT_1038254c,uVar3);
  uVar5 = FUN_10003590(auStack_20);
  *puVar6 = uVar5;
  puVar6[1] = uVar3;
  puVar6[3] = 0;
  puVar6[2] = iVar2;
  FUN_100608e0(*(undefined4 *)(param_1 + 0x14),&param_2);
  return;
}



undefined4 __thiscall FUN_100ee6d0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_c [12];
  
  FUN_100eace0(param_3);
  iVar1 = *(int *)((int)param_2 + 0xc);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_100eb820(local_c);
      if (iVar2 != -1) {
        if (iVar1 <= iVar5) {
          return 0;
        }
        puVar3 = (undefined4 *)FUN_10001310(0x10);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = 0;
          puVar3[1] = 0xffffffff;
          puVar3[2] = 0xffffffff;
          puVar3[3] = 0;
        }
        param_2 = puVar3;
        uVar4 = FUN_10003590(param_3);
        *puVar3 = uVar4;
        puVar3[1] = iVar2;
        puVar3[3] = 0;
        puVar3[2] = iVar5;
        FUN_100608e0(*(undefined4 *)(param_1 + 0x14),&param_2);
        return 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return 0;
}



void __fastcall FUN_100ee7a0(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(ushort *)(param_1 + 0x110);
  while (uVar2 != 0xffff) {
    iVar4 = (uint)uVar2 * 8;
    iVar3 = *(int *)(iVar4 + *(int *)(param_1 + 0x104));
    if (iVar3 != 0) {
      FUN_100ee550();
      FUN_100012f0(iVar3);
    }
    uVar2 = *(ushort *)(*(int *)(param_1 + 0x104) + 6 + iVar4);
  }
  piVar1 = (int *)(param_1 + 0x104);
  FUN_100fb6d0();
  if (-1 < *(int *)(param_1 + 0x10c)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  *(undefined2 *)(param_1 + 0x114) = 0xffff;
  *(undefined2 *)(param_1 + 0x118) = 0xffff;
  *(int *)(param_1 + 0x11c) = *piVar1;
  return;
}



void FUN_100ee840(void)

{
  FUN_100ea8b0();
  FUN_100ec8a0();
  FUN_100ee7a0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100ee860(int *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 in_FPUControlWord;
  float10 fVar11;
  float10 extraout_ST0;
  float10 fVar12;
  float10 extraout_ST0_00;
  float10 fVar13;
  float10 extraout_ST1;
  char cStack_e1;
  int iStack_e0;
  int iStack_d4;
  int iStack_cc;
  undefined4 uStack_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined4 uStack_a8;
  int local_a4;
  int local_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int local_80;
  int *local_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60 [3];
  int local_54 [3];
  int *local_48;
  int iStack_44;
  
  FUN_102d0100(local_54,local_60);
  iVar8 = 0;
  if ((*(char *)((int)param_1 + 0x19a) != '\0') && (local_b8 = 0, 0 < param_1[100])) {
    local_b0 = 0;
    do {
      local_bc = *(int *)(local_b0 + 0x40 + param_1[0x61]);
      iVar7 = 0;
      iVar9 = 0x32;
      if (0 < local_bc) {
        do {
          FUN_100ed400(local_b8,iVar7,(int)&uStack_c4 + 3,(int)&uStack_a8 + 3,&local_c0);
          if (uStack_c4._3_1_ == '\0') {
            local_a0 = 0x7f000000;
            (**(code **)(*DAT_105831a8 + 0x28))(0x7f000000);
          }
          else {
            if (uStack_a8._3_1_ == '\0') {
              if ((char)local_c0 != '\0') {
                local_b4 = 0x7f00ff00;
                (**(code **)(*DAT_105831a8 + 0x28))(0x7f00ff00);
                goto LAB_100ee998;
              }
              local_ac = 0x7f00ffff;
              uVar5 = 0x7f00ffff;
            }
            else {
              local_a4 = 0x7fff0000;
              uVar5 = 0x7fff0000;
            }
            (**(code **)(*DAT_105831a8 + 0x28))(uVar5);
          }
LAB_100ee998:
          (**(code **)(*DAT_105831a8 + 0x30))(iVar9,iVar8,iVar9 + 8,iVar8 + 8);
          iVar9 = iVar9 + 9;
          if (399 < iVar9) {
            iVar9 = 0x32;
            iVar8 = iVar8 + 9;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_bc);
      }
      local_b0 = local_b0 + 0x54;
      local_b8 = local_b8 + 1;
      iVar8 = iVar8 + 9;
    } while (local_b8 < param_1[100]);
  }
  local_7c = (int *)param_1[0x60];
  local_ac = (local_60[0] - (int)local_7c) + -0x18;
  local_b8 = param_1[0x47];
  local_54[2] = local_54[0];
  local_80 = local_54[0];
  local_bc = local_54[0] + -0x18;
  iVar8 = 0;
  local_54[1] = 0;
  iStack_44 = local_60[0];
  iStack_84 = 0;
  uStack_78 = (float)local_60[0];
  piStack_9c = (int *)0x0;
  uStack_98 = 0;
  uStack_94 = 0;
  iStack_90 = 0;
  iStack_8c = 0;
  local_b0 = 0;
  local_c0 = 0;
  local_48 = local_7c;
  if (local_b8 < 1) {
LAB_100eeb9b:
    fVar2 = 0.0;
  }
  else {
    do {
      iVar7 = *(int *)(param_1[0x44] + local_c0 * 4);
      if (*(float *)(iVar7 + 0x2000) <= 0.0) {
        if (*(char *)(iVar7 + 0x201c) == '\0') {
          FUN_100edf30(local_bc,iVar7);
        }
        iVar9 = *(int *)(iVar7 + 0x2018);
        iStack_6c = *(int *)(iVar7 + 0x2014);
        iVar8 = iVar8 + iVar9;
        if (local_b0 < iStack_6c) {
          local_b0 = iStack_6c;
        }
        iStack_70 = iVar9;
        iStack_68 = iVar7;
        FUN_10088e50(iStack_90,&iStack_70);
        piVar1 = piStack_9c;
        if (iVar9 <= local_ac) {
          iVar7 = iStack_90;
          while (local_ac < iVar8) {
            iVar9 = 0;
            if ((_DAT_10510fac & 0x200) != 0) {
              iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (iVar7 <= *(int *)((iVar9 + 3) * 0x10 + DAT_10510fb4)) break;
            iVar8 = iVar8 - *piVar1;
            iVar7 = iVar7 + -1;
            *(undefined4 *)(piVar1[2] + 0x2004) = 0;
            if (0 < iVar7) {
              _memmove(piVar1,piVar1 + 3,iVar7 * 0xc);
            }
          }
          iStack_90 = iVar7;
        }
      }
      local_c0 = local_c0 + 1;
    } while (local_c0 < local_b8);
    fVar2 = 1.0;
    if (iStack_90 < 1) goto LAB_100eeb9b;
  }
  iVar7 = iStack_90;
  uVar10 = (uint)uStack_c4;
  fVar13 = (float10)1;
  if (iVar8 <= param_1[0x4e]) {
    iVar8 = param_1[0x4e];
  }
  if (iVar8 != param_1[0x4f]) {
    param_1[0x4f] = iVar8;
    param_1[0x53] = *(int *)(PTR_DAT_104aa844 + 0xc);
    param_1[0x54] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + (float)param_1[0x58]);
  }
  if ((float)param_1[0x51] != fVar2) {
    param_1[0x51] = (int)fVar2;
    param_1[0x53] = *(int *)(PTR_DAT_104aa844 + 0xc);
    param_1[0x54] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + (float)param_1[0x58]);
  }
  if (((iStack_90 == 0) && (param_1[0x4f] == param_1[0x50])) &&
     ((float)param_1[0x52] == (float)param_1[0x51])) {
    param_1[0x53] = 0;
    param_1[0x54] = 0;
    FUN_101499e0();
    return;
  }
  uStack_c4 = (float)((uint)uStack_c4 & 0xffffff);
  if ((((float)param_1[0x54] == 0.0) || ((float)param_1[0x53] == 0.0)) ||
     ((float)param_1[0x54] <= (float)param_1[0x53])) {
    param_1[0x50] = param_1[0x4f];
    fVar13 = (float10)(float)param_1[0x51];
  }
  else {
    iVar9 = param_1[0x50];
    local_bc = param_1[0x4f] - iVar9;
    uStack_c4 = (float)CONCAT13(1,(int3)uVar10);
    fVar11 = (float10)(float)param_1[0x51] - (float10)(float)param_1[0x52];
    if (0.0 <= (float)local_bc) {
      uStack_c4 = (float)(uVar10 & 0xffffff);
    }
    iVar3 = FUN_10323720();
    param_1[0x50] = iVar3 + iVar9;
    fVar12 = extraout_ST0 * extraout_ST1 + (float10)(float)param_1[0x52];
    if (fVar12 <= fVar11) {
      if (fVar12 < fVar13) goto LAB_100eed66;
    }
    else {
      fVar12 = fVar11;
    }
    fVar13 = fVar12;
  }
LAB_100eed66:
  param_1[0x52] = (int)(float)fVar13;
  uVar10 = (iStack_44 - param_1[0x50]) - 0x18;
  (**(code **)(*param_1 + 0xe0))(auStack_74);
  piVar1 = local_7c;
  uStack_c4 = (float)CONCAT22(uStack_c4._2_2_,in_FPUControlWord);
  local_c0 = (int)ROUND((float)param_1[0x56]);
  uStack_78 = (float)CONCAT13((char)local_c0,(undefined3)uStack_78);
  uVar10 = ((int)uVar10 < 1) - 1 & uVar10;
  (**(code **)(*param_1 + 0x21c))
            (iStack_88,uVar10,iStack_84 - iStack_88,(int)local_7c - uVar10,uStack_78,param_1[0x52],0
            );
  if (iVar7 != 0) {
    local_a4 = local_a4 + 0xc;
    local_a0 = local_a0 + -0xc;
    iVar9 = param_1[0x50];
    if (cStack_e1 != '\0') {
      iVar9 = iVar8;
    }
    iStack_e0 = 0;
    if (0 < iVar7) {
      local_7c = param_1 + -0xd;
      iVar8 = (int)piVar1 + (-0xc - iVar9);
      do {
        piVar1 = (int *)(local_bc + iStack_e0 * 0xc);
        if ((iStack_e0 == 0) && (0.0 < *(float *)(piVar1[2] + 0x200c))) {
          fVar2 = *(float *)(piVar1[2] + 0x2004) - *(float *)(piVar1[2] + 0x200c);
          if (fVar2 < 0.0) {
            fVar2 = 0.0;
          }
          *(float *)(piVar1[2] + 0x2004) = fVar2;
          *(undefined4 *)(piVar1[2] + 0x200c) = 0;
        }
        iVar7 = *piVar1;
        uStack_c4 = 1.0;
        iVar9 = piVar1[2];
        local_c0 = -1;
        if (iStack_cc < iVar7) {
          iStack_d4 = *(int *)(iVar9 + 0x202c);
          iVar3 = 0;
          iVar8 = 0;
          if (0 < iStack_d4) {
            piVar4 = *(int **)(iVar9 + 0x2020);
            do {
              iVar3 = iVar3 + *(int *)(*piVar4 + 0xc);
              iVar8 = iVar8 + 1;
              if (iVar7 - iStack_cc <= iVar3) {
                iStack_d4 = iVar8;
                break;
              }
              piVar4 = piVar4 + 1;
            } while (iVar8 < iStack_d4);
          }
          uStack_78 = (float)iStack_d4;
          iVar8 = 0;
          iStack_d4 = 0;
          uStack_78 = *(float *)(iVar9 + 0x2008) / uStack_78;
          uStack_a8 = *(float *)(iVar9 + 0x2008) - *(float *)(iVar9 + 0x2004);
          FUN_10324800((double)(uStack_a8 / uStack_78));
          iVar3 = FUN_10323720();
          if (iVar3 != 0) {
            iVar8 = 0;
            if (0 < iVar3) {
              piVar4 = *(int **)(iVar9 + 0x2020);
              iVar6 = iVar3;
              do {
                iStack_d4 = iVar8;
                iVar8 = iStack_d4 + *(int *)(*piVar4 + 0xc);
                piVar4 = piVar4 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            fVar13 = (float10)uStack_a8 - (float10)iVar3 * (float10)uStack_78;
            if ((float10)0.5 <= fVar13) {
              if (fVar13 < (float10)1) {
                fVar13 = (fVar13 - (float10)0.5) * (float10)4.0;
                if (fVar13 <= (float10)1) {
                  if (fVar13 < extraout_ST0_00) {
                    fVar13 = (float10)0;
                  }
                }
                else {
                  fVar13 = (float10)1;
                }
                uStack_a8 = (float)(iVar8 - iStack_d4);
                FUN_10325540((double)(fVar13 * (float10)(int)uStack_a8));
                iVar8 = FUN_10323720();
              }
            }
            else {
              iVar8 = *(int *)(*(int *)(iVar9 + 0x2020) + -4 + iVar3 * 4);
              local_c0 = iVar3 + -1;
              if (extraout_ST0_00 == (float10)*(float *)(iVar8 + 0x10)) {
                *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
              }
              fVar13 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) -
                       (float10)*(float *)(iVar8 + 0x10);
              fVar13 = (float10)1 - (fVar13 + fVar13);
              iVar8 = iStack_d4;
              if (fVar13 <= (float10)1) {
                if (fVar13 < extraout_ST0_00) {
                  fVar13 = (float10)0;
                }
                uStack_c4 = (float)fVar13;
              }
              else {
                uStack_c4 = 1.0;
              }
            }
          }
          iVar8 = 2 - iVar8;
        }
        iVar7 = iVar7 + iVar8;
        iStack_8c = piVar1[1] + 6 + local_a4;
        iStack_90 = local_a4;
        iStack_88 = iVar8;
        iStack_84 = iVar7;
        FUN_100eb070(&iStack_90,&iStack_70,iVar9,local_c0,uStack_c4);
        if (iStack_64 <= iVar7) break;
        iStack_e0 = iStack_e0 + 1;
        iVar8 = iVar7;
      } while (iStack_e0 < local_b0);
    }
  }
  if ((-1 < local_b4) && (local_bc != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  return;
}



void __fastcall FUN_100ef160(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x150);
  while (0 < iVar1) {
    iVar1 = **(int **)(param_1 + 0x144);
    if (iVar1 != 0) {
      FUN_100ed380();
      FUN_100012f0(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x150) + -1;
    if (0 < iVar1) {
      _memmove(*(void **)(param_1 + 0x144),(void *)((int)*(void **)(param_1 + 0x144) + 4),iVar1 * 4)
      ;
    }
    *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
    iVar1 = *(int *)(param_1 + 0x150);
  }
  FUN_100ee7a0();
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  return;
}



undefined4 __thiscall FUN_100ef1e0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100eb8d0(param_2,&local_4,&param_2);
  uVar3 = FUN_101115d0();
  FUN_100ed590((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



int __thiscall FUN_100ef250(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100eba80(param_2,&local_4,&param_2);
  iVar3 = FUN_100ebb70();
  FUN_100ed600(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(iVar3 * 0x20 + 0x10 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
  }
  return iVar3;
}



int __thiscall FUN_100ef2c0(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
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
  if (param_2 * 0x54 + *param_1 != 0) {
    FUN_100ed670();
  }
  return param_2;
}



uint __thiscall FUN_100ef330(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_EBX;
  int iVar4;
  int local_12c;
  int local_128;
  undefined4 local_124;
  char *local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  char local_100 [256];
  
  iVar4 = param_2 * 0x54;
  uVar2 = FUN_102cb670();
  iVar1 = *(int *)(param_1 + 0x14);
  local_108 = param_3;
  local_10c = param_2;
  uVar3 = FUN_100ec360(&local_10c);
  if ((uVar3 & 0xffff) == 0xffff) {
    FUN_102c53f0(local_100,uVar2,0x100);
    FUN_102c5240(local_100,0x5c);
    __strlwr(local_100);
    local_110 = *(int *)(iVar4 + 0x44 + *(int *)(param_1 + 0x14));
    local_120 = local_100;
    local_114 = local_110 * param_3 + *(int *)(iVar4 + *(int *)(param_1 + 0x14) + 0x4c);
    local_118 = param_3;
    local_11c = param_2;
    local_124 = FUN_100eac60(&local_120,0);
    local_12c = param_2;
    local_128 = param_3;
    uVar3 = FUN_100ef1e0(&local_12c);
    return uVar3 & 0xffff;
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x54))
            (*(undefined4 *)(*(int *)(iVar1 + iVar4 + 4) + 0x10 + (uVar3 & 0xffff) * 0x14));
  return unaff_EBX;
}



void __thiscall
FUN_100ef450(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  undefined4 local_14;
  char *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  cVar5 = FUN_100ea9e0(param_2,&local_14);
  pcVar4 = param_3;
  local_8 = 0;
  local_4 = 0;
  local_10 = (char *)0x0;
  local_c = 0;
  pcVar1 = param_3 + 1;
  pcVar6 = param_3;
  do {
    cVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar3 != '\0');
  FUN_102cd5f0(&param_3);
  FUN_102cd610(&param_3,pcVar4,(int)pcVar6 - (int)pcVar1);
  FUN_102cd600(&param_3);
  local_10 = param_3;
  iVar7 = FUN_100ec7b0(&local_10);
  if (iVar7 == -1) {
    local_8 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    local_c = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
    local_4 = local_14;
    FUN_100ef250(&local_10);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x124) + 0x10 + iVar7 * 0x20;
    if (0.0 < *(float *)(*(int *)(param_1 + 0x124) + 0x1c + iVar7 * 0x20)) {
      if ((cVar5 != '\0') &&
         (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(iVar2 + 8) + *(float *)(iVar2 + 0xc))) {
        return;
      }
    }
    else if (*(int *)(PTR_DAT_104aa844 + 0x18) <= *(int *)(iVar2 + 4)) {
      return;
    }
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
  }
  FUN_100ed910(param_2,param_4,pcVar4,param_5,param_6);
  return;
}



void __thiscall FUN_100ef590(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[3] = 0;
  FUN_10088990(0,param_3,0);
  if (0 < param_3) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      *puVar2 = *(undefined4 *)(iVar3 + param_2);
      puVar2[1] = *(undefined4 *)(iVar3 + 4 + param_2);
      iVar1 = iVar3 + 8;
      iVar3 = iVar3 + 0xc;
      param_3 = param_3 + -1;
      puVar2[2] = *(undefined4 *)(iVar1 + param_2);
    } while (param_3 != 0);
  }
  return;
}



void __fastcall FUN_100ef5e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[3] + -1;
  if (iVar2 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar3 = iVar2 * 0x54;
  do {
    iVar4 = *param_1 + iVar3;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    if (-1 < *(int *)(iVar4 + 0x24)) {
      if (*(int *)(iVar4 + 0x1c) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar4 + 0x1c));
        *(undefined4 *)(iVar4 + 0x1c) = 0;
      }
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    iVar1 = *(int *)(iVar4 + 0x1c);
    *(int *)(iVar4 + 0x2c) = iVar1;
    if (-1 < *(int *)(iVar4 + 0x24)) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *(undefined4 *)(iVar4 + 0x1c) = 0;
      }
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    FUN_100ec470();
    *(undefined2 *)(iVar4 + 0x14) = 0xffff;
    if (-1 < *(int *)(iVar4 + 0xc)) {
      if (*(int *)(iVar4 + 4) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar4 + 4));
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    *(undefined2 *)(iVar4 + 0x16) = 0xffff;
    if (-1 < *(int *)(iVar4 + 0xc)) {
      if (*(int *)(iVar4 + 4) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar4 + 4));
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -0x54;
  } while (-1 < iVar2);
  param_1[3] = 0;
  return;
}



void __thiscall FUN_100ef6d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBX;
  int iVar7;
  char *pcVar8;
  int unaff_retaddr;
  char *local_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  char acStack_104 [260];
  
  iVar7 = param_3 * 0x54;
  iVar3 = FUN_102cb670();
  pcVar8 = (char *)(*(int *)(param_1 + 0x14) + iVar7);
  local_118 = pcVar8;
  uVar4 = FUN_100ef330(param_3,param_4);
  if (uVar4 != 0xffff) {
    iVar6 = (uVar4 & 0xffff) * 0x14;
    uVar2 = *(undefined4 *)(iVar6 + 0x10 + *(int *)(pcVar8 + 4));
    iVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(uVar2);
    if (iVar5 == 0) {
      FUN_102c53f0(acStack_104,uVar2,0x100);
      FUN_102c5240(acStack_104,0x5c);
      __strlwr(acStack_104);
      iVar5 = iVar7 + *(int *)(param_1 + 0x14);
      iStack_108 = *(int *)(iVar5 + 0x44);
      local_118 = acStack_104;
      iStack_10c = iStack_108 * param_3 + *(int *)(iVar5 + 0x4c);
      iStack_110 = param_3;
      iVar5 = *(int *)(iVar3 + 4);
      uStack_114 = param_2;
      unaff_EBX = FUN_100eac60(&local_118,0);
      *(undefined4 *)(iVar6 + 0x10 + iVar5) = unaff_EBX;
      iVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(unaff_EBX);
      if (iVar5 == 0) {
        return;
      }
    }
    bVar1 = *(byte *)(iVar5 + 0x10);
    if ((bVar1 & 2) != 0) {
      *(byte *)(iVar5 + 0x10) = bVar1 & 0xfe;
      if (unaff_retaddr != 0) {
        iVar6 = *(int *)(iVar3 + 4) + iVar6;
        FUN_100ec2b0(*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),iVar5);
      }
      (**(code **)(**(int **)(param_1 + 0x10) + 0x50))(unaff_EBX);
      return;
    }
    if ((bVar1 & 1) != 0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(unaff_EBX);
      return;
    }
    *(byte *)(iVar5 + 0x10) = bVar1 | 1;
    FUN_100ead50(uVar2,*(int *)(*(int *)(param_1 + 0x14) + 0x44 + iVar7) * param_3 +
                       *(int *)(*(int *)(param_1 + 0x14) + 0x4c + iVar7));
  }
  return;
}



void __thiscall FUN_100ef890(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
      iVar3 = *(int *)(iVar2 + 8);
      FUN_100ef6d0(param_2,iVar3,
                   *(undefined4 *)
                    (*(int *)(iVar3 * 0x54 + 0x1c + *param_3) + 4 + *(int *)(iVar2 + 4) * 0xc));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



void __thiscall FUN_100ef8f0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar3 * 4);
      if (*(int *)(iVar2 + 0xc) == 0) {
        FUN_100ef6d0(param_2,*(int *)(iVar2 + 8),
                     *(undefined4 *)
                      (*(int *)(*(int *)(iVar2 + 8) * 0x54 + 0x1c + *param_3) + 4 +
                      *(int *)(iVar2 + 4) * 0xc));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_100ef960(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  short *psVar7;
  uint local_220c;
  undefined1 local_2200 [512];
  short local_2000;
  undefined1 local_1ffe [8186];
  undefined4 uStack_4;
  
  uStack_4 = 0x100ef96a;
  uVar6 = (uint)*(ushort *)(param_1 + 0x110);
  if (uVar6 != 0xffff) {
    do {
      FUN_100ef8f0(param_1,param_1 + 0x1b8);
      uVar6 = (uint)*(ushort *)(uVar6 * 8 + 6 + *(int *)(param_1 + 0x104));
    } while (uVar6 != 0xffff);
  }
  if (*(ushort *)(param_1 + 0x110) != 0xffff) {
    local_220c = (uint)*(ushort *)(param_1 + 0x110);
    do {
      iVar2 = *(int *)(param_1 + 0x104);
      iVar4 = local_220c * 8;
      uVar6 = (uint)*(ushort *)(iVar2 + 6 + iVar4);
      puVar3 = *(undefined4 **)(iVar2 + iVar4);
      cVar5 = FUN_100eb390(&local_2000,0x2000);
      if (cVar5 == '\0') {
        return;
      }
      if (local_2000 != 0) {
        FUN_100eb490(local_2200,0x200);
        if ((*(byte *)(puVar3 + 1) & 1) == 0) {
          FUN_100ef450(&local_2000,local_2200,*puVar3,*(byte *)(puVar3 + 1) >> 1 & 1,
                       *(byte *)(puVar3 + 1) >> 2 & 1);
        }
        else {
          psVar7 = &local_2000;
          do {
            sVar1 = *psVar7;
            psVar7 = psVar7 + 1;
          } while (sVar1 != 0);
          if ((int)psVar7 - (int)local_1ffe >> 1 != 0) {
            FUN_100ed910(&local_2000,(float)(puVar3[5] + 1) * 0.75,local_2200,0,0);
          }
        }
      }
      FUN_100e9170(local_220c);
      *(undefined2 *)(*(int *)(param_1 + 0x104) + 6 + iVar4) = *(undefined2 *)(param_1 + 0x114);
      *(undefined2 *)(param_1 + 0x114) = (undefined2)local_220c;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_100ee550();
        FUN_100012f0(puVar3);
      }
      local_220c = uVar6;
    } while (uVar6 != 0xffff);
  }
  return;
}



void __fastcall FUN_100efb10(float *param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float *local_4;
  
  local_4 = param_1;
  pfVar1 = (float *)FUN_10001310(0x1c);
  if (pfVar1 == (float *)0x0) {
    pfVar1 = (float *)0x0;
  }
  else {
    *(byte *)(pfVar1 + 1) = *(byte *)(pfVar1 + 1) & 0xfc;
    *pfVar1 = 0.0;
    pfVar1[2] = 0.0;
    pfVar1[3] = 0.0;
    pfVar1[4] = 0.0;
    pfVar1[5] = 0.0;
    pfVar1[6] = 0.0;
  }
  *(byte *)(pfVar1 + 1) = *(byte *)(pfVar1 + 1) & 0xfe;
  local_4 = pfVar1;
  FUN_100ee630(param_1 + 0x6e);
  fVar3 = (float10)RandomFloat(0x3f800000,0x40400000);
  *pfVar1 = (float)fVar3;
  iVar2 = RandomInt(0,1);
  *(byte *)(pfVar1 + 1) =
       *(byte *)(pfVar1 + 1) ^ ((iVar2 == 0) * '\x02' ^ *(byte *)(pfVar1 + 1)) & 2;
  FUN_100ef890(param_1,param_1 + 0x6e);
  FUN_100499e0(&local_4);
  return;
}



undefined1 __thiscall
FUN_100efbb0(int param_1,undefined4 param_2,byte param_3,undefined4 param_4,char param_5,
            char param_6)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_209;
  undefined4 *local_208 [2];
  char local_200 [512];
  
  local_209 = 1;
  puVar2 = (undefined4 *)FUN_10001310(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) & 0xfc;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
  }
  *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) ^ (*(byte *)(puVar2 + 1) ^ param_3) & 1;
  *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) ^ (param_6 * '\x04' ^ *(byte *)(puVar2 + 1)) & 4;
  local_208[0] = puVar2;
  if (param_3 == 0) {
    local_209 = FUN_100ee6d0(param_1 + 0x1b8,param_2);
  }
  else {
    local_200[0] = '\0';
    iVar3 = FUN_1009e6d0(local_200,param_2,0x20);
    while (iVar3 != 0) {
      pcVar4 = local_200;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((int)pcVar4 - (int)(local_200 + 1) < 1) break;
      iVar3 = FUN_1009e6d0(local_200,iVar3,0x20);
      pcVar4 = local_200;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (pcVar4 == local_200 + 1) break;
      FUN_100ee6d0(param_1 + 0x1b8,local_200);
    }
  }
  FUN_100499e0(local_208);
  *puVar2 = param_4;
  *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) ^ (param_5 * '\x02' ^ *(byte *)(puVar2 + 1)) & 2;
  FUN_100ef890(param_1,param_1 + 0x1b8);
  return local_209;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100efd00(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  float local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  float fStack_204;
  char acStack_200 [512];
  
  iVar3 = 0;
  if ((_DAT_10511024 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_214 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1051102c);
  if (local_214 <= 60.0) {
    if (local_214 < 0.1) {
      local_214 = 0.1;
    }
  }
  else {
    local_214 = 60.0;
  }
  acStack_200[0] = '\0';
  FUN_1009e6d0(acStack_200,param_2,0x20);
  pcVar4 = acStack_200;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  if (0 < (int)pcVar4 - (int)(acStack_200 + 1)) {
    uStack_208 = 0;
    fStack_204 = 0.0;
    uStack_210 = 0;
    uStack_20c = 0;
    uStack_210 = FUN_100eaaa0(acStack_200);
    iVar3 = FUN_100ec7b0(&uStack_210);
    if (iVar3 == -1) {
      uStack_208 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      uStack_20c = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
      fStack_204 = local_214;
      FUN_100ef250(&uStack_210);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x124) + 0x10 + iVar3 * 0x20;
      if (*(float *)(PTR_DAT_104aa844 + 0xc) <
          *(float *)(*(int *)(param_1 + 0x124) + 0x1c + iVar3 * 0x20) + *(float *)(iVar1 + 8)) {
        return;
      }
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
    }
  }
  FUN_100efbb0(param_2,1,0,0,0);
  return;
}



void FUN_100efe70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100efbb0(param_1,0,param_2,param_3,param_4);
  return;
}



void FUN_100efea0(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  byte bVar9;
  ushort uVar10;
  uint local_404;
  undefined1 local_400 [512];
  undefined1 local_200 [512];
  
  FUN_102c9480(local_400,0x200,0,0);
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x10) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 0x10 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_100eff61:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_100eff61;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      uVar10 = (ushort)uVar2 | (ushort)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f))
      ;
      uVar8 = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
      goto LAB_100eff92;
    }
    uVar10 = 0;
  }
  else {
    uVar10 = (ushort)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x10;
    if (iVar6 + -0x10 == 0) {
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
      uVar8 = *(uint *)(param_1 + 0x10) >> 0x10;
LAB_100eff92:
      *(uint *)(param_1 + 0x10) = uVar8;
    }
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_100f003b:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_100f003b;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10464380 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar2 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f));
      uVar8 = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
      goto LAB_100f006e;
    }
    bVar9 = 0;
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar1 = *(uint **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar1 == *(uint **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(uint **)(param_1 + 0x18) = puVar1 + 1;
      }
      else {
        if (puVar1 <= *(uint **)(param_1 + 0x1c)) {
          uVar8 = *puVar1;
          *(uint **)(param_1 + 0x18) = puVar1 + 1;
          goto LAB_100f006e;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x10) >> 8;
LAB_100f006e:
      *(uint *)(param_1 + 0x10) = uVar8;
    }
  }
  local_404 = CONCAT31(local_404._1_3_,bVar9 >> 1) & 0xffffff01;
  if (((bVar9 & 1) != 0) && (iVar6 = (**(code **)(*DAT_105831b4 + 8))(local_400), iVar6 == 0)) {
    Warning("No caption found for \'%s\'\n",local_400);
  }
  if ((bVar9 >> 2 & 1) == 0) {
    if ((bVar9 >> 3 & 1) == 0) goto LAB_100f0112;
    pcVar7 = "female";
  }
  else {
    pcVar7 = "male";
  }
  FUN_102c5470(local_200,0x200,"%s_%s",local_400,pcVar7);
  cVar5 = FUN_100efbb0(local_200,0,(float)(int)(short)uVar10 * 0.1,local_404,0);
  if (cVar5 != '\0') {
    return;
  }
LAB_100f0112:
  FUN_100efbb0(local_400,0,(float)(int)(short)uVar10 * 0.1,local_404,0);
  return;
}



void FUN_100f0140(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  if (*param_1 != 2) {
                    // WARNING: Could not recover jumptable at 0x100f0153. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  pcVar3 = "CHudCloseCaption";
  FUN_100e1720("CHudCloseCaption");
  iVar1 = FUN_100e1ff0(pcVar3);
  if (iVar1 != 0) {
    puVar2 = &DAT_10372001;
    if (1 < *param_1) {
      puVar2 = (undefined1 *)param_1[0x103];
    }
    FUN_100efbb0(puVar2,0,0x40a00000,0,0);
  }
  return;
}



int __thiscall FUN_100f0210(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 != param_2) {
    FUN_1008a120(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
    *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_2 + 0x50);
    for (uVar1 = FUN_100ec530(); uVar1 = uVar1 & 0xffff, uVar1 != 0xffff;
        uVar1 = FUN_100ec5f0(uVar1)) {
      FUN_100ef1e0(*(int *)(param_2 + 4) + 8 + uVar1 * 0x14);
    }
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100f02f0(int *param_1)

{
  void *_Dst;
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fStack_8;
  
  FUN_100ef960();
  iVar5 = param_1[0x47];
  if (*(char *)((int)param_1 + 0x199) == '\0') {
    iVar4 = 0;
    if ((_DAT_10510c0c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar4 = (iVar4 + 3) * 0x10;
    (**(code **)(*param_1 + 0x7c))
              (CONCAT31((int3)((uint)iVar4 >> 8),*(int *)(iVar4 + DAT_10510c14) != 0));
  }
  else {
    (**(code **)(*param_1 + 0x7c))(1);
    if ((iVar5 == 0) && (*(short *)((int)param_1 + 0xe2) == 0)) {
      *(undefined1 *)((int)param_1 + 0x199) = 0;
    }
  }
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      iVar3 = *(int *)(param_1[0x44] + iVar4 * 4);
      if (*(float *)(iVar3 + 0x2000) <= 0.0) {
        fVar1 = *(float *)(iVar3 + 0x2004) - fStack_8;
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
        *(float *)(iVar3 + 0x2004) = fVar1;
      }
      else {
        fVar1 = *(float *)(iVar3 + 0x2000) - fStack_8;
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
        *(float *)(iVar3 + 0x2000) = fVar1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar4 = 0;
  bVar2 = false;
  if (0 < iVar5) {
    do {
      iVar3 = *(int *)(param_1[0x44] + iVar4 * 4);
      if (*(float *)(iVar3 + 0x2000) <= 0.0) {
        if (*(float *)(iVar3 + 0x2004) <= 0.0) {
          if (!bVar2) {
            FUN_100ed380();
            FUN_100012f0(iVar3);
            iVar3 = (param_1[0x47] - iVar4) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(param_1[0x44] + iVar4 * 4);
              _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
            }
            param_1[0x47] = param_1[0x47] + -1;
            iVar4 = iVar4 + -1;
            iVar5 = iVar5 + -1;
          }
        }
        else {
          bVar2 = true;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return;
}



void __thiscall FUN_100f0480(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char local_200 [512];
  
  *(undefined1 *)(param_1 + 0x1cd) = 1;
  FUN_102c53f0(local_200,param_2,0x200);
  pcVar1 = _strstr(local_200,"\\");
  if (pcVar1 != (char *)0x0) {
    FUN_1014c470(local_200);
  }
  FUN_100efbb0(local_200,0,param_3,param_4,1);
  return;
}



void __fastcall FUN_100f0500(int *param_1)

{
  int iVar1;
  
  FUN_100ef5e0();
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



int __thiscall FUN_100f0560(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_3;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_1031fe00((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_100f0647;
    _memmove((void *)((param_2 + param_3) * 0x54 + iVar3),(void *)(param_2 * 0x54 + iVar3),
             iVar1 * 0x54);
  }
  if (0 < param_3) {
    iVar3 = param_2 * 0x54;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = &LAB_100ea3a0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        *(undefined2 *)(puVar2 + 4) = 0xffff;
        *(undefined2 *)((int)puVar2 + 0x12) = 0;
        *(undefined2 *)(puVar2 + 5) = 0xffff;
        *(undefined2 *)((int)puVar2 + 0x16) = 0xffff;
        puVar2[6] = puVar2[1];
        puVar2[7] = 0;
        puVar2[8] = 0;
        puVar2[9] = 0;
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[0xc] = 0;
        *(undefined1 *)(puVar2 + 0xd) = 0;
        *(undefined2 *)(puVar2 + 0x14) = 0xffff;
        puVar2[0xe] = 0;
        puVar2[0xf] = 0;
        puVar2[0x10] = 0;
        puVar2[0x11] = 0;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
      }
      iVar3 = iVar3 + 0x54;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
LAB_100f0647:
  if ((param_4 != 0) && (0 < iVar4)) {
    do {
      FUN_100f0210(param_4);
      param_4 = param_4 + 0x54;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return param_2;
}



undefined4 __fastcall FUN_100f0680(int param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0x10000;
  local_c = 0xffffffff;
  local_8 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = (**(code **)(*DAT_104f31b4 + 0x24))(param_1 + 0xc,"Captions",&local_10,0);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  return 1;
}



void __fastcall FUN_100f06d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_100ed4b0();
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)*piVar1)();
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar3;
      uVar4 = (**(code **)(*piVar1 + 4))(1);
      (**(code **)(iVar2 + 0x28))(uVar4);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



void __fastcall FUN_100f0720(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  FUN_100f0500();
  if (param_1 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_1 + 0xc);
  }
  piVar1 = (int *)puVar5[1];
  *puVar5 = CManagedDataCacheClient<>::vftable;
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)*piVar1)();
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar3;
      uVar4 = (**(code **)(*piVar1 + 4))(1);
      (**(code **)(iVar2 + 0x28))(uVar4);
    }
    puVar5[1] = 0;
  }
  FUN_100fc590();
  return;
}



void __fastcall FUN_100f0790(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CHudCloseCaption::vftable;
  param_1[0xd] = CHudCloseCaption::vftable;
  FUN_100ec8a0();
  FUN_100ee7a0();
  FUN_100f0500();
  FUN_101499e0();
  FUN_100ed530();
  FUN_100fb6d0();
  if (-1 < (int)param_1[0x43]) {
    iVar1 = param_1[0x41];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x41] = 0;
    }
    param_1[0x42] = 0;
  }
  FUN_102da780();
  FUN_100e32c0();
  return;
}



void FUN_100f0820(void)

{
  FUN_100f08c0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f0830(void)

{
  if ((_DAT_10510be8 & 1) == 0) {
    _DAT_10510be8 = _DAT_10510be8 | 1;
    DAT_10510be4 = FUN_102dc8c0("CHudCloseCaption");
    return DAT_10510be4;
  }
  return DAT_10510be4;
}



void FUN_100f0860(void)

{
  FUN_102e28e0("CHudCloseCaption");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f0870(void)

{
  if ((_DAT_10510bf0 & 1) == 0) {
    _DAT_10510bf0 = _DAT_10510bf0 | 1;
    DAT_10510bec = FUN_102dc900("CHudCloseCaption");
    return DAT_10510bec;
  }
  return DAT_10510bec;
}



undefined4 __thiscall FUN_100f08a0(undefined4 param_1,byte param_2)

{
  FUN_100f0720();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_100f08c0(undefined4 param_1,byte param_2)

{
  FUN_100f0790();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_100f08f0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *unaff_EBX;
  int *piVar5;
  undefined4 uVar6;
  undefined4 local_344;
  int iStack_33c;
  int iStack_338;
  int iStack_324;
  undefined1 auStack_320 [12];
  char acStack_314 [260];
  char acStack_210 [16];
  undefined1 auStack_200 [500];
  undefined4 uStack_c;
  
  if (*(short *)(param_1 + 0x1d0) != -1) {
    pcVar2 = (char *)FUN_102cb670();
    iVar3 = __stricmp(pcVar2,param_2);
    if (iVar3 == 0) {
      return;
    }
  }
  FUN_102cb620();
  *(undefined2 *)(param_1 + 0x1d0) = (undefined2)local_344;
  piVar5 = (int *)(param_1 + 0x1b8);
  FUN_100ef5e0();
  if (-1 < *(int *)(param_1 + 0x1c0)) {
    if (*piVar5 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
      *piVar5 = 0;
    }
    *(undefined4 *)(param_1 + 0x1bc) = 0;
  }
  *(int *)(param_1 + 0x1c8) = *piVar5;
  FUN_100ed4b0();
  uVar6 = 0;
  (**(code **)(*DAT_104f31c8 + 0x34))(&DAT_10389ac0,1,auStack_200);
  pcVar2 = _strtok(acStack_210,";");
  while (pcVar2 != (char *)0x0) {
    FUN_102c5470(acStack_314,0x104,&DAT_103af4e0,pcVar2,uStack_c);
    FUN_102c5240(acStack_314,0x5c);
    __strlwr(acStack_314);
    iVar3 = (**(code **)(DAT_104f31c8[1] + 8))(acStack_314,&DAT_103a4418,0);
    if (iVar3 != 0) {
      FUN_102cc850(0,0,0);
      iVar4 = FUN_100ef2c0(piVar5[3]);
      iVar4 = iVar4 * 0x54 + *piVar5;
      (**(code **)DAT_104f31c8[1])((int *)(iVar4 + 0x38),0x18,iVar3);
      piVar5 = unaff_EBX;
      if (*(int *)(iVar4 + 0x38) != 0x44434356) {
        Error("Invalid file id for %s\n",auStack_320);
        piVar5 = unaff_EBX;
      }
      if (*(int *)(iVar4 + 0x3c) != 1) {
        Error("Invalid file version for %s\n",auStack_320);
      }
      iVar1 = *(int *)(iVar4 + 0x48);
      if ((iVar1 < 0) || (0x10000 < iVar1)) {
        Error("Invalid directory size %d for %s\n",iVar1,auStack_320);
      }
      iVar1 = *(int *)(iVar4 + 0x48) * 0xc;
      FUN_102b8130(*(int *)(iVar4 + 0x48));
      FUN_102cc250(iVar1);
      (**(code **)DAT_104f31c8[1])(piVar5,iVar1,iVar3);
      (**(code **)(DAT_104f31c8[1] + 0xc))(iVar3);
      FUN_100ef590((iStack_338 - iStack_324) + local_344,*(undefined4 *)(iVar4 + 0x48));
      *(undefined1 *)(iVar4 + 0x34) = 0;
      if (1 < (int)*(rsize_t *)(iVar4 + 0x28)) {
        _qsort_s(*(void **)(iVar4 + 0x1c),*(rsize_t *)(iVar4 + 0x28),0xc,
                 (_PtFuncCompare *)&LAB_100eacc0,auStack_320 + -0x2c);
      }
      FUN_102cb620(acStack_314);
      *(short *)(iVar4 + 0x50) = (short)((uint)uVar6 >> 0x10);
      if ((-1 < iStack_33c) && (local_344 != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_344);
      }
      unaff_EBX = piVar5;
    }
    pcVar2 = _strtok((char *)0x0,";");
  }
  iVar3 = piVar5[3];
  FUN_100ef5e0();
  FUN_100f0560(DAT_10510f60,iVar3,0);
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      FUN_100f0210(*piVar5 + iVar4);
      iVar4 = iVar4 + 0x54;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



undefined4 * __thiscall FUN_100f0e60(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined *puStack_260;
  char acStack_25c [4];
  char *pcStack_258;
  char *pcStack_254;
  undefined1 auStack_220 [544];
  
  pcStack_254 = param_2;
  pcStack_258 = (char *)0x100f0e76;
  FUN_100e26a0();
  pcStack_254 = "HudCloseCaption";
  pcStack_258 = (char *)0x0;
  acStack_25c[0] = -0x78;
  acStack_25c[1] = '\x0e';
  acStack_25c[2] = '\x0f';
  acStack_25c[3] = '\x10';
  FUN_102dd810();
  *param_1 = CHudCloseCaption::vftable;
  param_1[0xd] = CHudCloseCaption::vftable;
  if (DAT_10510bb8 == '\0') {
    pcStack_254 = "CHudCloseCaption";
    DAT_10510bb8 = '\x01';
    pcStack_258 = (char *)0x100f0ead;
    iVar1 = FUN_102dc8c0();
    pcStack_258 = "vgui::Panel";
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100ea3d0;
    acStack_25c[0] = -0x40;
    acStack_25c[1] = '\x0e';
    acStack_25c[2] = '\x0f';
    acStack_25c[3] = '\x10';
    uVar2 = FUN_102dc8c0();
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10510bb9 == '\0') {
    pcStack_254 = "CHudCloseCaption";
    DAT_10510bb9 = '\x01';
    pcStack_258 = (char *)0x100f0edf;
    iVar1 = FUN_102e28e0();
    pcStack_258 = "vgui::Panel";
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100ea3d0;
    acStack_25c[0] = -0xe;
    acStack_25c[1] = '\x0e';
    acStack_25c[2] = '\x0f';
    acStack_25c[3] = '\x10';
    uVar2 = FUN_102e28e0();
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10510bba == '\0') {
    pcStack_254 = "CHudCloseCaption";
    DAT_10510bba = '\x01';
    pcStack_258 = (char *)0x100f0f11;
    iVar1 = FUN_102dc900();
    pcStack_258 = "vgui::Panel";
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100ea3d0;
    builtin_strncpy(acStack_25c,"$\x0f\x0f\x10",4);
    uVar2 = FUN_102dc900();
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined2 *)(param_1 + 0x46) = 0xffff;
  *(undefined2 *)(param_1 + 0x44) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x112) = 0xffff;
  *(undefined2 *)(param_1 + 0x45) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x116) = 0;
  param_1[0x47] = param_1[0x41];
  param_1[0x48] = &LAB_101b43d0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x50] = param_1[0x49];
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  pcStack_254 = (char *)0x100f0fd6;
  FUN_100ed6d0();
  pcStack_254 = (char *)0x100f0fdb;
  FUN_100ed730();
  pcStack_254 = (char *)0x100f0fe0;
  FUN_100ed790();
  pcStack_254 = (char *)0x100f0fe5;
  FUN_100ed7f0();
  pcStack_254 = (char *)0x100f0fea;
  FUN_100ed850();
  pcStack_254 = (char *)0x100f0fef;
  FUN_100ed8b0();
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  *(undefined1 *)((int)param_1 + 0x1ce) = 0;
  *(undefined2 *)(param_1 + 0x74) = 0xffff;
  pcStack_254 = (char *)0x100f101f;
  piVar3 = (int *)FUN_101c1910();
  pcStack_254 = (char *)0x100f1028;
  pcStack_254 = (char *)(**(code **)(*piVar3 + 0x20))();
  pcStack_258 = (char *)0x100f1030;
  FUN_102d0440();
  param_1[0x5e] = 0x3f800000;
  pcStack_254 = (char *)0x0;
  param_1[0x5f] = 0x3f800000;
  param_1[0x5c] = 0;
  param_1[0x60] = 0;
  param_1[0x5d] = 0;
  param_1[0x61] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)((int)param_1 + 0x1cd) = 0;
  pcStack_258 = (char *)0x100f106c;
  FUN_102d3eb0();
  pcStack_254 = (char *)0x0;
  pcStack_258 = (char *)0x100f1074;
  FUN_102d3ed0();
  pcStack_258 = (char *)param_1[0x1e];
  pcStack_254 = (char *)0x0;
  acStack_25c[0] = -0x7a;
  acStack_25c[1] = '\x10';
  acStack_25c[2] = '\x0f';
  acStack_25c[3] = '\x10';
  (**(code **)(*DAT_105831b0 + 0x48))();
  acStack_25c[0] = '\x01';
  acStack_25c[1] = '\0';
  acStack_25c[2] = '\0';
  acStack_25c[3] = '\0';
  puStack_260 = &DAT_10389ac0;
  (**(code **)*DAT_105831b4)("resource/closecaption_%language%.txt");
  FUN_1015a7b0("CloseCaption",&LAB_100f02c0);
  (**(code **)(*DAT_104f319c + 0x164))(&pcStack_254,0x40);
  iVar1 = __stricmp(acStack_25c,"english");
  FUN_102c6690(iVar1 == 0);
  FUN_102c5470(auStack_220,0x200,"resource/closecaption_%s.dat",&puStack_260);
  FUN_100f08f0(auStack_220);
  return param_1;
}



void __thiscall FUN_100f11a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  FUN_102db850(param_2);
  pcVar4 = "crosshair_default";
  FUN_100e1ba0("crosshair_default");
  iVar1 = FUN_100e4520(pcVar4);
  param_1[0x35] = iVar1;
  (**(code **)(*param_1 + 0x108))(0);
  uVar2 = FUN_1009e570();
  uVar3 = FUN_1009e590(uVar2);
  FUN_102d00d0(uVar3,uVar2);
  return;
}



void __thiscall FUN_100f11f0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x110) = *param_2;
  *(undefined4 *)(param_1 + 0x114) = param_2[1];
  *(undefined4 *)(param_1 + 0x118) = param_2[2];
  return;
}



void __thiscall FUN_100f1220(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 0x104) = param_2;
  *(undefined4 *)(param_1 + 0x10c) = *param_3;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_100f1240(int param_1)

{
  char cVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x135) != '\0') {
    return in_EAX & 0xffffff00;
  }
  piVar2 = (int *)FUN_100579a0();
  uVar4 = 0;
  if ((piVar2 == (int *)0x0) ||
     ((piVar3 = (int *)(**(code **)(*piVar2 + 900))(), piVar3 != (int *)0x0 &&
      (uVar4 = (**(code **)(*piVar3 + 0x50c))(), (char)uVar4 == '\0')))) {
    return uVar4 & 0xffffff00;
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    iVar5 = 0;
    if ((_DAT_105111bc & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (((*(int *)((iVar5 + 3) * 0x10 + DAT_105111c4) != 0) &&
        (cVar1 = (**(code **)(*DAT_104f319c + 0x70))(), cVar1 == '\0')) &&
       (cVar1 = (**(code **)(*DAT_104f319c + 0x14c))(), cVar1 == '\0')) {
      piVar3 = (int *)FUN_101c1910();
      cVar1 = (**(code **)(*piVar3 + 100))();
      if ((cVar1 != '\0') && ((*(byte *)(piVar2 + 0xc1) & 0x20) == 0)) {
        iVar5 = (**(code **)(piVar2[2] + 0x24))();
        iVar6 = (**(code **)(*DAT_104f31a8 + 0x6c))();
        if ((iVar5 == iVar6) && (cVar1 = FUN_10057fc0(), cVar1 == '\0')) {
          if ((*(char *)((int)piVar2 + 0x8b) != '\0') &&
             (iVar5 = (**(code **)(*piVar2 + 0x3d0))(), iVar5 != 4)) {
            iVar5 = 0;
            if ((_DAT_10511234 & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (*(int *)((iVar5 + 3) * 0x10 + DAT_1051123c) == 0) {
              return 0;
            }
            iVar5 = (**(code **)(*piVar2 + 0x3d0))();
            if (iVar5 != 6) {
              return 0;
            }
          }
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



void __fastcall FUN_100f13b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  return;
}



void __fastcall FUN_100f13e0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float fStack_78;
  undefined1 auStack_74 [20];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [72];
  
  if ((*(int *)(param_1 + 0xd0) != 0) && (cVar1 = FUN_101736d0(), cVar1 != '\0')) {
    iVar2 = FUN_1009e590();
    iVar3 = FUN_1009e570();
    puVar4 = (undefined4 *)FUN_10173670();
    *(undefined4 *)(param_1 + 0xe8) = *puVar4;
    *(undefined4 *)(param_1 + 0xec) = puVar4[1];
    *(undefined4 *)(param_1 + 0xf0) = puVar4[2];
    puVar4 = (undefined4 *)FUN_10173660();
    *(undefined4 *)(param_1 + 0xf4) = *puVar4;
    *(undefined4 *)(param_1 + 0xf8) = puVar4[1];
    *(undefined4 *)(param_1 + 0xfc) = puVar4[2];
    local_84 = 0.0;
    local_80 = 0.0;
    local_7c = 0.0;
    cVar1 = FUN_10015310();
    if (cVar1 == '\0') {
      cVar1 = FUN_100154d0(&DAT_1056cffc);
      if (cVar1 != '\0') {
        local_9c = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xe8);
        local_98 = *(float *)(param_1 + 0xec) + *(float *)(param_1 + 0xe0);
        local_94 = *(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0xe4);
        FUN_102bbcf0(&local_9c,&local_90);
        local_a8 = *(float *)(param_1 + 0xf4) + local_90;
        local_a4 = *(float *)(param_1 + 0xf8) + local_8c;
        local_a0 = *(float *)(param_1 + 0xfc) + local_88;
        FUN_1016b5c0(&local_a8,&local_84);
      }
    }
    else {
      piVar5 = (int *)FUN_100579a0();
      if (piVar5 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar5 + 0x3b0))(&local_a8,0x3db27eb6);
      local_80 = (float)(iVar3 / 2) * 56755.84;
      local_7c = (float)(iVar2 / 2) * 56755.84;
      fStack_78 = local_a8 * 56755.84;
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x3a8))(auStack_74);
      local_9c = *pfVar6 + local_84;
      local_98 = pfVar6[1] + local_80;
      local_94 = pfVar6[2] + local_7c;
      uVar7 = (**(code **)(*piVar5 + 0x3a8))(&fStack_78,&local_9c,0x46004003,piVar5,0,auStack_60);
      FUN_100114f0(uVar7);
      local_9c = *(float *)(param_1 + 0xe8) + *(float *)(param_1 + 0xdc);
      local_98 = *(float *)(param_1 + 0xec) + *(float *)(param_1 + 0xe0);
      local_94 = *(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0xe4);
      FUN_102bbcf0(&local_9c,auStack_60);
      FUN_1016b5c0(auStack_48,&local_84);
    }
    FUN_1009e590();
    FUN_1009e570();
    iVar2 = param_1 + 0xd8;
    uVar7 = FUN_10323720(iVar2);
    uVar8 = FUN_10323720(uVar7);
    FUN_100e1d00(uVar8,uVar7,iVar2);
    iVar2 = *(int *)(param_1 + 0xd0);
    iVar3 = *(int *)(param_1 + -0x34);
    uVar7 = FUN_10323720(*(int *)(iVar2 + 0xa0) - *(int *)(iVar2 + 0x9c),
                         *(int *)(iVar2 + 0xa8) - *(int *)(iVar2 + 0xa4));
    uVar7 = FUN_10323720(uVar7);
    (**(code **)(iVar3 + 0x48))(uVar7);
  }
  return;
}



void FUN_100f1740(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10511193 == '\0') {
    DAT_10511193 = '\x01';
    iVar1 = FUN_102e28e0("CHudCrosshair");
    local_18 = "never_draw";
    local_14 = "m_bHideCrosshair";
    local_10 = &DAT_1038a050;
    local_c = "false";
    local_4 = &LAB_100f1180;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100f17a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudCrosshair");
  *param_1 = CHudCrosshair::vftable;
  param_1[0xd] = CHudCrosshair::vftable;
  if (DAT_10511190 == '\0') {
    DAT_10511190 = '\x01';
    iVar1 = FUN_102dc8c0("CHudCrosshair");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f1170;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10511191 == '\0') {
    DAT_10511191 = '\x01';
    iVar1 = FUN_102e28e0("CHudCrosshair");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f1170;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10511192 == '\0') {
    DAT_10511192 = '\x01';
    iVar1 = FUN_102dc900("CHudCrosshair");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f1170;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x43] = 0;
  FUN_100f1740();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  FUN_100e1710(0x110);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f18d0(void)

{
  if ((_DAT_10511198 & 1) == 0) {
    _DAT_10511198 = _DAT_10511198 | 1;
    DAT_10511194 = FUN_102dc8c0("CHudCrosshair");
    return DAT_10511194;
  }
  return DAT_10511194;
}



void FUN_100f1900(void)

{
  FUN_102e28e0("CHudCrosshair");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f1910(void)

{
  if ((_DAT_105111a0 & 1) == 0) {
    _DAT_105111a0 = _DAT_105111a0 | 1;
    DAT_1051119c = FUN_102dc900("CHudCrosshair");
    return DAT_1051119c;
  }
  return DAT_1051119c;
}



void __thiscall FUN_100f1940(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((DAT_10511298 == (undefined4 *)0x0) || ((int)DAT_10511298[2] <= param_3)) {
    *param_1 = DAT_10511298;
    DAT_10511298 = param_1;
    param_1[2] = param_3;
    param_1[1] = param_2;
    return;
  }
  puVar3 = (undefined4 *)*DAT_10511298;
  puVar2 = DAT_10511298;
  while ((puVar1 = puVar3, puVar1 != (undefined4 *)0x0 && (param_3 < (int)puVar1[2]))) {
    puVar2 = puVar1;
    puVar3 = (undefined4 *)*puVar1;
  }
  *puVar2 = param_1;
  param_1[2] = param_3;
  *param_1 = puVar1;
  param_1[1] = param_2;
  return;
}



void FUN_100f19a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (puVar1 = DAT_10511298; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = (*(code *)puVar1[1])();
    if (iVar2 != 0) {
      FUN_100e1720(iVar2);
      FUN_100e3f80(iVar2);
    }
  }
  return;
}



void FUN_100f1b00(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_102db850(param_1);
  uVar1 = FUN_1009e570();
  uVar2 = FUN_1009e590(uVar1);
  FUN_102d00d0(uVar2,uVar1);
  return;
}



void __fastcall FUN_100f1b30(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 unaff_EDI;
  char *pcVar8;
  short *psStack_88;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 local_18;
  undefined1 local_14 [12];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0180(local_4,local_8,&local_18,local_14);
  iVar9 = *(int *)(param_1 + 0x2d1);
  (**(code **)(*DAT_105831a8 + 0x28))(iVar9);
  iVar12 = 0;
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,*(undefined4 *)(param_1 + 0x2dc),local_18);
  iVar2 = iVar9 - *(int *)(param_1 + 0x2e4);
  iVar11 = 0;
  (**(code **)(*DAT_105831a8 + 0x30))(iVar2,0,iVar9,unaff_EDI);
  iVar9 = *(int *)(param_1 + 0x2dc);
  iVar10 = 0;
  (**(code **)(*DAT_105831a8 + 0x30))
            (iVar9,0,iVar12 - *(int *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2ec));
  (**(code **)(*DAT_105831a8 + 0x30))
            (*(undefined4 *)(param_1 + 0x2dc),iVar11 - *(int *)(param_1 + 0x2f4),
             iVar2 - *(int *)(param_1 + 0x2e4),iVar11);
  (**(code **)(*DAT_105831a8 + 0x30))
            ((iVar9 - *(int *)(param_1 + 0x2fc)) / 2,*(undefined4 *)(param_1 + 0x2ec),
             (*(int *)(param_1 + 0x2fc) + iVar9) / 2,iVar10 - *(int *)(param_1 + 0x2f4));
  uVar3 = (**(code **)(*DAT_105831b8 + 0x14))("ClientScheme");
  piVar4 = (int *)(**(code **)(*DAT_105831b8 + 0x20))(uVar3);
  psStack_88 = (short *)0x0;
  pcVar8 = "MenuTitle";
  uVar3 = (**(code **)(*piVar4 + 0xc))("MenuTitle");
  (**(code **)(*DAT_105831a8 + 0x44))(uVar3);
  (**(code **)(*DAT_105831a8 + 0x48))(*(undefined4 *)(param_1 + 0x2d6));
  psVar5 = (short *)(**(code **)(*DAT_105831b4 + 8))(param_1 + 0xd0);
  if (psVar5 != (short *)0x0) {
    sVar1 = *psVar5;
    if (sVar1 != 0) {
      psVar7 = psVar5;
      do {
        (**(code **)(*DAT_105831a8 + 0x11c))(uVar3,sVar1);
        sVar1 = psVar7[1];
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
    }
    iVar9 = *DAT_105831a8;
    FUN_10324800(0,0,*(undefined4 *)(param_1 + 0x304));
    uVar6 = FUN_10323720();
    (**(code **)(iVar9 + 0x50))(uVar6);
    psVar7 = psVar5;
    do {
      sVar1 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar1 != 0);
    (**(code **)(*DAT_105831a8 + 0x58))(psVar5,(int)psVar7 - (int)(psVar5 + 1) >> 1,0);
  }
  psVar5 = (short *)(**(code **)(*DAT_105831b4 + 8))(param_1 + 0x1d0);
  if (psVar5 != (short *)0x0) {
    sVar1 = *psVar5;
    if (sVar1 != 0) {
      do {
        (**(code **)(*DAT_105831a8 + 0x11c))(uVar3,sVar1);
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      } while (sVar1 != 0);
    }
    iVar9 = *DAT_105831a8;
    FUN_10325540((double)(int)pcVar8 * 0.75,*(undefined4 *)(param_1 + 0x30c));
    uVar3 = FUN_10323720();
    (**(code **)(iVar9 + 0x50))(uVar3);
    do {
      psVar5 = psStack_88;
      psStack_88 = psVar5 + 1;
    } while (*psVar5 != 0);
    (**(code **)(*DAT_105831a8 + 0x58))(0,(int)psVar5 >> 1,0);
  }
  return;
}



undefined1 __fastcall FUN_100f1e30(int param_1)

{
  return *(undefined1 *)(param_1 + 0x103);
}



void FUN_100f1e40(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051129f == '\0') {
    DAT_1051129f = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    local_18 = "BorderColor";
    local_14 = "m_BorderColor";
    local_10 = "Color";
    local_c = "0 0 0 255";
    local_4 = &LAB_100f19e0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f1ea0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112a0 == '\0') {
    DAT_105112a0 = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    local_18 = "TextColor";
    local_14 = "m_TextColor";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_100f1a00;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f1f00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112a1 == '\0') {
    DAT_105112a1 = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    local_18 = "BorderLeft";
    local_14 = "m_iBorderLeft";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f1a20;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f1f60(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112a2 == '\0') {
    DAT_105112a2 = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    local_18 = "BorderRight";
    local_14 = "m_iBorderRight";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f1a40;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f1fc0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112a3 == '\0') {
    DAT_105112a3 = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    local_18 = "BorderTop";
    local_14 = "m_iBorderTop";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f1a60;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2020(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112a4 == '\0') {
    DAT_105112a4 = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    local_18 = "BorderBottom";
    local_14 = "m_iBorderBottom";
    local_10 = "proportional_int";
    local_c = &DAT_103afdc8;
    local_4 = &LAB_100f1a80;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2080(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112a5 == '\0') {
    DAT_105112a5 = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    local_18 = "BorderCenter";
    local_14 = "m_iBorderCenter";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f1aa0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f20e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112a6 == '\0') {
    DAT_105112a6 = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    local_18 = "LeftTitleY";
    local_14 = "m_iLeftY";
    local_10 = "proportional_int";
    local_c = &DAT_103a7d94;
    local_4 = &LAB_100f1ac0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2140(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112a7 == '\0') {
    DAT_105112a7 = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    local_18 = "RightTitleY";
    local_14 = "m_iRightY";
    local_10 = "proportional_int";
    local_c = &DAT_103a7d94;
    local_4 = &LAB_100f1ae0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100f21a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudHDRDemo");
  *param_1 = CHudFilmDemo::vftable;
  param_1[0xd] = CHudFilmDemo::vftable;
  if (DAT_1051129c == '\0') {
    DAT_1051129c = '\x01';
    iVar1 = FUN_102dc8c0("CHudFilmDemo");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f19d0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1051129d == '\0') {
    DAT_1051129d = '\x01';
    iVar1 = FUN_102e28e0("CHudFilmDemo");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f19d0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051129e == '\0') {
    DAT_1051129e = '\x01';
    iVar1 = FUN_102dc900("CHudFilmDemo");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f19d0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_100f1e40();
  *(undefined4 *)((int)param_1 + 0x305) = 0;
  FUN_100f1ea0();
  *(undefined4 *)((int)param_1 + 0x30a) = 0;
  FUN_100f1f00();
  FUN_100f1f60();
  FUN_100f1fc0();
  FUN_100f2020();
  FUN_100f2080();
  FUN_100f20e0();
  FUN_100f2140();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_102d3eb0(0);
  FUN_102d3ed0(0);
  *(undefined1 *)((int)param_1 + 0x103) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f22d0(void)

{
  if ((_DAT_105112ac & 1) == 0) {
    _DAT_105112ac = _DAT_105112ac | 1;
    DAT_105112a8 = FUN_102dc8c0("CHudFilmDemo");
    return DAT_105112a8;
  }
  return DAT_105112a8;
}



void FUN_100f2300(void)

{
  FUN_102e28e0("CHudFilmDemo");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f2310(void)

{
  if ((_DAT_105112b4 & 1) == 0) {
    _DAT_105112b4 = _DAT_105112b4 | 1;
    DAT_105112b0 = FUN_102dc900("CHudFilmDemo");
    return DAT_105112b0;
  }
  return DAT_105112b0;
}



void __fastcall FUN_100f24b0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 unaff_EDI;
  char *pcVar8;
  short *psStack_88;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 local_18;
  undefined1 local_14 [12];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0180(local_4,local_8,&local_18,local_14);
  iVar9 = *(int *)(param_1 + 0xd1);
  (**(code **)(*DAT_105831a8 + 0x28))(iVar9);
  iVar12 = 0;
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,*(undefined4 *)(param_1 + 0xdc),local_18);
  iVar2 = iVar9 - *(int *)(param_1 + 0xe4);
  iVar11 = 0;
  (**(code **)(*DAT_105831a8 + 0x30))(iVar2,0,iVar9,unaff_EDI);
  iVar9 = *(int *)(param_1 + 0xdc);
  iVar10 = 0;
  (**(code **)(*DAT_105831a8 + 0x30))
            (iVar9,0,iVar12 - *(int *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xec));
  (**(code **)(*DAT_105831a8 + 0x30))
            (*(undefined4 *)(param_1 + 0xdc),iVar11 - *(int *)(param_1 + 0xf4),
             iVar2 - *(int *)(param_1 + 0xe4),iVar11);
  (**(code **)(*DAT_105831a8 + 0x30))
            ((iVar9 - *(int *)(param_1 + 0xfc)) / 2,*(undefined4 *)(param_1 + 0xec),
             (*(int *)(param_1 + 0xfc) + iVar9) / 2,iVar10 - *(int *)(param_1 + 0xf4));
  uVar3 = (**(code **)(*DAT_105831b8 + 0x14))("ClientScheme");
  piVar4 = (int *)(**(code **)(*DAT_105831b8 + 0x20))(uVar3);
  psStack_88 = (short *)0x0;
  pcVar8 = "HDRDemoText";
  uVar3 = (**(code **)(*piVar4 + 0xc))("HDRDemoText");
  (**(code **)(*DAT_105831a8 + 0x44))(uVar3);
  (**(code **)(*DAT_105831a8 + 0x48))(*(undefined4 *)(param_1 + 0xd6));
  psVar5 = (short *)(**(code **)(*DAT_105831b4 + 8))("#Valve_HDRDEMO_LeftTitle");
  if (psVar5 != (short *)0x0) {
    sVar1 = *psVar5;
    if (sVar1 != 0) {
      psVar7 = psVar5;
      do {
        (**(code **)(*DAT_105831a8 + 0x11c))(uVar3,sVar1);
        sVar1 = psVar7[1];
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
    }
    iVar9 = *DAT_105831a8;
    FUN_10324800(0,0,*(undefined4 *)(param_1 + 0x104));
    uVar6 = FUN_10323720();
    (**(code **)(iVar9 + 0x50))(uVar6);
    psVar7 = psVar5;
    do {
      sVar1 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar1 != 0);
    (**(code **)(*DAT_105831a8 + 0x58))(psVar5,(int)psVar7 - (int)(psVar5 + 1) >> 1,0);
  }
  psVar5 = (short *)(**(code **)(*DAT_105831b4 + 8))("#Valve_HDRDEMO_RightTitle");
  if (psVar5 != (short *)0x0) {
    sVar1 = *psVar5;
    if (sVar1 != 0) {
      do {
        (**(code **)(*DAT_105831a8 + 0x11c))(uVar3,sVar1);
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      } while (sVar1 != 0);
    }
    iVar9 = *DAT_105831a8;
    FUN_10325540((double)(int)pcVar8 * 0.75,*(undefined4 *)(param_1 + 0x10c));
    uVar3 = FUN_10323720();
    (**(code **)(iVar9 + 0x50))(uVar3);
    do {
      psVar5 = psStack_88;
      psStack_88 = psVar5 + 1;
    } while (*psVar5 != 0);
    (**(code **)(*DAT_105831a8 + 0x58))(0,(int)psVar5 >> 1,0);
  }
  return;
}



undefined4 __fastcall FUN_100f27a0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_10562cd8 + 0x80))();
  if ((iVar1 == 0) || (*(char *)(param_1 + 0x103) == '\0')) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_100f27d0(int param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 *local_8;
  
  if (param_2 == '\0') {
    if (*(char *)(param_1 + 0x103) == '\0') goto LAB_100f281d;
    FUN_102c6a70("hidehud");
    uVar1 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x103) != '\0') goto LAB_100f281d;
    FUN_102c6a70("hidehud");
    uVar1 = 0xf;
  }
  (**(code **)*local_8)(uVar1);
LAB_100f281d:
  *(char *)(param_1 + 0x103) = param_2;
  return;
}



void FUN_100f2830(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int local_8;
  int *local_4;
  
  pcVar3 = "CHudHDRDemo";
  FUN_100e1720("CHudHDRDemo");
  iVar2 = FUN_100e1ff0(pcVar3);
  if (iVar2 != 0) {
    FUN_102c6710(param_1);
    cVar1 = (**(code **)(*local_4 + 8))(0x200);
    iVar2 = 0;
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    FUN_100f27d0(*(int *)((iVar2 + 3) * 0x10 + local_8) != 0);
  }
  return;
}



void FUN_100f28a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112c7 == '\0') {
    DAT_105112c7 = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    local_18 = "BorderColor";
    local_14 = "m_BorderColor";
    local_10 = "Color";
    local_c = "0 0 0 255";
    local_4 = &LAB_100f2390;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2900(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112c8 == '\0') {
    DAT_105112c8 = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    local_18 = "TextColor";
    local_14 = "m_TextColor";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_100f23b0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2960(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112c9 == '\0') {
    DAT_105112c9 = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    local_18 = "BorderLeft";
    local_14 = "m_iBorderLeft";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f23d0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f29c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112ca == '\0') {
    DAT_105112ca = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    local_18 = "BorderRight";
    local_14 = "m_iBorderRight";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f23f0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2a20(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112cb == '\0') {
    DAT_105112cb = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    local_18 = "BorderTop";
    local_14 = "m_iBorderTop";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2410;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2a80(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112cc == '\0') {
    DAT_105112cc = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    local_18 = "BorderBottom";
    local_14 = "m_iBorderBottom";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2430;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2ae0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112cd == '\0') {
    DAT_105112cd = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    local_18 = "BorderCenter";
    local_14 = "m_iBorderCenter";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2450;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2b40(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112ce == '\0') {
    DAT_105112ce = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    local_18 = "LeftTitleY";
    local_14 = "m_iLeftY";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2470;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f2ba0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105112cf == '\0') {
    DAT_105112cf = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    local_18 = "RightTitleY";
    local_14 = "m_iRightY";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2490;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100f2c00(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudHDRDemo");
  *param_1 = CHudHDRDemo::vftable;
  param_1[0xd] = CHudHDRDemo::vftable;
  if (DAT_105112c4 == '\0') {
    DAT_105112c4 = '\x01';
    iVar1 = FUN_102dc8c0("CHudHDRDemo");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f2380;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105112c5 == '\0') {
    DAT_105112c5 = '\x01';
    iVar1 = FUN_102e28e0("CHudHDRDemo");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f2380;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105112c6 == '\0') {
    DAT_105112c6 = '\x01';
    iVar1 = FUN_102dc900("CHudHDRDemo");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f2380;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_100f28a0();
  *(undefined4 *)((int)param_1 + 0x105) = 0;
  FUN_100f2900();
  *(undefined4 *)((int)param_1 + 0x10a) = 0;
  FUN_100f2960();
  FUN_100f29c0();
  FUN_100f2a20();
  FUN_100f2a80();
  FUN_100f2ae0();
  FUN_100f2b40();
  FUN_100f2ba0();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_102d3eb0(0);
  FUN_102d3ed0(0);
  *(undefined1 *)((int)param_1 + 0x103) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f2d30(void)

{
  if ((_DAT_105112d4 & 1) == 0) {
    _DAT_105112d4 = _DAT_105112d4 | 1;
    DAT_105112d0 = FUN_102dc8c0("CHudHDRDemo");
    return DAT_105112d0;
  }
  return DAT_105112d0;
}



void FUN_100f2d60(void)

{
  FUN_102e28e0("CHudHDRDemo");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f2d70(void)

{
  if ((_DAT_105112dc & 1) == 0) {
    _DAT_105112dc = _DAT_105112dc | 1;
    DAT_105112d8 = FUN_102dc900("CHudHDRDemo");
    return DAT_105112d8;
  }
  return DAT_105112d8;
}



void __thiscall FUN_100f2e30(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcStack_14;
  int *piStack_10;
  
  piVar2 = param_2;
  piStack_10 = param_2;
  pcStack_14 = (char *)0x100f2e3f;
  FUN_102db850();
  iVar4 = *param_1;
  piStack_10 = piVar2;
  pcStack_14 = "HintMessageFg";
  puVar3 = (undefined4 *)(**(code **)(iVar4 + 0x148))(&param_2);
  (**(code **)(iVar4 + 0xdc))(*puVar3);
  iVar4 = (**(code **)(*piVar2 + 0xc))("HudHintText",1);
  pcVar1 = *(code **)(*param_1 + 0x148);
  param_1[0x41] = iVar4;
  iVar4 = *(int *)param_1[0x43];
  puVar3 = (undefined4 *)(*pcVar1)(&pcStack_14,"HintMessageBg",piVar2);
  (**(code **)(iVar4 + 0xd8))(*puVar3);
  (**(code **)(*(int *)param_1[0x43] + 0x114))(2);
  uVar5 = FUN_102d12f0();
  FUN_102d00d0(0,uVar5);
  return;
}



void __thiscall FUN_100f2f40(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0xc))("HudHintTextSmall",1);
  *(undefined4 *)(param_1 + 0x118) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xc))("HudHintTextLarge",1);
  *(undefined4 *)(param_1 + 0x11c) = uVar1;
  FUN_102db850(param_2);
  return;
}



undefined4 FUN_100f2f90(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_102d04e0();
  if (0 < iVar2) {
    cVar1 = FUN_100e45c0();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_100f2fc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  int local_14;
  int local_10;
  uint uStack_c;
  int iStack_8;
  
  FUN_10245e20();
  FUN_102d0100(&local_10,&local_14);
  local_10 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x11c)) {
    do {
      iVar1 = FUN_102d12c0();
      if (local_10 <= iVar1) {
        local_10 = FUN_102d12c0();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x11c));
  }
  iStack_8 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x104));
  iVar4 = *(int *)(param_1 + 0x11c) * iStack_8 + *(int *)(param_1 + 0x130) * 2;
  local_10 = local_10 + *(int *)(param_1 + 0x128) * 2;
  iVar1 = FUN_10323720();
  if (*(int *)(param_1 + 0x138) < 0) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0x138) < 1) {
    uVar3 = (local_14 - iVar1) / 2;
  }
  else {
    uVar3 = local_14 - iVar1;
  }
  if (*(int *)(param_1 + 0x140) < 1) {
    if (*(int *)(param_1 + 0x140) < 0) {
      uStack_c = unaff_EBX - iVar4;
    }
    else {
      uStack_c = (unaff_EBX - iVar4) / 2;
    }
  }
  else {
    uStack_c = 0;
  }
  uStack_c = uStack_c & ((int)uStack_c < 1) - 1;
  if (local_14 <= iVar1) {
    iVar1 = local_14;
  }
  FUN_102d0130(uVar3 & ((int)uVar3 < 1) - 1,uStack_c,iVar1,iVar4);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x11c)) {
    iVar1 = 0;
    do {
      local_10 = FUN_102d12c0();
      local_10 = local_14 - local_10;
      uVar2 = FUN_10323720();
      FUN_102d0070(uVar2,*(int *)(param_1 + 0x130) + iVar1 + uStack_c);
      iVar1 = iVar1 + iStack_8;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x11c));
  }
  return;
}



void __fastcall FUN_100f3170(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar4 = *(int *)param_1[0x43];
  local_4 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&local_4);
  (**(code **)(iVar4 + 0xdc))(*puVar3);
  iVar4 = 0;
  if (0 < param_1[0x47]) {
    do {
      iVar1 = **(int **)(param_1[0x44] + iVar4 * 4);
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe4))((int)register0x00000010 + -0xc);
      (**(code **)(iVar1 + 0xdc))(*puVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[0x47]);
  }
  if ((((float)param_1[0x53] != 0.0) && ((float)param_1[0x53] != 1.0)) ||
     ((float)param_1[0x51] != (float)param_1[0x53])) {
    pcVar2 = *(code **)(*param_1 + 0xf4);
    param_1[0x51] = param_1[0x53];
    (*pcVar2)(0,0);
  }
  return;
}



void __fastcall FUN_100f3240(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar4 = 0;
  if (0 < param_1[0x44]) {
    do {
      iVar1 = **(int **)(param_1[0x41] + iVar4 * 4);
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(local_8);
      (**(code **)(iVar1 + 0xdc))(*puVar2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[0x44]);
  }
  FUN_102d00a0(&local_c,local_4);
  uVar3 = FUN_10323720();
  FUN_102d0070(local_c,uVar3);
  return;
}



void FUN_100f32d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051136e == '\0') {
    DAT_1051136e = '\x01';
    iVar1 = FUN_102e28e0("CHudHintDisplay");
    local_18 = "text_xpos";
    local_14 = "m_iTextX";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_10220220;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f3330(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051136f == '\0') {
    DAT_1051136f = '\x01';
    iVar1 = FUN_102e28e0("CHudHintDisplay");
    local_18 = "text_ypos";
    local_14 = "m_iTextY";
    local_10 = "proportional_int";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2df0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f3390(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10511370 == '\0') {
    DAT_10511370 = '\x01';
    iVar1 = FUN_102e28e0("CHudHintDisplay");
    local_18 = "center_x";
    local_14 = "m_iCenterX";
    local_10 = "proportional_int";
    local_c = &DAT_103729cc;
    local_4 = &LAB_100f2e00;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f33f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10511371 == '\0') {
    DAT_10511371 = '\x01';
    iVar1 = FUN_102e28e0("CHudHintDisplay");
    local_18 = "center_y";
    local_14 = "m_iCenterY";
    local_10 = "proportional_int";
    local_c = &DAT_103729cc;
    local_4 = &LAB_100f2e10;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f3450(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10511372 == '\0') {
    DAT_10511372 = '\x01';
    iVar1 = FUN_102e28e0("CHudHintDisplay");
    local_18 = "HintSize";
    local_14 = "m_flLabelSizePercentage";
    local_10 = "float";
    local_c = &DAT_103729cc;
    local_4 = &LAB_100f2e20;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100f34b0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(0,"HudHintDisplay");
  FUN_100e26a0(param_2);
  *param_1 = CHudHintDisplay::vftable;
  param_1[0x33] = CHudHintDisplay::vftable;
  if (DAT_10511368 == '\0') {
    DAT_10511368 = '\x01';
    iVar1 = FUN_102dc8c0("CHudHintDisplay");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f2de0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10511369 == '\0') {
    DAT_10511369 = '\x01';
    iVar1 = FUN_102e28e0("CHudHintDisplay");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f2de0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051136a == '\0') {
    DAT_1051136a = '\x01';
    iVar1 = FUN_102dc900("CHudHintDisplay");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f2de0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  FUN_100f32d0();
  FUN_100f3330();
  FUN_100f3390();
  FUN_100f33f0();
  FUN_100f3450();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_102d0240(0);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"HudHintDisplayLabel",&DAT_10372001);
  }
  param_1[0x43] = uVar2;
  FUN_100e1710(0x40);
  return param_1;
}



void FUN_100f3620(void)

{
  FUN_100f36a0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f3630(void)

{
  if ((_DAT_10511378 & 1) == 0) {
    _DAT_10511378 = _DAT_10511378 | 1;
    DAT_10511374 = FUN_102dc8c0("CHudHintDisplay");
    return DAT_10511374;
  }
  return DAT_10511374;
}



void FUN_100f3660(void)

{
  FUN_102e28e0("CHudHintDisplay");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f3670(void)

{
  if ((_DAT_10511380 & 1) == 0) {
    _DAT_10511380 = _DAT_10511380 | 1;
    DAT_1051137c = FUN_102dc900("CHudHintDisplay");
    return DAT_1051137c;
  }
  return DAT_1051137c;
}



undefined4 __thiscall FUN_100f36a0(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_100e32c0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_100f36f0(int *param_1,wchar_t *param_2)

{
  void *_Src;
  int iVar1;
  wchar_t *pwVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_408;
  undefined1 auStack_400 [1024];
  
  iVar6 = 0;
  if (0 < param_1[0x47]) {
    do {
      (**(code **)(**(int **)(param_1[0x44] + iVar6 * 4) + 300))();
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_1[0x47]);
  }
  param_1[0x47] = 0;
  if (param_2 != (wchar_t *)0x0) {
    while( true ) {
      pwVar2 = _wcschr(param_2,L'\n');
      iVar6 = 0;
      if (pwVar2 == (wchar_t *)0x0) {
        uStack_408 = (wchar_t *)0x0;
      }
      else {
        uStack_408 = pwVar2 + 1;
        iVar6 = ((int)pwVar2 - (int)param_2 >> 1) * 2;
      }
      FUN_1009e810(param_2,iVar6,auStack_400,0x400);
      iVar6 = FUN_10001310(0x11c);
      if (iVar6 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_102e56e0(param_1,0,auStack_400);
      }
      FUN_102cff80();
      (**(code **)(*piVar3 + 0x330))(param_1[0x41]);
      (**(code **)(*piVar3 + 0x108))(0);
      (**(code **)(*piVar3 + 0x104))(0);
      (**(code **)(*piVar3 + 0x36c))();
      (**(code **)(*piVar3 + 0x314))(3);
      iVar6 = *piVar3;
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(auStack_400 + -0x14);
      (**(code **)(iVar6 + 0xdc))(*puVar4);
      FUN_102cff80();
      iVar6 = param_1[0x47];
      if (param_1[0x45] < iVar6 + 1) {
        FUN_10227a50((iVar6 - param_1[0x45]) + 1);
      }
      param_1[0x47] = param_1[0x47] + 1;
      iVar1 = param_1[0x44];
      iVar5 = (param_1[0x47] - iVar6) + -1;
      param_1[0x48] = iVar1;
      if (0 < iVar5) {
        _Src = (void *)(iVar1 + iVar6 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
      }
      puVar4 = (undefined4 *)(param_1[0x44] + iVar6 * 4);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = piVar3;
      }
      if (uStack_408 == (wchar_t *)0x0) break;
      param_2 = uStack_408;
    }
  }
  (**(code **)(*param_1 + 0xf4))(1,0);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100f38a0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  _DAT_10511388 = 0;
  _DAT_10511384 = &DAT_10511388;
  if (param_2 == 0) {
    param_2 = param_3;
  }
  _DAT_10511384 = (undefined *)(**(code **)(*DAT_105831b4 + 8))(param_2);
  if (_DAT_10511384 == (undefined *)0x0) {
    (**(code **)(*DAT_105831b4 + 0xc))(param_3,&DAT_10511388,0x100);
    _DAT_10511384 = &DAT_10511388;
  }
  cVar1 = FUN_100f36f0(_DAT_10511384);
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_101c1910();
    pcVar4 = "HintMessageHide";
    (**(code **)(*piVar2 + 0x24))("HintMessageHide");
    FUN_102e30a0(pcVar4);
  }
  else {
    (**(code **)(*param_1 + 0x7c))(1);
    piVar2 = (int *)FUN_101c1910();
    pcVar4 = "HintMessageShow";
    (**(code **)(*piVar2 + 0x24))("HintMessageShow");
    FUN_102e30a0(pcVar4);
    piVar2 = (int *)FUN_100579a0();
    if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x48c))(), iVar3 != 0)) {
      (**(code **)(*piVar2 + 0x48c))();
      FUN_100dea50();
      return;
    }
  }
  return;
}



void FUN_100f3990(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10511488 == '\0') {
    DAT_10511488 = '\x01';
    iVar1 = FUN_102e28e0("CHudHintKeyDisplay");
    local_18 = "text_xpos";
    local_14 = "m_iTextX";
    local_10 = "proportional_float";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2ef0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f39f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10511489 == '\0') {
    DAT_10511489 = '\x01';
    iVar1 = FUN_102e28e0("CHudHintKeyDisplay");
    local_18 = "text_ypos";
    local_14 = "m_iTextY";
    local_10 = "proportional_float";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2f00;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f3a50(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051148a == '\0') {
    DAT_1051148a = '\x01';
    iVar1 = FUN_102e28e0("CHudHintKeyDisplay");
    local_18 = "text_xgap";
    local_14 = "m_iTextGapX";
    local_10 = "proportional_float";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2f10;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f3ab0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051148b == '\0') {
    DAT_1051148b = '\x01';
    iVar1 = FUN_102e28e0("CHudHintKeyDisplay");
    local_18 = "text_ygap";
    local_14 = "m_iTextGapY";
    local_10 = "proportional_float";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_100f2f20;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f3b10(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051148c == '\0') {
    DAT_1051148c = '\x01';
    iVar1 = FUN_102e28e0("CHudHintKeyDisplay");
    local_18 = "YOffset";
    local_14 = "m_iYOffset";
    local_10 = "proportional_float";
    local_c = &DAT_103729cc;
    local_4 = &LAB_100f2f30;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100f3b70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(0,"HudHintKeyDisplay");
  FUN_100e26a0(param_2);
  *param_1 = CHudHintKeyDisplay::vftable;
  param_1[0x33] = CHudHintKeyDisplay::vftable;
  if (DAT_1051136b == '\0') {
    DAT_1051136b = '\x01';
    iVar1 = FUN_102dc8c0("CHudHintKeyDisplay");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f2ee0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1051136c == '\0') {
    DAT_1051136c = '\x01';
    iVar1 = FUN_102e28e0("CHudHintKeyDisplay");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f2ee0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051136d == '\0') {
    DAT_1051136d = '\x01';
    iVar1 = FUN_102dc900("CHudHintKeyDisplay");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f2ee0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  FUN_100f3990();
  FUN_100f39f0();
  FUN_100f3a50();
  FUN_100f3ab0();
  FUN_100f3b10();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_102d0240(0);
  *(undefined1 *)(param_1 + 0x48) = 0;
  FUN_102d04d0(0);
  FUN_100e1710(0x40);
  return param_1;
}



void FUN_100f3cb0(void)

{
  FUN_100f3d30();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f3cc0(void)

{
  if ((_DAT_10511494 & 1) == 0) {
    _DAT_10511494 = _DAT_10511494 | 1;
    DAT_10511490 = FUN_102dc8c0("CHudHintKeyDisplay");
    return DAT_10511490;
  }
  return DAT_10511490;
}



void FUN_100f3cf0(void)

{
  FUN_102e28e0("CHudHintKeyDisplay");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100f3d00(void)

{
  if ((_DAT_1051149c & 1) == 0) {
    _DAT_1051149c = _DAT_1051149c | 1;
    DAT_10511498 = FUN_102dc900("CHudHintKeyDisplay");
    return DAT_10511498;
  }
  return DAT_10511498;
}



undefined4 __thiscall FUN_100f3d30(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_100e32c0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_100f3d80(int param_1,char *param_2)

{
  void *_Src;
  wchar_t wVar1;
  short sVar2;
  bool bVar3;
  char cVar4;
  char *pcVar5;
  wchar_t *_Str;
  wchar_t *pwVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  undefined4 uVar14;
  code *pcVar15;
  int *unaff_EBX;
  int *piVar16;
  uint uVar17;
  int iVar18;
  size_t _Count;
  bool bVar19;
  int iStack_120;
  int local_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_103 [47];
  char cStack_d4;
  char acStack_d3 [11];
  undefined1 auStack_c8 [64];
  undefined1 auStack_88 [4];
  wchar_t wStack_84;
  undefined1 auStack_82 [130];
  
  iVar18 = 0;
  local_11c = param_1;
  if (0 < *(int *)(param_1 + 0x110)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x104) + iVar18 * 4) + 300))();
      iVar18 = iVar18 + 1;
    } while (iVar18 < *(int *)(param_1 + 0x110));
  }
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(param_1 + 0x120) = 0;
    return 0;
  }
  pcVar5 = param_2;
  do {
    cVar4 = *pcVar5;
    pcVar5[(param_1 - (int)param_2) + 0x120] = cVar4;
    pcVar5 = pcVar5 + 1;
  } while (cVar4 != '\0');
  _Str = (wchar_t *)(**(code **)(*DAT_105831b4 + 8))(param_2);
  if (_Str == (wchar_t *)0x0) {
    return 0;
  }
  pwVar6 = _Str;
  do {
    wVar1 = *pwVar6;
    pwVar6 = pwVar6 + 1;
  } while (wVar1 != L'\0');
  if ((int)pwVar6 - (int)(_Str + 1) >> 1 == 0) {
    return 0;
  }
  wVar1 = *_Str;
  while (wVar1 != L'\0') {
    bVar19 = *_Str == L'%';
    if (bVar19) {
      _Str = _Str + 1;
    }
    pwVar6 = _wcschr(_Str,L'%');
    if (pwVar6 == (wchar_t *)0x0) {
      pwVar6 = _Str;
      do {
        wVar1 = *pwVar6;
        *(wchar_t *)((int)pwVar6 + (int)(auStack_88 + (4 - (int)_Str))) = wVar1;
        pwVar6 = pwVar6 + 1;
      } while (wVar1 != L'\0');
    }
    else {
      _Count = (int)pwVar6 - (int)_Str >> 1;
      _wcsncpy(&wStack_84,_Str,_Count);
      *(undefined2 *)(auStack_88 + _Count * 2 + 4) = 0;
    }
    pwVar6 = &wStack_84;
    do {
      wVar1 = *pwVar6;
      pwVar6 = pwVar6 + 1;
    } while (wVar1 != L'\0');
    _Str = _Str + ((int)pwVar6 - (int)auStack_82 >> 1);
    if (bVar19) {
      _Str = _Str + 1;
    }
    iVar7 = FUN_10001310(0x11c);
    iVar18 = iStack_120;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_102e56e0(iStack_120,0,&wStack_84);
    }
    FUN_102cff80();
    pcVar15 = *(code **)(*piVar8 + 0x330);
    bVar3 = false;
    if (bVar19) {
      (*pcVar15)(*(undefined4 *)(iVar18 + 0x11c));
      (**(code **)(*DAT_105831b4 + 0x10))(auStack_88,auStack_c8,0x40);
      pcVar5 = acStack_d3;
      if (cStack_d4 != '+') {
        pcVar5 = &cStack_d4;
      }
      pcVar5 = (char *)(**(code **)(*DAT_104f319c + 0x58))(pcVar5);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = "< not bound >";
      }
      FUN_102c5470(&iStack_118,0x40,&DAT_103b0da8,pcVar5);
      __strupr((char *)&iStack_118);
      psVar9 = (short *)(**(code **)(*DAT_105831b4 + 8))(&iStack_118);
      if (psVar9 == (short *)0x0) {
LAB_100f3fc4:
        pcVar15 = *(code **)(*piVar8 + 0x304);
        cVar4 = (char)((uint)auStack_103 >> 0x18);
        goto LAB_100f3fda;
      }
      psVar13 = psVar9;
      do {
        sVar2 = *psVar13;
        psVar13 = psVar13 + 1;
      } while (sVar2 != 0);
      if ((int)psVar13 - (int)(psVar9 + 1) >> 1 == 0) goto LAB_100f3fc4;
      cVar4 = '\0';
      bVar3 = true;
      (**(code **)(*piVar8 + 0x300))(psVar9);
    }
    else {
      cVar4 = (char)((uint)*(undefined4 *)(iVar18 + 0x118) >> 0x18);
LAB_100f3fda:
      (*pcVar15)();
    }
    (**(code **)(*piVar8 + 0x108))(0);
    (**(code **)(*piVar8 + 0x104))(0);
    (**(code **)(*piVar8 + 0x36c))();
    (**(code **)(*piVar8 + 0x314))(3);
    if ((bVar3) && (cVar4 != '\0')) {
      pcVar15 = *(code **)(*piVar8 + 0xdc);
      uVar14 = 0xffffffff;
    }
    else {
      iVar18 = *piVar8;
      puVar10 = (undefined4 *)(**(code **)(*unaff_EBX + 0xe4))(&iStack_120);
      uVar14 = *puVar10;
      pcVar15 = *(code **)(iVar18 + 0xdc);
    }
    (*pcVar15)(uVar14);
    FUN_102cff80();
    iVar7 = iStack_120;
    iVar18 = *(int *)(iStack_120 + 0x110);
    piVar16 = (int *)(iStack_120 + 0x104);
    if (*(int *)(iStack_120 + 0x108) < iVar18 + 1) {
      FUN_10227a50((iVar18 - *(int *)(iStack_120 + 0x108)) + 1);
    }
    *(int *)(iVar7 + 0x110) = *(int *)(iVar7 + 0x110) + 1;
    iVar12 = *piVar16;
    iVar11 = (*(int *)(iVar7 + 0x110) - iVar18) + -1;
    *(int *)(iVar7 + 0x114) = iVar12;
    if (0 < iVar11) {
      _Src = (void *)(iVar12 + iVar18 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar11 * 4);
    }
    puVar10 = (undefined4 *)(*piVar16 + iVar18 * 4);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = piVar8;
    }
    wVar1 = *_Str;
  }
  iVar7 = 0;
  iVar18 = 0;
  uVar17 = 0;
  local_11c = 0;
  iStack_10c = 0;
  if (0 < *(int *)(iStack_120 + 0x110)) {
    do {
      iVar12 = FUN_102d12c0();
      if ((uVar17 & 1) == 0) {
        if (iVar7 < iVar12) {
          iVar7 = FUN_102d12c0();
        }
      }
      else if (iVar18 < iVar12) {
        iVar18 = FUN_102d12c0();
      }
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < *(int *)(iStack_120 + 0x110));
    local_11c = iVar7;
    iStack_10c = iVar18;
  }
  uVar17 = 0;
  iVar7 = 0;
  iVar18 = 0;
  if (0 < *(int *)(iStack_120 + 0x110)) {
    do {
      iVar12 = FUN_102d12f0();
      if ((uVar17 & 1) == 0) {
        if (iVar7 < iVar12) {
          iVar7 = FUN_102d12f0();
        }
      }
      else if (iVar18 < iVar12) {
        iVar18 = FUN_102d12f0();
      }
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < *(int *)(iStack_120 + 0x110));
    iStack_108 = iVar7;
    if (iVar18 < iVar7) goto LAB_100f41a2;
  }
  iStack_108 = iVar18;
LAB_100f41a2:
  iStack_118 = FUN_10323720();
  local_11c = FUN_10323720();
  iVar11 = FUN_10323720();
  iVar12 = iStack_120;
  iVar18 = (iVar7 - iVar18) / 2;
  if (iVar18 < 0) {
    iVar11 = iVar11 - iVar18;
  }
  uVar17 = 0;
  if (0 < *(int *)(iStack_120 + 0x110)) {
    do {
      if ((uVar17 & 1) == 0) {
        FUN_102d0070(iStack_118,iVar11);
      }
      else {
        FUN_102d0070(local_11c,iVar18 + iVar11);
        iStack_120 = iVar11 + iStack_108;
        iVar11 = FUN_10323720();
      }
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < *(int *)(iVar12 + 0x110));
  }
  iStack_118 = local_11c + iStack_10c;
  iVar18 = FUN_10323720();
  FUN_102d00a0(&iStack_110,&iStack_114);
  cVar4 = FUN_102d0420();
  if (cVar4 != '\0') {
    iVar7 = FUN_102d12c0();
    iStack_110 = iStack_110 - (iVar18 - iVar7);
  }
  cVar4 = FUN_102d0430();
  if (cVar4 != '\0') {
    iVar7 = FUN_102d12f0();
    iStack_114 = iStack_114 - (iVar11 - iVar7);
  }
  FUN_102d0070(iStack_110,iStack_114);
  FUN_102d00d0(iVar18,iVar11);
  *(int *)(iVar12 + 0x1a0) = iStack_114;
  return 1;
}



void __thiscall FUN_100f4300(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 local_800 [2048];
  
  iVar6 = *(int *)(param_2 + 0x14);
  if (iVar6 < 8) {
    uVar7 = *(uint *)(param_2 + 0x10);
    iVar6 = 8 - iVar6;
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_100f43b5:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_100f43b5;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) != '\0') goto LAB_100f43ef;
    uVar3 = *(uint *)(&DAT_10464380 + iVar6 * 4);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar6;
    uVar7 = uVar7 | (uVar3 & *(uint *)(param_2 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    uVar7 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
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
  }
  if (uVar7 == 1) {
    FUN_102c9480(local_800,0x800,0,0);
    cVar4 = FUN_100f3d80(local_800);
    if (cVar4 == '\0') {
      piVar5 = (int *)FUN_101c1910();
      pcVar8 = "KeyHintMessageHide";
    }
    else {
      (**(code **)(*param_1 + 0x7c))(1);
      piVar5 = (int *)FUN_101c1910();
      pcVar8 = "KeyHintMessageShow";
    }
    (**(code **)(*piVar5 + 0x24))(pcVar8);
    FUN_102e30a0(pcVar8);
    return;
  }
LAB_100f43ef:
  DevMsg("CHudHintKeyDisplay::MsgFunc_KeyHintText: string count != 1.\n");
  return;
}



void __fastcall FUN_100f44c0(int param_1)

{
  int *piVar1;
  char *pcVar2;
  
  FUN_100f36f0(0);
  piVar1 = (int *)FUN_101c1910();
  pcVar2 = "HintMessageHide";
  (**(code **)(*piVar1 + 0x24))("HintMessageHide");
  FUN_102e30a0(pcVar2);
  *(undefined4 *)(param_1 + 0x78) = 0xbf800000;
  return;
}



void FUN_100f4500(void)

{
  undefined4 uVar1;
  undefined4 uStack_108;
  undefined1 local_100 [256];
  
  uStack_108 = 0;
  FUN_102c9480(local_100,0xff,0);
  uStack_108 = 0;
  uVar1 = (**(code **)(*(int *)PTR_PTR_104b6064 + 8))(local_100);
  FUN_100f38a0(uVar1,&uStack_108);
  return;
}



void FUN_100f4550(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x20))("hintmessage",&DAT_10372001);
  uVar2 = (**(code **)(*(int *)PTR_PTR_104b6064 + 8))(uVar1,0);
  FUN_100f38a0(uVar2,uVar1);
  return;
}



void FUN_100f4610(void)

{
  FUN_1015a7b0("KeyHintText",&LAB_100f45e0);
  return;
}



void FUN_100f4630(void)

{
  FUN_100f3d80(0);
  FUN_102d04d0(0);
  return;
}



void __fastcall FUN_100f4680(int param_1)

{
  FUN_1015a7b0("HintText",&LAB_100f4650);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"player_hintmessage",0);
  return;
}



void __thiscall FUN_100f46c0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x14))
                    (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  (**(code **)(*param_2 + 0x20))
            (uVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  (**(code **)(*param_2 + 0x24))(*(undefined4 *)(param_1 + 0xc),0);
  return;
}



void __thiscall FUN_100f4710(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_2 + 0x10))
                    (1,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  (**(code **)(*param_2 + 0x20))
            (uVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  iVar1 = *param_2;
  uVar2 = FUN_102c9f30();
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(param_1 + 0xc),uVar2);
  (**(code **)(*param_2 + 0x24))(*(undefined4 *)(param_1 + 0xc),0);
  return;
}



int FUN_100f4770(int *param_1,char *param_2)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != (int *)0x0) {
    do {
      iVar4 = 0;
      if (0 < param_1[1]) {
        iVar3 = 0;
        do {
          iVar1 = *param_1;
          _Str1 = *(char **)(iVar1 + 4 + iVar3);
          if ((_Str1 != (char *)0x0) && (iVar2 = __stricmp(_Str1,param_2), iVar2 == 0)) {
            return iVar1 + iVar3;
          }
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x34;
        } while (iVar4 < param_1[1]);
      }
      param_1 = (int *)param_1[3];
    } while (param_1 != (int *)0x0);
  }
  return 0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined4 FUN_100f47d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 local_1020 [32];
  char local_1000 [2048];
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x100f47da;
  *param_3 = 0;
  FUN_102c53f0(local_1000,param_1,0x800);
  pcVar1 = _strstr(local_1000,"[");
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  pcVar2 = _strstr(local_1000,"]");
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  FUN_102c53f0(local_1020,pcVar1 + 1,(int)pcVar2 - (int)pcVar1);
  uVar3 = FUN_102c4c50(local_1020);
  *param_3 = uVar3;
  FUN_102c53f0(local_800,local_1000,pcVar1 + (1 - (int)local_1000));
  FUN_102c50c0(local_800,pcVar2 + 1,0x800,0xffffffff);
  FUN_102c53f0(param_1,local_800,param_2);
  return 1;
}



void FUN_100f48d0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  float *pfVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_700 [256];
  char local_600 [512];
  char local_400 [1024];
  
  FUN_102ca0c0(&DAT_10372001);
  piVar4 = (int *)FUN_100579a0();
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar11 = (int *)0x0;
  pcVar7 = local_400;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    if (*param_1 == '(') {
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      pcVar9 = local_600;
      cVar2 = *pcVar1;
      while (cVar2 != '\0') {
        if (cVar2 == ')') {
          if (*param_1 != '\0') {
            param_1 = param_1 + 1;
          }
          break;
        }
        param_1 = param_1 + 1;
        *pcVar9 = cVar2;
        pcVar9 = pcVar9 + 1;
        cVar2 = *param_1;
      }
      *pcVar9 = '\0';
      iVar5 = __stricmp(local_600,"localplayer");
      if (iVar5 == 0) {
        piVar11 = piVar4;
      }
      else {
        iVar5 = __stricmp(local_600,"localteam");
        if (iVar5 == 0) {
          piVar11 = (int *)(**(code **)(*piVar4 + 0x124))();
        }
        else {
          iVar5 = __stricmp(local_600,"localplayerweapon");
          if (iVar5 == 0) {
            piVar11 = (int *)(**(code **)(*piVar4 + 900))();
          }
          else {
            iVar5 = __stricmp(local_600,"playerresource");
            if (iVar5 == 0) {
              piVar11 = DAT_104ecbc0;
            }
          }
        }
      }
    }
    else {
      *pcVar7 = *param_1;
      pcVar7 = pcVar7 + 1;
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  }
  *pcVar7 = '\0';
  if (piVar11 == (int *)0x0) {
    return;
  }
  FUN_100f47d0();
  uVar6 = (**(code **)(*piVar11 + 0x40))();
  pcVar7 = _strstr(local_400,".");
  if (pcVar7 != (char *)0x0) {
    return;
  }
  puVar8 = (undefined4 *)FUN_100f4770(uVar6,local_400);
  if (puVar8 == (undefined4 *)0x0) {
    return;
  }
  if ((*(ushort *)((int)puVar8 + 0x12) & 0x8000) != 0) {
    return;
  }
  auStack_700[0] = 0;
  pfVar10 = (float *)(puVar8[2] + (int)piVar11);
  switch(*puVar8) {
  case 1:
    FUN_102c5470();
    goto switchD_100f4a95_caseD_4;
  case 2:
    if (pfVar10 == (float *)0x0) {
      pfVar10 = (float *)&DAT_10372001;
    }
    else {
      pfVar10 = (float *)*pfVar10;
    }
    goto LAB_100f4bd3;
  case 3:
    FUN_102c5470(auStack_700,0x100,"%.2f %.2f %.2f",(double)*pfVar10,(double)pfVar10[1],
                 (double)pfVar10[2]);
  default:
    goto switchD_100f4a95_caseD_4;
  case 5:
    uVar13 = CONCAT44(*pfVar10,&DAT_1039722c);
    uVar12 = CONCAT44(0x100,auStack_700);
    break;
  case 6:
    pcVar7 = "true";
    if (*(char *)pfVar10 == '\0') {
      pcVar7 = "false";
    }
    uVar13 = CONCAT44(pcVar7,&DAT_10381128);
    uVar12 = CONCAT44(0x100,auStack_700);
    break;
  case 7:
    uVar13 = CONCAT44((int)*(short *)pfVar10,&DAT_1039722c);
    uVar12 = CONCAT44(0x100,auStack_700);
    break;
  case 8:
LAB_100f4bd3:
    uVar13 = CONCAT44(pfVar10,&DAT_10381128);
    uVar12 = CONCAT44(0x100,auStack_700);
    break;
  case 9:
    fVar3 = *pfVar10;
    FUN_102c5470(auStack_700,0x100,"%d %d %d %d",(uint)fVar3 & 0xff,(uint)fVar3 >> 8 & 0xff,
                 (uint)fVar3 >> 0x10 & 0xff,(uint)fVar3 >> 0x18);
    goto switchD_100f4a95_caseD_4;
  }
  FUN_102c5470(uVar12,uVar13);
switchD_100f4a95_caseD_4:
  FUN_102ca0c0();
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined1 FUN_100f4c30(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 local_1801;
  char local_1800;
  char acStack_17ff [2047];
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x100f4c3a;
  local_1801 = 0;
  pcVar2 = (char *)FUN_102c9f30();
  pcVar2 = _strstr(pcVar2,param_2);
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  uVar3 = FUN_102c9f30(0x800);
  FUN_102c53f0(&local_1800,uVar3);
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar4 = _strstr(&local_1800,param_2);
  if (pcVar4 != (char *)0x0) {
    local_1801 = 1;
    do {
      FUN_102c53f0(local_1000,&local_1800,pcVar4 + (1 - (int)&local_1800));
      FUN_102c50c0(local_1000,param_3,0x1000,0xffffffff);
      FUN_102c50c0(local_1000,
                   pcVar2 + (int)(acStack_17ff +
                                 (int)(pcVar4 + (1 - (int)&local_1800) + (-2 - (int)(param_2 + 1))))
                   ,0x1000,0xffffffff);
      FUN_102c53f0(&local_1800,local_1000,0x800);
      pcVar4 = _strstr(&local_1800,param_2);
    } while (pcVar4 != (char *)0x0);
  }
  FUN_102ca0c0(&local_1800);
  return local_1801;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_100f4d60(void)

{
  undefined4 uVar1;
  char *_Str;
  char *pcVar2;
  char local_1800 [2048];
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x100f4d6a;
  uVar1 = FUN_102c9f30(0x800);
  FUN_102c53f0(local_1800,uVar1);
  _Str = _strstr(local_1800,"(");
  while ((_Str != (char *)0x0 && (pcVar2 = _strstr(_Str,")"), pcVar2 != (char *)0x0))) {
    FUN_102c53f0(local_1000,local_1800,_Str + (1 - (int)local_1800));
    FUN_102c50c0(local_1000,pcVar2 + 1,0x1000,0xffffffff);
    FUN_102c53f0(local_1800,local_1000,0x800);
    _Str = _strstr(local_1800,"(");
  }
  FUN_102ca0c0(local_1800);
  return;
}



void __fastcall FUN_100f4e30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_10001b40();
  while (iVar1 != 0) {
    uVar2 = FUN_102c6cb0();
    uVar3 = FUN_102c87e0(0,&DAT_10372001);
    (**(code **)*param_1)(uVar2,uVar3);
    iVar1 = FUN_10275ad0();
  }
  return;
}



undefined4 __thiscall FUN_100f4e80(int param_1,int param_2)

{
  if ((DAT_105114c8 & 1) == 0) {
    DAT_105114c8 = DAT_105114c8 | 1;
    DAT_105114b8 = 0xffffffff;
    DAT_105114bc = 0xffffffff;
    DAT_105114c0 = 0xffffffff;
    DAT_105114c4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105114c0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



void __thiscall FUN_100f4ed0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x24);
    *param_1 = iVar2;
  }
  return;
}



undefined1 __fastcall FUN_100f4f70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = 0;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar4 != 0) {
        FUN_102ca1f0(&DAT_103b0e44);
      }
      FUN_102ca110(iVar2 + iVar3);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar4 < iVar1);
  }
  return 1;
}



void __fastcall FUN_100f4fd0(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = 0;
  if (0 < (int)param_1[0xf]) {
    do {
      iVar1 = iVar3 + 1;
      FUN_102c5470(local_20,0x20,"chat_%d",iVar1);
      if (iVar3 < (int)param_1[0x38]) {
        puVar2 = (undefined *)FUN_102c9f30();
      }
      else {
        puVar2 = &DAT_1038aae4;
      }
      (**(code **)*param_1)(local_20,puVar2);
      iVar3 = iVar1;
    } while (iVar1 < (int)param_1[0xf]);
  }
  return;
}



undefined4 __thiscall FUN_100f5040(int param_1,int param_2)

{
  if ((DAT_105114c8 & 1) == 0) {
    DAT_105114c8 = DAT_105114c8 | 1;
    DAT_105114b8 = 0xffffffff;
    DAT_105114bc = 0xffffffff;
    DAT_105114c0 = 0xffffffff;
    DAT_105114c4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105114b8;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_100f5090(int param_1,int param_2)

{
  if ((DAT_105114c8 & 1) == 0) {
    DAT_105114c8 = DAT_105114c8 | 1;
    DAT_105114b8 = 0xffffffff;
    DAT_105114bc = 0xffffffff;
    DAT_105114c0 = 0xffffffff;
    DAT_105114c4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105114bc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_100f50e0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = -1;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105114b8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = -1;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105114b8;
        iVar1 = DAT_105114b8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_100f51d0(int param_1,int param_2)

{
  if ((DAT_105114dc & 1) == 0) {
    DAT_105114dc = DAT_105114dc | 1;
    DAT_105114cc = 0xffffffff;
    DAT_105114d0 = 0xffffffff;
    DAT_105114d4 = 0xffffffff;
    DAT_105114d8 = 1;
  }
  if (param_2 == -1) {
    return DAT_105114d4;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24 + 8);
}



undefined4 __thiscall FUN_100f5220(int param_1,int param_2)

{
  if ((DAT_105114dc & 1) == 0) {
    DAT_105114dc = DAT_105114dc | 1;
    DAT_105114cc = 0xffffffff;
    DAT_105114d0 = 0xffffffff;
    DAT_105114d4 = 0xffffffff;
    DAT_105114d8 = 1;
  }
  if (param_2 == -1) {
    return DAT_105114cc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
}



undefined4 __thiscall FUN_100f5270(int param_1,int param_2)

{
  if ((DAT_105114dc & 1) == 0) {
    DAT_105114dc = DAT_105114dc | 1;
    DAT_105114cc = 0xffffffff;
    DAT_105114d0 = 0xffffffff;
    DAT_105114d4 = 0xffffffff;
    DAT_105114d8 = 1;
  }
  if (param_2 == -1) {
    return DAT_105114d0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24 + 4);
}



int * __thiscall
FUN_100f52c0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
    iVar2 = iVar1 * 0x24;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = -1;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105114cc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = -1;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105114cc;
        iVar1 = DAT_105114cc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __fastcall FUN_100f53b0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105114c8;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105114b8 = -1;
      DAT_105114bc = 0xffffffff;
      DAT_105114c0 = 0xffffffff;
      DAT_105114c4 = 1;
      DAT_105114c8 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105114b8;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105114b8 = -1;
      DAT_105114bc = 0xffffffff;
      DAT_105114c0 = 0xffffffff;
      DAT_105114c4 = 1;
      DAT_105114c8 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105114b8;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



undefined4 __thiscall FUN_100f5450(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100f4e80(param_2);
  if ((DAT_105114c8 & 1) == 0) {
    DAT_105114c8 = DAT_105114c8 | 1;
    DAT_105114b8 = -1;
    DAT_105114bc = 0xffffffff;
    DAT_105114c0 = 0xffffffff;
    DAT_105114c4 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105114,DAT_105114b8 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_100f54c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_100f5090(param_2);
  if ((DAT_105114c8 & 1) == 0) {
    DAT_105114c8 = DAT_105114c8 | 1;
    DAT_105114b8 = 0xffffffff;
    DAT_105114bc = 0xffffffff;
    DAT_105114c0 = 0xffffffff;
    DAT_105114c4 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105114b8;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105114c8 & 1) == 0) {
    DAT_105114c8 = DAT_105114c8 | 1;
    DAT_105114b8 = 0xffffffff;
    DAT_105114bc = 0xffffffff;
    DAT_105114c0 = 0xffffffff;
    DAT_105114c4 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105114b8;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100f5040(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_100f4e80(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_100f5450(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_100f4e80(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_100f4e80(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_100f55f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105114c8 & 1) == 0) {
    DAT_105114c8 = DAT_105114c8 | 1;
    DAT_105114b8 = 0xffffffff;
    DAT_105114bc = 0xffffffff;
    DAT_105114c0 = 0xffffffff;
    DAT_105114c4 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105114b8;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_100f5090(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_100f5090(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_100f5090(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_100f4e80(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_100f4e80(param_2);
    iVar4 = FUN_100f5090(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_100f4e80(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_100f4e80(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



undefined4 __thiscall FUN_100f56f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100f51d0(param_2);
  if ((DAT_105114dc & 1) == 0) {
    DAT_105114dc = DAT_105114dc | 1;
    DAT_105114cc = -1;
    DAT_105114d0 = 0xffffffff;
    DAT_105114d4 = 0xffffffff;
    DAT_105114d8 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105114,DAT_105114cc == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x24);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_100f5760(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_100f5270(param_2);
  if ((DAT_105114dc & 1) == 0) {
    DAT_105114dc = DAT_105114dc | 1;
    DAT_105114cc = 0xffffffff;
    DAT_105114d0 = 0xffffffff;
    DAT_105114d4 = 0xffffffff;
    DAT_105114d8 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105114cc;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x24);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x24) = *puVar3;
  if ((DAT_105114dc & 1) == 0) {
    DAT_105114dc = DAT_105114dc | 1;
    DAT_105114cc = 0xffffffff;
    DAT_105114d0 = 0xffffffff;
    DAT_105114d4 = 0xffffffff;
    DAT_105114d8 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105114cc;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x24);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100f5220(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x24) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_100f51d0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x24) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_100f56f0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_100f51d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x24) = iVar2;
    }
    else {
      iVar5 = FUN_100f51d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x24) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x24) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x24) = iVar2;
  }
  return;
}



void __thiscall FUN_100f5890(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105114dc & 1) == 0) {
    DAT_105114dc = DAT_105114dc | 1;
    DAT_105114cc = 0xffffffff;
    DAT_105114d0 = 0xffffffff;
    DAT_105114d4 = 0xffffffff;
    DAT_105114d8 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105114cc;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x24);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_100f5270(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24) = uVar3;
  iVar4 = FUN_100f5270(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_100f5270(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x24) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_100f51d0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x24) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_100f51d0(param_2);
    iVar4 = FUN_100f5270(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_100f51d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x24) = iVar1;
    }
    else {
      iVar4 = FUN_100f51d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x24) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x24) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x24) = iVar1;
  }
  return;
}



int __thiscall FUN_100f5990(int *param_1,int param_2,undefined4 param_3)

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
    FUN_102ca390(param_3);
  }
  return param_2;
}



int __thiscall FUN_100f5a00(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = -1;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105114b8;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = -1;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105114b8;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



int __thiscall FUN_100f5af0(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = iVar4 * 0x24;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = -1;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105114cc;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = -1;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105114cc;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_100f5be0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105114dc;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105114cc = -1;
      DAT_105114d0 = 0xffffffff;
      DAT_105114d4 = 0xffffffff;
      DAT_105114d8 = 1;
      DAT_105114dc = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105114cc;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105114cc = -1;
      DAT_105114d0 = 0xffffffff;
      DAT_105114d4 = 0xffffffff;
      DAT_105114d8 = 1;
      DAT_105114dc = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105114cc;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
    }
  }
  return;
}



void __thiscall FUN_100f5c80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_100f5270(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_100f51d0(param_2);
    uVar5 = DAT_105114dc;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114cc = -1;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
        DAT_105114dc = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105114cc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114cc = -1;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
        DAT_105114dc = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105114cc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x24);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114cc = -1;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
        DAT_105114dc = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x24 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_100f5270(param_2);
    uVar5 = DAT_105114dc;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114cc = -1;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
        DAT_105114dc = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105114cc;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114cc = -1;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
        DAT_105114dc = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105114cc;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
      }
    }
  }
  return;
}



void __fastcall FUN_100f5e10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_100f5040(iVar2), iVar1 != iVar2)) {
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



void __thiscall FUN_100f5ea0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_100f5090(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_100f4e80(param_2);
    uVar5 = DAT_105114c8;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114b8 = -1;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
        DAT_105114c8 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105114b8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114b8 = -1;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
        DAT_105114c8 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105114b8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114b8 = -1;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
        DAT_105114c8 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_100f5090(param_2);
    uVar5 = DAT_105114c8;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114b8 = -1;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
        DAT_105114c8 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105114b8;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105114b8 = -1;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
        DAT_105114c8 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105114b8;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_100f6030(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = 0xffffffff;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105114b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = 0xffffffff;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105114b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = 0xffffffff;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105114b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = 0xffffffff;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105114b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = 0xffffffff;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105114b8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105114c8 & 1) == 0) {
        DAT_105114c8 = DAT_105114c8 | 1;
        DAT_105114b8 = 0xffffffff;
        DAT_105114bc = 0xffffffff;
        DAT_105114c0 = 0xffffffff;
        DAT_105114c4 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105114b8;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105114c8 & 1) == 0) {
          DAT_105114c8 = DAT_105114c8 | 1;
          DAT_105114b8 = 0xffffffff;
          DAT_105114bc = 0xffffffff;
          DAT_105114c0 = 0xffffffff;
          DAT_105114c4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105114b8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105114c8 & 1) == 0) {
          DAT_105114c8 = DAT_105114c8 | 1;
          DAT_105114b8 = 0xffffffff;
          DAT_105114bc = 0xffffffff;
          DAT_105114c0 = 0xffffffff;
          DAT_105114c4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105114b8;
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
          if ((DAT_105114c8 & 1) == 0) {
            DAT_105114c8 = DAT_105114c8 | 1;
            DAT_105114b8 = 0xffffffff;
            DAT_105114bc = 0xffffffff;
            DAT_105114c0 = 0xffffffff;
            DAT_105114c4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105114b8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105114c8 & 1) == 0) {
            DAT_105114c8 = DAT_105114c8 | 1;
            DAT_105114b8 = 0xffffffff;
            DAT_105114bc = 0xffffffff;
            DAT_105114c0 = 0xffffffff;
            DAT_105114c4 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105114b8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_100f54c0(iVar1);
            if ((DAT_105114c8 & 1) == 0) {
              DAT_105114c8 = DAT_105114c8 | 1;
              DAT_105114b8 = 0xffffffff;
              DAT_105114bc = 0xffffffff;
              DAT_105114c0 = 0xffffffff;
              DAT_105114c4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105114b8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105114c8 & 1) == 0) {
              DAT_105114c8 = DAT_105114c8 | 1;
              DAT_105114b8 = 0xffffffff;
              DAT_105114bc = 0xffffffff;
              DAT_105114c0 = 0xffffffff;
              DAT_105114c4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105114b8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_100f55f0(iVar5);
        }
      }
      else {
        if ((DAT_105114c8 & 1) == 0) {
          DAT_105114c8 = DAT_105114c8 | 1;
          DAT_105114b8 = 0xffffffff;
          DAT_105114bc = 0xffffffff;
          DAT_105114c0 = 0xffffffff;
          DAT_105114c4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105114b8;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105114c8 & 1) == 0) {
          DAT_105114c8 = DAT_105114c8 | 1;
          DAT_105114b8 = 0xffffffff;
          DAT_105114bc = 0xffffffff;
          DAT_105114c0 = 0xffffffff;
          DAT_105114c4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105114b8;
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
          cVar2 = FUN_100f5450(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100f55f0(iVar1);
            if ((DAT_105114c8 & 1) == 0) {
              DAT_105114c8 = DAT_105114c8 | 1;
              DAT_105114b8 = 0xffffffff;
              DAT_105114bc = 0xffffffff;
              DAT_105114c0 = 0xffffffff;
              DAT_105114c4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105114b8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105114c8 & 1) == 0) {
              DAT_105114c8 = DAT_105114c8 | 1;
              DAT_105114b8 = 0xffffffff;
              DAT_105114bc = 0xffffffff;
              DAT_105114c0 = 0xffffffff;
              DAT_105114c4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105114b8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_100f54c0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_100f6570(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = 0xffffffff;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105114cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
      }
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = 0xffffffff;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105114cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x24);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = 0xffffffff;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105114cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
      }
      iVar1 = puVar3[2];
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = 0xffffffff;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105114cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
      }
      iVar5 = puVar3[2];
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = 0xffffffff;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105114cc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
      }
      if ((DAT_105114dc & 1) == 0) {
        DAT_105114dc = DAT_105114dc | 1;
        DAT_105114cc = 0xffffffff;
        DAT_105114d0 = 0xffffffff;
        DAT_105114d4 = 0xffffffff;
        DAT_105114d8 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105114cc;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x24);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105114dc & 1) == 0) {
          DAT_105114dc = DAT_105114dc | 1;
          DAT_105114cc = 0xffffffff;
          DAT_105114d0 = 0xffffffff;
          DAT_105114d4 = 0xffffffff;
          DAT_105114d8 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105114cc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x24);
        }
        iVar6 = puVar3[1];
        if ((DAT_105114dc & 1) == 0) {
          DAT_105114dc = DAT_105114dc | 1;
          DAT_105114cc = 0xffffffff;
          DAT_105114d0 = 0xffffffff;
          DAT_105114d4 = 0xffffffff;
          DAT_105114d8 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105114cc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x24);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x24) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_105114dc & 1) == 0) {
            DAT_105114dc = DAT_105114dc | 1;
            DAT_105114cc = 0xffffffff;
            DAT_105114d0 = 0xffffffff;
            DAT_105114d4 = 0xffffffff;
            DAT_105114d8 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105114cc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
          }
          if ((DAT_105114dc & 1) == 0) {
            DAT_105114dc = DAT_105114dc | 1;
            DAT_105114cc = 0xffffffff;
            DAT_105114d0 = 0xffffffff;
            DAT_105114d4 = 0xffffffff;
            DAT_105114d8 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105114cc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x24);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_100f5760(iVar1);
            if ((DAT_105114dc & 1) == 0) {
              DAT_105114dc = DAT_105114dc | 1;
              DAT_105114cc = 0xffffffff;
              DAT_105114d0 = 0xffffffff;
              DAT_105114d4 = 0xffffffff;
              DAT_105114d8 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105114cc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
            }
            iVar6 = puVar3[2];
            if ((DAT_105114dc & 1) == 0) {
              DAT_105114dc = DAT_105114dc | 1;
              DAT_105114cc = 0xffffffff;
              DAT_105114d0 = 0xffffffff;
              DAT_105114d4 = 0xffffffff;
              DAT_105114d8 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105114cc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x24);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x24) = 0;
          FUN_100f5890(iVar5);
        }
      }
      else {
        if ((DAT_105114dc & 1) == 0) {
          DAT_105114dc = DAT_105114dc | 1;
          DAT_105114cc = 0xffffffff;
          DAT_105114d0 = 0xffffffff;
          DAT_105114d4 = 0xffffffff;
          DAT_105114d8 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105114cc;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x24);
        }
        iVar6 = *piVar4;
        if ((DAT_105114dc & 1) == 0) {
          DAT_105114dc = DAT_105114dc | 1;
          DAT_105114cc = 0xffffffff;
          DAT_105114d0 = 0xffffffff;
          DAT_105114d4 = 0xffffffff;
          DAT_105114d8 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105114cc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x24);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x24) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_100f56f0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100f5890(iVar1);
            if ((DAT_105114dc & 1) == 0) {
              DAT_105114dc = DAT_105114dc | 1;
              DAT_105114cc = 0xffffffff;
              DAT_105114d0 = 0xffffffff;
              DAT_105114d4 = 0xffffffff;
              DAT_105114d8 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105114cc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
            }
            iVar6 = puVar3[2];
            if ((DAT_105114dc & 1) == 0) {
              DAT_105114dc = DAT_105114dc | 1;
              DAT_105114cc = 0xffffffff;
              DAT_105114d0 = 0xffffffff;
              DAT_105114d4 = 0xffffffff;
              DAT_105114d8 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105114cc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x24);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x24) = 0;
          FUN_100f5760(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x24) = 1;
  return;
}



void __thiscall FUN_100f6ab0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar3 * 4) + 0xc);
      if (iVar1 != 0) {
        (**(code **)(*param_2 + 0x18))(iVar1);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar3 * 4) + 8))(param_2);
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x24) + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(int *)(param_1 + 0x2c) < 0) {
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x24);
    return;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x24);
  return;
}



void __thiscall FUN_100f6b50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_100f6ab0(param_2);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar2 * 4) + 8))(param_2);
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x44) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x50));
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x4c) < 0) {
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x44);
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x44);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_100f6be0(int param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_1010 [2];
  int iStack_1008;
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x100f6bea;
  pcVar3 = "empty";
  if ((*(int *)(param_1 + 8) != 0) &&
     (pcVar3 = *(char **)(*(int *)(param_1 + 8) + 4), pcVar3 == (char *)0x0)) {
    pcVar3 = "NULL";
  }
  FUN_102c54c0(local_1000,0x1000,param_2,&param_3);
  FUN_102ca400();
  cVar1 = FUN_100f4f70(local_1010);
  if (cVar1 == '\0') {
    Msg(&DAT_103af4e0,pcVar3,local_1000);
  }
  else {
    uVar2 = FUN_102c9f30(pcVar3,local_1000);
    Msg("%s.%s%s",uVar2);
  }
  if ((-1 < iStack_1008) && (local_1010[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_1010[0]);
  }
  return;
}



void __thiscall FUN_100f6cb0(undefined4 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_10372001;
  }
  FUN_100f6be0(param_1,&DAT_1038112c,param_2);
  return;
}



void __thiscall FUN_100f6cd0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      if (param_3 == 1) {
        FUN_100f6be0(param_1," short (%i)\n",(int)*(short *)(param_2 + iVar1 * 2));
      }
      else {
        FUN_100f6be0(param_1,"[%i] short (%i)\n",iVar1,(int)*(short *)(param_2 + iVar1 * 2));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}



void __thiscall FUN_100f6d20(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      if (param_3 == 1) {
        FUN_100f6be0(param_1," integer (%i)\n",*(undefined4 *)(param_2 + iVar1 * 4));
      }
      else {
        FUN_100f6be0(param_1,"[%i] integer (%i)\n",iVar1,*(undefined4 *)(param_2 + iVar1 * 4));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}



void __thiscall FUN_100f6d70(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      pcVar1 = "true";
      if (param_3 == 1) {
        if (*(char *)(iVar2 + param_2) == '\0') {
          pcVar1 = "false";
        }
        FUN_100f6be0(param_1," bool (%s)\n",pcVar1);
      }
      else {
        if (*(char *)(iVar2 + param_2) == '\0') {
          pcVar1 = "false";
        }
        FUN_100f6be0(param_1,"[%i] bool (%s)\n",iVar2,pcVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return;
}



void __thiscall FUN_100f6de0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      if (param_3 == 1) {
        FUN_100f6be0(param_1," float (%f)\n");
      }
      else {
        FUN_100f6be0(param_1,"[%i] float (%f)\n",iVar1,(double)*(float *)(param_2 + iVar1 * 4));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}



void __thiscall FUN_100f6e30(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      puVar1 = *(undefined1 **)(param_2 + iVar2 * 4);
      if (param_3 == 1) {
        if (puVar1 == (undefined1 *)0x0) {
          puVar1 = &DAT_10372001;
        }
        FUN_100f6be0(param_1," string (%s)\n",puVar1);
      }
      else {
        if (puVar1 == (undefined1 *)0x0) {
          puVar1 = &DAT_10372001;
        }
        FUN_100f6be0(param_1,"[%i] string (%s)\n",iVar2,puVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return;
}



void __thiscall FUN_100f6e90(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    puVar1 = (undefined1 *)(param_2 + 2);
    do {
      if (param_3 == 1) {
        FUN_100f6be0(param_1," color (%i %i %i %i)\n",puVar1[-2],puVar1[-1],*puVar1,puVar1[1]);
      }
      else {
        FUN_100f6be0(param_1,"[%i] color (%i %i %i %i)\n",iVar2,puVar1[-2],puVar1[-1],*puVar1,
                     puVar1[1]);
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 4;
    } while (iVar2 < param_3);
  }
  return;
}



void __thiscall FUN_100f6f10(undefined4 param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    pfVar1 = (float *)(param_2 + 4);
    do {
      if (param_3 == 1) {
        FUN_100f6be0(param_1," vector (%f %f %f)\n");
      }
      else {
        FUN_100f6be0(param_1,"[%i] vector (%f %f %f)\n",iVar2,(double)pfVar1[-1],(double)*pfVar1,
                     (double)pfVar1[1]);
      }
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar1 + 3;
    } while (iVar2 < param_3);
  }
  return;
}



void FUN_100f6f80(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int local_610;
  undefined4 local_60c;
  int local_608;
  char local_600 [512];
  char local_400 [1024];
  
  cVar1 = *param_1;
  pcVar4 = local_400;
  do {
    if (cVar1 == '\0') {
      *pcVar4 = '\0';
      FUN_102ca0c0(local_400);
      return;
    }
    if (*param_1 == '%') {
      pcVar2 = param_1 + 1;
      param_1 = param_1 + 1;
      pcVar3 = local_600;
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        if (cVar1 == '%') {
          if (*param_1 != '\0') {
            param_1 = param_1 + 1;
          }
          break;
        }
        param_1 = param_1 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        cVar1 = *param_1;
      }
      *pcVar3 = '\0';
      FUN_102ca400();
      FUN_100f48d0(local_600,&local_610);
      pcVar2 = (char *)FUN_102c9f30();
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        pcVar2 = pcVar2 + 1;
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar2;
      }
      if (-1 < local_608) {
        if (local_610 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_610);
          local_610 = 0;
        }
        local_60c = 0;
      }
    }
    else {
      *pcVar4 = *param_1;
      pcVar4 = pcVar4 + 1;
      param_1 = param_1 + 1;
    }
    cVar1 = *param_1;
  } while( true );
}



void __thiscall FUN_100f7070(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100f6570(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x24) = param_2;
    FUN_100f6570(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x24) = param_2;
  FUN_100f6570(param_2);
  return;
}



undefined4 * __fastcall FUN_100f70e0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = CLCDItemText::vftable;
  FUN_102ca400();
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[2] = 2;
  return param_1;
}



undefined4 * __fastcall FUN_100f7140(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = CLCDItemIcon::vftable;
  FUN_102ca400();
  param_1[0x12] = 0;
  param_1[2] = 3;
  return param_1;
}



void __fastcall FUN_100f7190(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = CLCDItemAggregate::vftable;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[2] = 4;
  return;
}



undefined4 * __thiscall FUN_100f71e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CLCDItem::vftable;
  FUN_101499e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 FUN_100f7210(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  int local_10;
  int local_8;
  
  FUN_102ca400();
  local_14 = *param_1;
  uVar1 = FUN_100f5af0(&local_14);
  if ((-1 < local_8) && (local_10 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_10);
  }
  return uVar1;
}



void FUN_100f7260(int *param_1)

{
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_100f7290(int param_1)

{
  FUN_100f5e10();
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



void __fastcall FUN_100f72f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100f53b0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_100f5ea0(iVar1);
    } while (iVar1 != -1);
  }
  FUN_100f5e10();
  return;
}



int __fastcall FUN_100f7340(int param_1)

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
      FUN_100f4ed0(1);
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
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x24);
  }
  if (*(int *)(param_1 + 4) + 0x10 + iVar2 * 0x24 != 0) {
    FUN_102ca400();
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return iVar2;
}



undefined4 * __thiscall FUN_100f7420(undefined4 *param_1,byte param_2)

{
  if (-1 < (int)param_1[0x10]) {
    if (param_1[0xe] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xe]);
      param_1[0xe] = 0;
    }
    param_1[0xf] = 0;
  }
  *param_1 = CLCDItem::vftable;
  FUN_101499e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_100f7480(undefined4 *param_1,byte param_2)

{
  FUN_101499e0();
  *param_1 = CLCDItem::vftable;
  FUN_101499e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int * __thiscall FUN_100f74b0(int param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_8 [2];
  
  iVar1 = FUN_10001310(0x4c);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_100f7140(), piVar2 == (int *)0x0)) {
    piVar2 = (int *)0x0;
  }
  uVar3 = FUN_102c87e0(&DAT_103862b0,&DAT_10372001);
  FUN_102ca0c0(uVar3);
  iVar1 = FUN_102c7ae0("header",0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x3c) + -1;
  }
  else {
    iVar1 = -1;
  }
  piVar2[8] = iVar1;
  iVar1 = FUN_102c7ae0(&DAT_103b1010,0x18);
  piVar2[6] = iVar1;
  iVar1 = FUN_102c7ae0(&DAT_103b100c,0x18);
  piVar2[7] = iVar1;
  iVar1 = FUN_102c7ae0(&DAT_103ac438,0);
  piVar2[4] = iVar1;
  iVar1 = FUN_102c7ae0(&DAT_103ac434,0);
  piVar2[5] = iVar1;
  iVar1 = FUN_102c9f30();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    local_8[0] = iVar1;
    iVar1 = FUN_100f5a00(local_8);
  }
  piVar2[0x12] = 0;
  if (iVar1 != -1) {
    piVar2[0x12] = *(int *)(*(int *)(param_1 + 0x8c) + 0x14 + iVar1 * 0x18);
  }
  if (param_3 != '\0') {
    (**(code **)(*piVar2 + 4))(*(undefined4 *)(param_1 + 4));
  }
  return piVar2;
}



int * __thiscall FUN_100f75c0(int param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  char *_Str;
  char *pcVar3;
  int local_8 [2];
  
  iVar1 = FUN_10001310(0x54);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_100f70e0(), piVar2 == (int *)0x0)) {
    piVar2 = (int *)0x0;
  }
  _Str = (char *)FUN_102c87e0(&DAT_103ac2e0,&DAT_10372001);
  pcVar3 = _strstr(_Str,"%");
  *(bool *)(piVar2 + 0x12) = pcVar3 != (char *)0x0;
  iVar1 = FUN_102c7ae0("header",0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x3c) + -1;
  }
  else {
    iVar1 = -1;
  }
  piVar2[8] = iVar1;
  iVar1 = FUN_102c7ae0(&DAT_103b1010,0x96);
  piVar2[6] = iVar1;
  iVar1 = FUN_102c7ae0(&DAT_103ac438,0);
  piVar2[4] = iVar1;
  iVar1 = FUN_102c7ae0(&DAT_103ac434,0);
  piVar2[5] = iVar1;
  iVar1 = FUN_102c87e0(&DAT_103ac6b0,"small");
  piVar2[0x13] = 0;
  if (iVar1 != 0) {
    local_8[0] = iVar1;
    iVar1 = FUN_1000f2e0(local_8);
    if (iVar1 != -1) {
      piVar2[0x13] = *(int *)(*(int *)(param_1 + 0x44) + 0x14 + iVar1 * 0x18);
    }
  }
  iVar1 = FUN_102c87e0("align",&DAT_103b1024);
  piVar2[0x14] = 0;
  if (iVar1 != 0) {
    local_8[0] = iVar1;
    iVar1 = FUN_1000f2e0(local_8);
    if (iVar1 != -1) {
      piVar2[0x14] = *(int *)(*(int *)(param_1 + 0x68) + 0x14 + iVar1 * 0x18);
    }
  }
  FUN_102ca0c0(_Str);
  if (param_3 != '\0') {
    (**(code **)(*piVar2 + 4))(*(undefined4 *)(param_1 + 4));
  }
  return piVar2;
}



void FUN_100f7720(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  void *_Src;
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *_Str1;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_10001b40();
  piVar2 = param_4;
  do {
    if (iVar3 == 0) {
      return;
    }
    _Str1 = (char *)FUN_102c6cb0();
    iVar4 = __stricmp(_Str1,"iterate_players");
    if ((iVar4 == 0) || (iVar4 = __stricmp(_Str1,"iterate_team"), iVar4 == 0)) {
      uVar6 = 0;
      iVar4 = __stricmp(_Str1,"iterate_players");
      if (iVar4 == 0) {
        uVar6 = 1;
      }
      else {
        iVar4 = __stricmp(_Str1,"iterate_team");
        if (iVar4 == 0) {
          uVar6 = 2;
        }
      }
      iVar4 = FUN_10001310(0x58);
      if ((iVar4 == 0) || (iVar4 = FUN_100f7190(), iVar4 == 0)) {
        iVar4 = 0;
      }
      *(undefined4 *)(iVar4 + 0x3c) = uVar6;
      uVar6 = FUN_102c7ae0(&DAT_103ac438,0);
      *(undefined4 *)(iVar4 + 0x10) = uVar6;
      uVar6 = FUN_102c7ae0(&DAT_103ac434,0);
      *(undefined4 *)(iVar4 + 0x14) = uVar6;
      uVar6 = FUN_102c7ae0("y_increment",10);
      *(undefined4 *)(iVar4 + 0x40) = uVar6;
      FUN_100f7720(param_1,0,iVar3,(int *)(iVar4 + 0x44));
      iVar3 = 0;
      if (0 < *(int *)(iVar4 + 0x50)) {
        do {
          iVar5 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          *(undefined1 *)(*(int *)(*(int *)(iVar4 + 0x44) + iVar5) + 4) = 0;
        } while (iVar3 < *(int *)(iVar4 + 0x50));
      }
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
      piVar1 = (int *)(*piVar2 + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar4;
      }
    }
    else {
      iVar4 = __stricmp(_Str1,"static_icon");
      if (iVar4 == 0) {
        param_3 = FUN_100f74b0(param_1,1,iVar3);
      }
      else {
        iVar4 = __stricmp(_Str1,"static_text");
        if (iVar4 != 0) {
          iVar3 = __stricmp(_Str1,"newsubpage");
          if (iVar3 == 0) {
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
          }
          goto LAB_100f7902;
        }
        param_3 = FUN_100f75c0(param_1,1,iVar3);
      }
      FUN_100608e0(piVar2[3],&param_3);
    }
LAB_100f7902:
    iVar3 = FUN_10275ad0();
  } while( true );
}



void __thiscall FUN_100f7920(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  puVar1 = (undefined4 *)FUN_10001310(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(puVar1 + 1) = 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    *puVar1 = CLCDPage::vftable;
    *(undefined1 *)(puVar1 + 0xe) = 0;
    *(undefined1 *)((int)puVar1 + 0x39) = 0;
    *(undefined1 *)((int)puVar1 + 0x3a) = 0;
    puVar1[0xf] = 1;
    puVar1[2] = 1;
  }
  local_4 = puVar1;
  FUN_100608e0(param_1[0xb],&local_4);
  iVar2 = FUN_102c7ae0("titlepage",0);
  *(bool *)((int)puVar1 + 0x39) = iVar2 != 0;
  iVar2 = FUN_102c7ae0("requiresplayer",0);
  *(bool *)((int)puVar1 + 0x3a) = iVar2 != 0;
  FUN_100f7720(puVar1,1,param_2,puVar1 + 9);
  return;
}



void __thiscall FUN_100f79e0(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int local_204;
  char local_200 [512];
  
  local_204 = 0x10;
  while( true ) {
    bVar1 = false;
    iVar3 = FUN_100f5be0();
    if (iVar3 == -1) {
      return;
    }
    do {
      pcVar4 = (char *)FUN_102c9f30();
      local_200[0] = '\0';
      if ((*pcVar4 == '#') && (iVar5 = (**(code **)(*DAT_105831b4 + 8))(pcVar4), iVar5 != 0)) {
        pcVar4 = local_200;
        (**(code **)(*DAT_105831b4 + 0x10))(iVar5,pcVar4,0x200);
      }
      cVar2 = FUN_100f4c30(param_2,*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x10 + iVar3 * 0x24),
                           pcVar4);
      if (cVar2 != '\0') {
        bVar1 = true;
      }
      iVar3 = FUN_100f5c80(iVar3);
    } while (iVar3 != -1);
    if (!bVar1) break;
    local_204 = local_204 + -1;
    if (local_204 < 0) {
      return;
    }
  }
  return;
}



void __thiscall FUN_100f7ad0(int *param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  int *piVar2;
  
  piVar2 = (int *)(*param_1 + param_2 * 0x10);
  if (-1 < piVar2[2]) {
    if (*piVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
      *piVar2 = 0;
    }
    piVar2[1] = 0;
  }
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Dst = (void *)(*param_1 + param_2 * 0x10);
    _memmove(_Dst,(void *)((int)_Dst + 0x10),iVar1 * 0x10);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



int * __thiscall FUN_100f7b40(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[3];
  param_1[3] = 0;
  FUN_1015baf0(0,iVar1,0);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      *(undefined4 *)(*param_1 + iVar2 * 4) = *(undefined4 *)(*param_2 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return param_1;
}



void __fastcall FUN_100f7b80(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar3 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar3 != -1) {
      if ((((-1 < iVar3) && (iVar3 < *(int *)(param_1 + 8))) && (iVar3 <= iVar2)) &&
         (iVar2 = FUN_100f5220(iVar3), iVar2 != iVar3)) {
        iVar2 = iVar3 * 0x24;
        piVar1 = (int *)(*(int *)(param_1 + 4) + 0x14 + iVar2);
        if (-1 < *(int *)(*(int *)(param_1 + 4) + 0x1c + iVar2)) {
          if (*piVar1 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
            *piVar1 = 0;
          }
          piVar1[1] = 0;
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(*(int *)(param_1 + 4) + iVar2) = iVar3;
        *(int *)(param_1 + 0x18) = iVar3;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar3 == iVar2) break;
      iVar3 = iVar3 + 1;
      if ((iVar3 < 0) || (*(int *)(param_1 + 8) <= iVar3)) {
        iVar3 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_100f7c50(int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_10 [16];
  
  param_1[4] = param_3;
  if (param_1[3] == 0) {
    param_1[3] = *(int *)(param_3 + 8);
  }
  if (0 < (int)param_5) {
    piVar6 = (int *)(param_4 + 0x28);
    param_4 = (int)param_5;
    param_5 = piVar6;
    do {
      param_1[2] = (int)(param_5 + -10);
      sVar1 = *(short *)((int)param_5 + -0x16);
      if (((int)sVar1 & 0x8000U) == 0) {
        if (*param_5 != 0) {
          *(int *)(*param_5 + 0x2c) = param_2;
        }
        puVar3 = (undefined4 *)param_1[2];
        if (puVar3[0xb] != param_2) {
          piVar6 = (int *)(puVar3[param_1[1] + 2] + *param_1);
          uVar2 = *(undefined2 *)(puVar3 + 4);
          switch(*puVar3) {
          case 1:
            FUN_100f6de0(piVar6,uVar2);
            break;
          case 2:
            FUN_100f6e30(piVar6,uVar2);
            break;
          case 3:
            FUN_100f6f10(piVar6,uVar2);
            break;
          case 5:
            FUN_100f6d20(piVar6,uVar2);
            break;
          case 6:
            FUN_100f6d70(piVar6,uVar2);
            break;
          case 7:
            FUN_100f6cd0(piVar6,uVar2);
            break;
          case 8:
            FUN_100f6cb0(piVar6,uVar2);
            break;
          case 9:
            FUN_100f6e90(piVar6,uVar2);
            break;
          case 10:
            iVar4 = *param_1;
            iVar5 = param_1[3];
            param_1[3] = *(int *)(puVar3[8] + 8);
            FUN_102ca400();
            FUN_102ca0c0(*(undefined4 *)(param_1[2] + 4));
            FUN_100f5990(param_1[8],local_10);
            *param_1 = (int)piVar6;
            if ((((int)sVar1 & 0x40U) != 0) && (param_1[1] == 0)) {
              *param_1 = *piVar6;
            }
            FUN_100f7c50(param_2,param_3,**(undefined4 **)(param_1[2] + 0x20),
                         (*(undefined4 **)(param_1[2] + 0x20))[1]);
            FUN_100f7ad0(param_1[8] + -1);
            *param_1 = iVar4;
            param_1[3] = iVar5;
            param_1[2] = (int)puVar3;
            FUN_1000c030();
          }
        }
      }
      param_5 = param_5 + 0xd;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  param_1[3] = 0;
  return;
}



void FUN_100f7e30(undefined4 *param_1)

{
  DAT_104af6d8 = DAT_104af6d8 + 1;
  if (*(char *)(param_1 + 4) == '\0') {
    FUN_10138f20(param_1);
  }
  do {
    FUN_100f7c50(DAT_104af6d8,param_1,*param_1,param_1[1]);
    param_1 = (undefined4 *)param_1[3];
  } while (param_1 != (undefined4 *)0x0);
  return;
}



void __thiscall FUN_100f7e80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10;
  int iStack_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0x3c) <= *(int *)(param_1 + 0xe0)) {
      do {
        piVar1 = *(int **)(param_1 + 0xd4);
        if (-1 < piVar1[2]) {
          if (*piVar1 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
            *piVar1 = 0;
          }
          piVar1[1] = 0;
        }
        iVar2 = *(int *)(param_1 + 0xe0) + -1;
        if (0 < iVar2) {
          _memmove(*(void **)(param_1 + 0xd4),(void *)((int)*(void **)(param_1 + 0xd4) + 0x10),
                   iVar2 * 0x10);
        }
        *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + -1;
      } while (*(int *)(param_1 + 0x3c) <= *(int *)(param_1 + 0xe0));
    }
    uVar3 = FUN_102ca330(param_2);
    FUN_100f5990(*(undefined4 *)(param_1 + 0xe0),uVar3);
    if ((-1 < iStack_8) && (local_10 != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_10);
    }
    FUN_100f4fd0();
  }
  return;
}



void __fastcall FUN_100f7f60(int param_1)

{
  FUN_100f7b80();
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



int __thiscall FUN_100f7fc0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100f52c0(param_2,&local_4,&param_2);
  iVar3 = FUN_100f7340();
  FUN_100f7070(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    FUN_102ca390(puVar2 + 1);
  }
  return iVar3;
}



int __thiscall FUN_100f8030(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  FUN_100f7b40(param_2 + 0x24);
  FUN_102ca0a0(param_2 + 0x38);
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  return param_1;
}



void __fastcall FUN_100f80a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100f5be0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x24));
      iVar1 = FUN_100f5c80(iVar1);
    } while (iVar1 != -1);
  }
  FUN_100f7b80();
  return;
}



void __thiscall FUN_100f80f0(int param_1,int param_2,uint param_3,int *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  void *pvVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int local_6b4;
  int *local_6b0;
  int local_6ac;
  int local_6a8;
  int local_6a4;
  int local_6a0;
  int local_69c;
  uint local_698;
  int local_694;
  undefined4 local_690;
  int local_68c;
  int local_688;
  undefined4 local_684;
  int local_680;
  int aiStack_67c [4];
  int aiStack_66c [4];
  int aiStack_65c [4];
  int local_64c;
  int iStack_648;
  undefined4 uStack_644;
  int iStack_640;
  int iStack_638;
  undefined4 uStack_634;
  int iStack_630;
  int aiStack_628 [2];
  undefined1 auStack_620 [32];
  undefined1 local_600 [256];
  undefined1 local_500 [256];
  undefined1 local_400 [512];
  undefined1 auStack_200 [512];
  
  iVar9 = param_4[3];
  local_698 = 0;
  if (0 < iVar9) {
    local_680 = param_1;
    local_64c = iVar9;
    do {
      piVar5 = *(int **)(*param_4 + local_698 * 4);
      if ((char)piVar5[1] != '\0') {
        uVar10 = local_698;
        local_6b0 = piVar5;
        if ((char)param_5 == '\0') {
LAB_100f88fc:
          uVar10 = uVar10 & 0xffffff00;
        }
        else {
          iVar9 = piVar5[2];
          if (iVar9 == 2) {
            FUN_102ca400();
            FUN_102ca390(piVar5 + 0xe);
            piVar12 = aiStack_66c;
            uVar8 = FUN_102c9f30(piVar12);
            FUN_100f6f80(uVar8,piVar12);
            FUN_100f79e0(aiStack_66c);
            FUN_100f4d60(aiStack_66c);
            uVar8 = FUN_102c9f30();
            (**(code **)(**(int **)(param_1 + 4) + 0x1c))(piVar5[3],uVar8);
            if (-1 < iStack_630) {
              if (iStack_638 != 0) {
                (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_638);
                iStack_638 = 0;
              }
              uStack_634 = 0;
            }
            if (-1 < aiStack_66c[2]) {
              if (aiStack_66c[0] != 0) {
                (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_66c[0]);
                aiStack_66c[0] = 0;
              }
              aiStack_66c[1] = 0;
            }
          }
          else if (iVar9 == 3) {
            FUN_102ca400();
            FUN_102ca390(piVar5 + 0xe);
            piVar12 = aiStack_65c;
            uVar8 = FUN_102c9f30(piVar12);
            FUN_100f6f80(uVar8,piVar12);
            FUN_100f79e0(aiStack_65c);
            FUN_100f4d60(aiStack_65c);
            iVar9 = FUN_102c9f30();
            if (iVar9 != 0) {
              aiStack_628[0] = iVar9;
              iVar9 = FUN_100f5a00(aiStack_628);
              if (iVar9 != -1) {
                piVar5[0x12] = *(int *)(*(int *)(param_1 + 0x8c) + 0x14 + iVar9 * 0x18);
              }
            }
            if (piVar5[3] != 0) {
              (**(code **)(**(int **)(param_1 + 4) + 0x18))(piVar5[3]);
              piVar5[3] = 0;
            }
            (**(code **)(*piVar5 + 4))(*(undefined4 *)(param_1 + 4));
            if (-1 < iStack_640) {
              if (iStack_648 != 0) {
                (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_648);
                iStack_648 = 0;
              }
              uStack_644 = 0;
            }
            if (-1 < aiStack_65c[2]) {
              if (aiStack_65c[0] != 0) {
                (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_65c[0]);
                aiStack_65c[0] = 0;
              }
              aiStack_65c[1] = 0;
            }
          }
          else if ((iVar9 == 4) && ((uint)piVar5[0xe] <= param_3)) {
            piVar5[0xe] = param_3 + 1000;
            FUN_100f6ab0(*(undefined4 *)(param_1 + 4));
            local_69c = piVar5[4];
            local_6a8 = piVar5[5];
            local_694 = 0;
            local_690 = 0;
            local_68c = 0;
            local_688 = 0;
            local_684 = 0;
            local_500[0] = 0;
            local_600[0] = 0;
            if (piVar5[0xf] == 1) {
              local_6b4 = 1;
              if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
                do {
                  iVar9 = local_6b4;
                  if ((DAT_104ecbc0 != 0) &&
                     (cVar4 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(local_6b4),
                     cVar4 != '\0')) {
                    FUN_100608e0(local_688,&local_6b4);
                  }
                  local_6b4 = iVar9 + 1;
                } while (local_6b4 <= *(int *)(PTR_DAT_104aa844 + 0x14));
              }
LAB_100f82c9:
              FUN_102c53f0(local_500,"(playerindex)",0x100);
              FUN_102c53f0(local_600,"(playerindexplusone)",0x100);
            }
            else if (piVar5[0xf] == 2) {
              piVar5 = (int *)FUN_100579a0();
              if ((piVar5 != (int *)0x0) && (local_6b4 = 1, 0 < *(int *)(PTR_DAT_104aa844 + 0x14)))
              {
                do {
                  iVar9 = local_6b4;
                  if ((DAT_104ecbc0 != 0) &&
                     (cVar4 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(local_6b4),
                     cVar4 != '\0')) {
                    iVar6 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x34))(iVar9);
                    iVar7 = (**(code **)(*piVar5 + 0x128))();
                    if (iVar7 == iVar6) {
                      FUN_100608e0(local_688,&local_6b4);
                    }
                  }
                  local_6b4 = iVar9 + 1;
                } while (local_6b4 <= *(int *)(PTR_DAT_104aa844 + 0x14));
              }
              goto LAB_100f82c9;
            }
            local_6ac = 0;
            local_6a4 = 0;
            local_6a0 = 0;
            if (local_688 < 1) {
LAB_100f86db:
              *(int *)(param_2 + 0x3c) = local_6ac;
            }
            else {
              do {
                iVar9 = *(int *)(local_694 + local_6a0 * 4);
                FUN_102c5470(local_400,0x200,&DAT_1038254c,iVar9);
                FUN_102c5470(auStack_200,0x200,&DAT_1038254c,iVar9 + 1);
                local_6b4 = 0;
                if (0 < local_6b0[0x14]) {
                  do {
                    iVar9 = *(int *)(local_6b0[0x11] + local_6b4 * 4);
                    if (*(int *)(iVar9 + 8) == 2) {
                      FUN_102ca400();
                      FUN_102ca0a0(iVar9 + 0x38);
                      FUN_100f4c30(aiStack_67c,local_500,local_400);
                      FUN_100f4c30(aiStack_67c,local_600,auStack_200);
                      FUN_102c5470(auStack_620,0x20,&DAT_1038254c,local_6a0 + 1);
                      FUN_100f4c30(aiStack_67c,"(itemnumber)",auStack_620);
                      FUN_100f79e0(aiStack_67c);
                      iVar6 = *(int *)(iVar9 + 8);
                      if (iVar6 == 2) {
                        iVar6 = FUN_10001310(0x54);
                        if (iVar6 != 0) {
                          piVar5 = (int *)FUN_100f70e0();
                          goto LAB_100f8581;
                        }
LAB_100f8589:
                        piVar5 = (int *)0x0;
                      }
                      else {
                        if (iVar6 == 3) {
                          iVar6 = FUN_10001310(0x4c);
                          if (iVar6 != 0) {
                            piVar5 = (int *)FUN_100f7140();
                            goto LAB_100f8581;
                          }
                          goto LAB_100f8589;
                        }
                        if ((iVar6 != 4) || (iVar6 = FUN_10001310(0x58), iVar6 == 0))
                        goto LAB_100f8589;
                        piVar5 = (int *)FUN_100f7190();
LAB_100f8581:
                        if (piVar5 == (int *)0x0) goto LAB_100f8589;
                      }
                      FUN_100f8030(iVar9);
                      *(undefined1 *)(piVar5 + 1) = 1;
                      FUN_102ca0a0(aiStack_67c);
                      (**(code **)(*piVar5 + 4))(*(undefined4 *)(param_1 + 4));
                      (**(code **)(**(int **)(param_1 + 4) + 0x20))
                                (piVar5[3],piVar5[4] + local_6a0,piVar5[5] + local_6ac);
                      if (-1 < aiStack_67c[2]) {
                        if (aiStack_67c[0] != 0) {
                          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_67c[0]);
                          aiStack_67c[0] = 0;
                        }
                        aiStack_67c[1] = 0;
                      }
LAB_100f85fe:
                      piVar12 = local_6b0;
                      if (piVar5 != (int *)0x0) {
                        local_6a4 = local_6a4 + 1;
                        piVar11 = local_6b0 + 9;
                        piVar5[8] = local_6ac;
                        iVar9 = local_6b0[0xc];
                        if (local_6b0[10] < iVar9 + 1) {
                          FUN_10227a50((iVar9 - local_6b0[10]) + 1);
                        }
                        piVar12[0xc] = piVar12[0xc] + 1;
                        iVar6 = *piVar11;
                        iVar7 = (piVar12[0xc] - iVar9) + -1;
                        piVar12[0xd] = iVar6;
                        if (0 < iVar7) {
                          pvVar2 = (void *)(iVar6 + iVar9 * 4);
                          _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar7 * 4);
                        }
                        puVar1 = (undefined4 *)(*piVar11 + iVar9 * 4);
                        if (puVar1 != (undefined4 *)0x0) {
                          *puVar1 = piVar5;
                        }
                      }
                    }
                    else if (*(int *)(iVar9 + 8) == 3) {
                      iVar6 = FUN_10001310(0x4c);
                      if ((iVar6 == 0) || (piVar5 = (int *)FUN_100f7140(), piVar5 == (int *)0x0)) {
                        piVar5 = (int *)0x0;
                      }
                      *(undefined1 *)(piVar5 + 1) = *(undefined1 *)(iVar9 + 4);
                      piVar5[2] = *(int *)(iVar9 + 8);
                      piVar5[3] = *(int *)(iVar9 + 0xc);
                      piVar5[4] = *(int *)(iVar9 + 0x10);
                      piVar5[5] = *(int *)(iVar9 + 0x14);
                      piVar5[6] = *(int *)(iVar9 + 0x18);
                      piVar5[7] = *(int *)(iVar9 + 0x1c);
                      piVar5[8] = *(int *)(iVar9 + 0x20);
                      iVar6 = *(int *)(iVar9 + 0x30);
                      piVar5[0xc] = 0;
                      if (iVar6 != 0) {
                        if (piVar5[10] < iVar6) {
                          FUN_10227a50(iVar6 - piVar5[10]);
                        }
                        piVar5[0xc] = piVar5[0xc] + iVar6;
                        pvVar2 = (void *)piVar5[9];
                        piVar5[0xd] = (int)pvVar2;
                        if ((0 < piVar5[0xc] - iVar6) && (0 < iVar6)) {
                          _memmove((void *)((int)pvVar2 + iVar6 * 4),pvVar2,
                                   (piVar5[0xc] - iVar6) * 4);
                        }
                      }
                      iVar7 = 0;
                      if (0 < iVar6) {
                        do {
                          *(undefined4 *)(piVar5[9] + iVar7 * 4) =
                               *(undefined4 *)(*(int *)(iVar9 + 0x24) + iVar7 * 4);
                          iVar7 = iVar7 + 1;
                        } while (iVar7 < iVar6);
                      }
                      FUN_102ca0a0(iVar9 + 0x38);
                      iVar6 = local_680;
                      pcVar3 = *(code **)(*piVar5 + 4);
                      piVar5[0x12] = *(int *)(iVar9 + 0x48);
                      *(undefined1 *)(piVar5 + 1) = 1;
                      (*pcVar3)(*(undefined4 *)(local_680 + 4));
                      (**(code **)(**(int **)(iVar6 + 4) + 0x20))
                                (piVar5[3],piVar5[4] + local_6a0,piVar5[5] + local_6ac);
                      param_1 = local_680;
                      goto LAB_100f85fe;
                    }
                    local_6b4 = local_6b4 + 1;
                  } while (local_6b4 < local_6b0[0x14]);
                }
                local_6a8 = local_6a8 + local_6b0[0x10];
                if (*(int *)(param_1 + 0x1c) < local_6a8 + 10) {
                  local_6a8 = local_6b0[5];
                  local_6ac = local_6ac + 1;
                  local_6a4 = 0;
                }
                local_6a0 = local_6a0 + 1;
              } while (local_6a0 < local_688);
              if (local_6a4 < 1) goto LAB_100f86db;
              *(int *)(param_2 + 0x3c) = local_6ac + 1;
            }
            if ((-1 < local_68c) && (local_694 != 0)) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_694);
            }
          }
          uVar10 = local_6b0[8];
          if ((uVar10 != 0xffffffff) && (uVar10 != *(uint *)(param_1 + 0x38))) goto LAB_100f88fc;
          uVar10 = CONCAT31((int3)(uVar10 >> 8),1);
        }
        piVar5 = local_6b0;
        (**(code **)(**(int **)(param_1 + 4) + 0x24))(local_6b0[3],uVar10);
        FUN_100f80f0(param_2,param_3,piVar5 + 9,param_5);
        iVar9 = local_64c;
      }
      local_698 = local_698 + 1;
    } while ((int)local_698 < iVar9);
  }
  return;
}



void __thiscall FUN_100f8950(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + iVar3 * 4);
      FUN_100f80f0(iVar2,param_2,iVar2 + 0x24,iVar3 == *(int *)(param_1 + 0x34));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



void __fastcall FUN_100f8990(int param_1)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  HANDLE pvVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined *puVar9;
  CHAR *pCVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char cStack_211;
  int local_210;
  int iStack_20c;
  HANDLE pvStack_208;
  int iStack_204;
  CHAR local_200 [512];
  
  local_210 = FUN_10001b40();
  do {
    if (local_210 == 0) {
      return;
    }
    pcVar3 = (char *)FUN_102c6cb0();
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0x200;
    pCVar10 = local_200;
    puVar9 = &DAT_10389ac0;
    iVar8 = *DAT_104f31c8;
    uVar4 = FUN_102c87e0(0,&DAT_10372001);
    (**(code **)(iVar8 + 0x30))(uVar4,puVar9,pCVar10,uVar11,uVar12,uVar13);
    pvVar5 = LoadImageA((HINSTANCE)0x0,local_200,1,0x20,0x20,0x10);
    if (pcVar3 == (char *)0x0) {
LAB_100f8a5e:
      iStack_20c = 0;
    }
    else {
      pcVar6 = pcVar3;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      iStack_20c = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(pcVar6 + (1 - (int)(pcVar3 + 1)));
      if (iStack_20c == 0) goto LAB_100f8a5e;
      iVar8 = iStack_20c - (int)pcVar3;
      do {
        cVar2 = *pcVar3;
        pcVar3[iVar8] = cVar2;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
    }
    pvStack_208 = pvVar5;
    FUN_100f50e0(&iStack_20c,&iStack_204,&cStack_211);
    iVar8 = FUN_101597c0();
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x8c) + iVar8 * 0x18);
    puVar7[2] = iStack_204;
    puVar7[1] = 0xffffffff;
    *puVar7 = 0xffffffff;
    puVar7[3] = 0;
    if (iStack_204 == -1) {
      *(int *)(param_1 + 0x98) = iVar8;
    }
    else if (cStack_211 == '\0') {
      *(int *)(*(int *)(param_1 + 0x8c) + 4 + iStack_204 * 0x18) = iVar8;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x8c) + iStack_204 * 0x18) = iVar8;
    }
    FUN_100f6030(iVar8);
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
    piVar1 = (int *)(iVar8 * 0x18 + 0x10 + *(int *)(param_1 + 0x8c));
    if (piVar1 != (int *)0x0) {
      *piVar1 = iStack_20c;
      piVar1[1] = (int)pvStack_208;
    }
    local_210 = FUN_10275ad0();
  } while( true );
}



undefined4 FUN_100f8da0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  int local_10;
  int local_8;
  
  uVar1 = FUN_10003590(param_1);
  FUN_102ca400();
  local_14 = uVar1;
  uVar1 = FUN_100f7fc0(&local_14);
  if ((-1 < local_8) && (local_10 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_10);
  }
  return uVar1;
}



void __fastcall FUN_100f8e30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x20) + iVar2 * 4);
      (**(code **)(*piVar1 + 8))(*(undefined4 *)(param_1 + 4));
      (**(code **)*piVar1)(1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (-1 < *(int *)(param_1 + 0x28)) {
    if (*(int *)(param_1 + 0x20) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x20);
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 8))();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_10010160();
  FUN_10010160();
  FUN_100f80a0();
  *(undefined4 *)(param_1 + 0xf0) = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_102c9e70(*(int *)(param_1 + 0xec));
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100f8ee0(int param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar4 = FUN_100579a0();
    iVar5 = *(int *)(param_1 + 0x2c);
    iVar1 = *(int *)(param_1 + 0x34);
    bVar8 = iVar4 != 0;
    cVar3 = *(char *)(param_1 + 0xac);
    *(bool *)(param_1 + 0xac) = bVar8;
    if (iVar5 < 1) {
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    else {
      bVar2 = false;
      if ((bVar8 != (bool)cVar3) && (bVar8)) {
        bVar2 = true;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
      iVar7 = *(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x34) * 4);
      if (((*(char *)(iVar7 + 0x39) != '\0') && (iVar4 != 0)) ||
         ((*(char *)(iVar7 + 0x3a) != '\0' && (iVar4 == 0)))) {
        bVar2 = true;
      }
      cVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(0);
      if ((cVar3 != '\0') || (bVar2)) {
        iVar7 = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (0 < iVar5) {
          do {
            iVar6 = (*(int *)(param_1 + 0x34) + 1) % iVar5;
            *(int *)(param_1 + 0x34) = iVar6;
            iVar6 = *(int *)(*(int *)(param_1 + 0x20) + iVar6 * 4);
            if (((*(char *)(iVar6 + 0x39) == '\0') || (iVar4 == 0)) &&
               ((*(char *)(iVar6 + 0x3a) == '\0' || (iVar4 != 0)))) break;
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar5);
        }
      }
      cVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(1);
      if (cVar3 != '\0') {
        *(int *)(param_1 + 0x38) =
             (*(int *)(param_1 + 0x38) + 1) %
             *(int *)(*(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x34) * 4) + 0x3c);
      }
    }
    iVar5 = *(int *)(param_1 + 0x34);
    local_8 = (uint)(longlong)ROUND(*(float *)PTR_DAT_104aa844 * 1000.0);
    cVar3 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
    if ((cVar3 != '\0') && ((*(uint *)(param_1 + 0xe8) <= local_8 || (iVar1 != iVar5)))) {
      iVar5 = 0;
      if ((_DAT_1051150c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(uint *)(param_1 + 0xe8) = *(int *)((iVar5 + 3) * 0x10 + DAT_10511514) + local_8;
      FUN_100f8950(local_8);
    }
    (**(code **)(**(int **)(param_1 + 4) + 0x2c))(local_8);
  }
  return;
}



void __thiscall FUN_100f9080(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if ((param_2 == 0) || (iVar2 = FUN_100f7210(&param_2), iVar2 == -1)) {
    FUN_100f8da0(iVar1);
  }
  FUN_102ca0c0(param_3);
  return;
}



undefined4 * __fastcall FUN_100f90e0(undefined4 *param_1)

{
  *param_1 = CLCD::vftable;
  param_1[1] = 0;
  FUN_102ca400();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 4;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = param_1[0x11];
  if (param_1[0x10] == 0) {
    param_1[0x10] = &LAB_100035f0;
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0xffffffff;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = param_1[0x1a];
  if (param_1[0x19] == 0) {
    param_1[0x19] = &LAB_100035f0;
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0;
  param_1[0x28] = 0xffffffff;
  param_1[0x29] = 0xffffffff;
  param_1[0x2a] = param_1[0x23];
  if (param_1[0x22] == 0) {
    param_1[0x22] = &LAB_100035f0;
  }
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0xffffffff;
  param_1[0x32] = 0xffffffff;
  param_1[0x31] = 0;
  param_1[0x33] = 0xffffffff;
  param_1[0x34] = param_1[0x2d];
  if (param_1[0x2c] == 0) {
    param_1[0x2c] = &LAB_100035f0;
  }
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



void __fastcall FUN_100f9250(undefined4 *param_1)

{
  *param_1 = CLCD::vftable;
  FUN_102b9100();
  FUN_100f80a0();
  FUN_100f7f60();
  FUN_100f72f0();
  FUN_100f7290();
  FUN_10010160();
  FUN_10010100();
  FUN_10010160();
  FUN_10010100();
  FUN_101499e0();
  if (-1 < (int)param_1[4]) {
    if (param_1[2] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[2]);
      param_1[2] = 0;
    }
    param_1[3] = 0;
  }
  return;
}



void __fastcall FUN_100f92e0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *_Str1;
  undefined1 auStack_a [2];
  
  piVar2 = (int *)CommandLine_Tier0();
  iVar3 = (**(code **)(*piVar2 + 0x28))();
  if ((iVar3 != 0) && (iVar3 = 0, *(int *)(param_1 + 4) == 0)) {
    iVar4 = FUN_102c9d20("bin/g15.dll");
    *(int *)(param_1 + 0xec) = iVar4;
    if (iVar4 != 0) {
      pcVar5 = (code *)FUN_102c9e80(iVar4);
      *(code **)(param_1 + 0xf0) = pcVar5;
      if (pcVar5 == (code *)0x0) {
        FUN_100f8e30();
        return;
      }
      puVar6 = (undefined4 *)(*pcVar5)("G15_INTERFACE_VERSION001",0);
      *(undefined4 **)(param_1 + 4) = puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        FUN_100f8e30();
        return;
      }
      (**(code **)*puVar6)(param_1 + 0x18,param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      FUN_10010210("small",auStack_a + -6);
      FUN_10010210("medium",auStack_a + -6);
      FUN_10010210(&DAT_103b1234,auStack_a + -6);
      FUN_10010210(&DAT_103b1024,auStack_a + -6);
      FUN_10010210("center",auStack_a + -6);
      FUN_10010210("right",auStack_a + -6);
      iVar4 = FUN_102c7000(0x20);
      if (iVar4 != 0) {
        FUN_102c7020(&DAT_103b1220);
      }
      if (DAT_104f31c8 != 0) {
        iVar3 = DAT_104f31c8 + 4;
      }
      cVar1 = FUN_102c7070(iVar3,"resource/g15.res",&DAT_10372604);
      if (cVar1 != '\0') {
        uVar7 = FUN_102c87e0(&DAT_103b11f4,"Source Engine");
        iVar3 = FUN_102c7ae0("chatlines",*(undefined4 *)(param_1 + 0x3c));
        if (iVar3 < 2) {
          uVar8 = 1;
        }
        else {
          uVar8 = FUN_102c7ae0("chatlines",*(undefined4 *)(param_1 + 0x3c));
        }
        *(undefined4 *)(param_1 + 0x3c) = uVar8;
        FUN_102ca0c0(uVar7);
        uVar7 = FUN_102c9f30();
        (**(code **)(**(int **)(param_1 + 4) + 4))(uVar7);
        iVar3 = FUN_10001b40();
        while (iVar3 != 0) {
          _Str1 = (char *)FUN_102c6cb0();
          iVar4 = __stricmp(_Str1,"game");
          if (iVar4 != 0) {
            iVar4 = __stricmp(_Str1,"icons");
            if (iVar4 == 0) {
              FUN_100f8990(iVar3);
            }
            else {
              iVar4 = __stricmp(_Str1,"replace");
              if (iVar4 == 0) {
                FUN_100f4e30(iVar3);
              }
              else {
                iVar4 = __stricmp(_Str1,"page");
                if (iVar4 == 0) {
                  FUN_100f7920(iVar3);
                }
              }
            }
          }
          iVar3 = FUN_10275ad0();
        }
      }
      FUN_102c8290();
      FUN_100f4fd0();
      Msg("Logitech LCD Keyboard initialized\n");
    }
  }
  return;
}



void FUN_100f95b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  piVar4 = (int *)thunk_FUN_100579a0();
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
    goto LAB_100f96a1;
  }
  iVar5 = 8 - iVar5;
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar6 = *(uint *)(param_1 + 0x10);
  if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
LAB_100f966a:
    *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar1;
      goto LAB_100f966a;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10464380 + iVar5 * 4);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar5;
    uVar6 = uVar6 | (uVar3 & *(uint *)(param_1 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar5 & 0x1f);
  }
  else {
    uVar6 = 0;
  }
LAB_100f96a1:
  piVar4[0x25] = uVar6;
  (**(code **)(*piVar4 + 0x504))();
                    // WARNING: Could not recover jumptable at 0x100f96cc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f319c + 0x1c))();
  return;
}



void FUN_100f96e0(void)

{
  undefined1 local_820 [32];
  undefined1 local_800 [2048];
  
  FUN_102c9480(local_800,0x800,0,0);
  FUN_10191090();
  FUN_1014d820(local_820,0xffffffff,local_800,0,0,0);
  FUN_10190e20();
  return;
}



void __fastcall FUN_100f9740(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_101c1910();
  (**(code **)(*piVar1 + 0x24))();
  FUN_102e05a0();
  iVar3 = 0;
  iVar2 = FUN_102b7780();
  if (0 < *(int *)(iVar2 + 0xc)) {
    do {
      piVar1 = (int *)FUN_102b7780();
      (**(code **)(**(int **)(*piVar1 + iVar3 * 4) + 0x20))();
      iVar3 = iVar3 + 1;
      iVar2 = FUN_102b7780();
    } while (iVar3 < *(int *)(iVar2 + 0xc));
  }
  piVar1 = (int *)FUN_101c1910();
  (**(code **)(*piVar1 + 0x24))();
  FUN_102e3080();
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  piVar1 = (int *)FUN_101c1910();
                    // WARNING: Could not recover jumptable at 0x100f97b7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x98))();
  return;
}



void __fastcall FUN_100f97c0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar1 * 4) + 0x1c))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x28));
  }
  return;
}



void FUN_100f97f0(void)

{
  FUN_100f9740();
  return;
}



undefined4 FUN_100f9810(void)

{
  undefined4 uVar1;
  char *pcVar2;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\hud_pdump.cpp",0x1c,0);
  pcVar2 = "CPDumpPanel";
  FUN_100e1720("CPDumpPanel");
  uVar1 = FUN_100e1ff0(pcVar2);
  FUN_100992b0();
  return uVar1;
}



void __fastcall FUN_100f9850(int *param_1)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 0x204))(0);
  FUN_102dbec0(unaff_retaddr);
  return;
}



void __thiscall FUN_100f9870(int *param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x204))(0);
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



void FUN_100f98a0(char param_1,char param_2,char param_3,char param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  *param_5 = 0xff;
  *param_6 = 0xff;
  *param_7 = 0xff;
  *param_8 = 0xff;
  if (param_1 != '\0') {
    if (param_2 == '\0') {
      *param_5 = 0x96;
      *param_6 = 0xb4;
      *param_7 = 0x96;
    }
    else {
      *param_5 = 0xb4;
      *param_6 = 0xb4;
      *param_7 = 0xe1;
    }
  }
  if (param_3 != '\0') {
    if (param_4 != '\0') {
      *param_5 = 0xff;
      *param_6 = 0xff;
      *param_7 = 0;
      *param_8 = 0xff;
      return;
    }
    if (param_1 == '\0') {
      *param_5 = 0xb4;
      *param_6 = 0xb4;
      *param_7 = 100;
      *param_8 = 0xff;
      return;
    }
    *param_5 = 0xff;
    *param_6 = 0;
    *param_7 = 0;
    *param_8 = 0xff;
  }
  return;
}



undefined1 __fastcall FUN_100f9970(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x110) == 0) {
    return 0;
  }
  uVar1 = FUN_100e45c0();
  return uVar1;
}



void __thiscall FUN_100f9990(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x104);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x104);
    *param_1 = iVar2;
  }
  return;
}



void __fastcall FUN_100f9a40(int param_1)

{
  *(undefined4 *)(param_1 + 0x110) = 0;
  return;
}



void __fastcall FUN_100f9a50(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  type_info *this;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 unaff_DI;
  undefined4 uStack_b94;
  undefined1 *puStack_b90;
  char *pcStack_b8c;
  undefined4 uStack_b88;
  int iStack_b84;
  short *psStack_b80;
  int iStack_b7c;
  undefined1 *puStack_b78;
  int *piStack_b74;
  int *piStack_b70;
  int *piStack_b6c;
  int *piStack_b68;
  int *piStack_b64;
  undefined1 *puStack_b4c;
  char *pcStack_b48;
  int *piStack_b44;
  int iStack_b40;
  undefined1 *puStack_b3c;
  char *pcStack_b38;
  __type_info_node *p_Var10;
  int iVar11;
  undefined1 uStack_b30;
  undefined1 uStack_b2c;
  int iStack_b28;
  int iStack_b14;
  int local_b08 [7];
  int iStack_aec;
  undefined4 local_ae8;
  undefined4 uStack_ae4;
  undefined1 auStack_ae0 [4];
  int aiStack_adc [4];
  undefined1 auStack_acc [8];
  undefined1 auStack_ac4 [8];
  undefined1 auStack_abc [16];
  undefined1 auStack_aac [16];
  undefined1 auStack_a9c [380];
  short sStack_920;
  undefined1 auStack_91e [10];
  undefined1 auStack_914 [24];
  short sStack_8fc;
  undefined1 auStack_8fa [10];
  undefined1 auStack_8f0 [24];
  short sStack_8d8;
  undefined1 auStack_8d6 [10];
  undefined1 auStack_8cc [24];
  short sStack_8b4;
  undefined1 auStack_8b2 [10];
  undefined1 auStack_8a8 [24];
  short sStack_890;
  undefined1 auStack_88e [2];
  undefined1 uStack_88c;
  undefined1 auStack_884 [24];
  short sStack_86c;
  undefined1 auStack_86a [10];
  undefined1 auStack_860 [16];
  short sStack_850;
  undefined1 auStack_84e [10];
  int aiStack_844 [3];
  undefined1 auStack_838 [16];
  short asStack_828 [6];
  undefined1 auStack_81c [2076];
  
  uVar2 = *(uint *)(param_1 + 0xe4);
  if (((uVar2 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    return;
  }
  aiStack_adc[1] = 0x14;
  iStack_b28 = 0x100f9aaf;
  local_b08[0] = FUN_1009e590();
  local_b08[0] = local_b08[0] / 0x177;
  if (local_b08[0] < 6) {
    if (local_b08[0] < 1) {
      local_b08[0] = 1;
    }
  }
  else {
    local_b08[0] = 5;
  }
  iVar9 = 0;
  if (0 < local_b08[0]) {
    do {
      if (iVar9 == 0) {
        aiStack_adc[1] = 0x14;
      }
      else {
        aiStack_adc[iVar9 + 1] = aiStack_adc[iVar9] + 0x163;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_b08[0]);
  }
  local_ae8 = *(undefined4 *)(param_1 + 0xdc);
  iStack_b28 = *(int *)(param_1 + 0xec);
  local_b08[2] = (**(code **)(*DAT_105831a8 + 0x10c))();
  uVar3 = *(undefined4 *)(param_1 + 0xf4);
  local_b08[2] = local_b08[2] + -3;
  uStack_ae4 = (**(code **)(*DAT_105831a8 + 0x10c))();
  iVar7 = *(int *)(param_1 + 0xfc);
  iVar4 = (**(code **)(*DAT_105831a8 + 0x10c))();
  puStack_b3c = auStack_aac;
  pcStack_b38 = "class ";
  uStack_88c = 0;
  iVar9 = 0x3c;
  local_b08[4] = 0xff;
  local_b08[3] = 0xff;
  local_b08[1] = 0xff;
  local_b08[2] = 0xff;
  auStack_acc[0] = 0;
  iStack_b40 = 0x100f9bb0;
  FUN_102c53f0();
  pcVar5 = (char *)FUN_10040ff0();
  if (*pcVar5 == '\0') {
    p_Var10 = (__type_info_node *)&DAT_105886cc;
    puStack_b3c = (undefined1 *)0x100f9bd0;
    this = (type_info *)___RTtypeid();
    pcStack_b38 = (char *)0x100f9bda;
    pcVar5 = type_info::name(this,p_Var10);
    puStack_b3c = auStack_acc;
    pcStack_b38 = " (classmap missing)";
    iStack_b40 = 0x100f9bed;
    FUN_102c53f0();
    auStack_aac[0] = 0;
  }
  iVar11 = *(int *)(param_1 + 0xfc);
  pcStack_b38 = (char *)0x100f9c0c;
  (**(code **)(*DAT_105831a8 + 0x44))();
  pcStack_b38 = (char *)0xffffffff;
  puStack_b3c = (undefined1 *)0x100f9c2e;
  (**(code **)(*DAT_105831a8 + 0x48))();
  puStack_b3c = (undefined1 *)(0x3a - unaff_EBP);
  iStack_b40 = iStack_aec + -10;
  piStack_b44 = (int *)0x100f9c52;
  (**(code **)(*DAT_105831a8 + 0x50))();
  piStack_b44 = aiStack_adc;
  puStack_b4c = auStack_abc;
  pcStack_b48 = pcVar5;
  (**(code **)(*(int *)(iStack_b28 + 8) + 0x24))();
  FUN_102c5470();
  piStack_b44 = (int *)0x800;
  pcStack_b48 = auStack_81c;
  puStack_b4c = auStack_a9c;
  (**(code **)(*DAT_105831b4 + 0xc))();
  psVar8 = asStack_828;
  do {
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar1 != 0);
  (**(code **)(*DAT_105831a8 + 0x58))();
  pcStack_b38 = (char *)0x0;
  if (0 < unaff_ESI) {
    iStack_b40 = 0;
    do {
      pcVar5 = (char *)(*(int *)(param_1 + 0xd0) + iStack_b40);
      piStack_b64 = (int *)0x100f9d18;
      iVar6 = __stricmp(pcVar5,(char *)&sStack_8b4);
      if (iVar6 != 0) {
        (**(code **)(*DAT_105831a8 + 0x44))();
        pcStack_b48 = (undefined1 *)0xff64ff00;
        piStack_b64 = (int *)0x100f9d5e;
        (**(code **)(*DAT_105831a8 + 0x48))();
        piStack_b68 = (int *)(iStack_b14 + -10);
        piStack_b6c = (int *)0x100f9d78;
        piStack_b64 = (int *)(iVar9 + 2);
        (**(code **)(*DAT_105831a8 + 0x50))();
        piStack_b70 = (int *)&DAT_10381128;
        puStack_b78 = auStack_ac4;
        piStack_b74 = (int *)0x200;
        iStack_b7c = 0x100f9d90;
        piStack_b6c = (int *)pcVar5;
        FUN_102c5470();
        piStack_b6c = (int *)0x800;
        piStack_b70 = aiStack_844;
        piStack_b74 = (int *)auStack_ac4;
        puStack_b78 = (undefined1 *)0x100f9db5;
        (**(code **)(*DAT_105831b4 + 0xc))();
        psVar8 = &sStack_850;
        do {
          sVar1 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar1 != 0);
        iStack_b7c = (int)psVar8 - (int)auStack_84e >> 1;
        puStack_b78 = (undefined1 *)0x0;
        psStack_b80 = &sStack_850;
        iStack_b84 = 0x100f9de7;
        (**(code **)(*DAT_105831a8 + 0x58))();
        piStack_b64 = (int *)&sStack_8b4;
        iVar9 = iVar9 + 1 + iVar4;
        piStack_b68 = (int *)0x100f9e02;
        FUN_102c53f0();
      }
      piStack_b6c = (int *)(uint)(byte)pcVar5[0x102];
      piStack_b64 = local_b08 + -7;
      piStack_b70 = (int *)(uint)(byte)pcVar5[0x101];
      piStack_b68 = local_b08 + -6;
      piStack_b74 = (int *)CONCAT31((int3)((uint)piStack_b68 >> 8),pcVar5[0x103] == '\0');
      puStack_b78 = (undefined1 *)(uint)(byte)pcVar5[0x80];
      iStack_b7c = 0x100f9e44;
      FUN_100f98a0();
      (**(code **)(*DAT_105831a8 + 0x44))();
      uStack_b30 = (undefined1)iVar7;
      uStack_b2c = (undefined1)uVar3;
      pcStack_b38 = (char *)CONCAT13(uStack_b2c,
                                     CONCAT12(uStack_b30,CONCAT11((undefined1)iStack_b28,unaff_DI)))
      ;
      piStack_b64 = (int *)0x100f9e8e;
      (**(code **)(*DAT_105831a8 + 0x48))();
      piStack_b6c = (int *)0x100f9ea5;
      piStack_b64 = (int *)iVar9;
      (**(code **)(*DAT_105831a8 + 0x50))();
      piStack_b6c = (int *)(pcVar5 + 0x81);
      piStack_b70 = (int *)&DAT_10381128;
      puStack_b78 = auStack_ac4;
      piStack_b74 = (int *)0x200;
      iStack_b7c = 0x100f9ec3;
      FUN_102c5470();
      piStack_b6c = (int *)0x800;
      piStack_b70 = aiStack_844;
      piStack_b74 = (int *)auStack_ac4;
      puStack_b78 = (undefined1 *)0x100f9ee8;
      (**(code **)(*DAT_105831b4 + 0xc))();
      psVar8 = &sStack_850;
      do {
        sVar1 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar1 != 0);
      iStack_b7c = (int)psVar8 - (int)auStack_84e >> 1;
      puStack_b78 = (undefined1 *)0x0;
      psStack_b80 = &sStack_850;
      iStack_b84 = 0x100f9f19;
      (**(code **)(*DAT_105831a8 + 0x58))();
      iVar9 = iVar9 + iVar7;
      iVar6 = FUN_1009e570();
      if (iVar6 + (-0x3c - iVar7) <= iVar9) {
        pcStack_b48 = pcStack_b48 + 1;
        iVar9 = 0x3c;
        if ((int)puStack_b3c <= (int)pcStack_b48) break;
      }
      iStack_b40 = iStack_b40 + 0x104;
      pcStack_b38 = (char *)((int)pcStack_b38 + 1);
    } while ((int)pcStack_b38 < unaff_ESI);
  }
  (**(code **)(*DAT_105831a8 + 0x44))();
  piStack_b64 = (int *)auStack_838;
  piStack_b68 = (int *)0x103b1448;
  piStack_b6c = (int *)0x100f9f90;
  (**(code **)(*DAT_105831b4 + 0xc))();
  piStack_b6c = local_b08;
  piStack_b70 = local_b08 + -7;
  piStack_b74 = aiStack_844;
  puStack_b78 = *(undefined1 **)(param_1 + 0xec);
  iStack_b7c = 0x100f9fb9;
  (**(code **)(*DAT_105831a8 + 0x120))();
  iStack_b7c = 0x100f9fbe;
  iVar9 = FUN_1009e590();
  iVar9 = iVar9 + (-5 - iVar11);
  iStack_b7c = 0x100f9fd0;
  iVar7 = FUN_1009e570();
  iVar7 = iVar7 + -0x50;
  piStack_b68 = (int *)0xffffffff;
  iStack_b7c = 0xffffffff;
  psStack_b80 = (short *)0x100fa00a;
  (**(code **)(*DAT_105831a8 + 0x48))();
  uStack_b88 = 0x100fa019;
  iStack_b84 = iVar9;
  psStack_b80 = (short *)iVar7;
  (**(code **)(*DAT_105831a8 + 0x50))();
  uStack_b88 = 0x200;
  puStack_b90 = auStack_ae0;
  pcStack_b8c = "Not networked, no differences";
  uStack_b94 = 0x100fa030;
  FUN_102c53f0();
  uStack_b88 = 0x800;
  pcStack_b8c = auStack_860;
  puStack_b90 = auStack_ae0;
  uStack_b94 = 0x100fa055;
  (**(code **)(*DAT_105831b4 + 0xc))();
  psVar8 = &sStack_86c;
  do {
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar1 != 0);
  uStack_b94 = 0;
  (**(code **)(*DAT_105831a8 + 0x58))(&sStack_86c,(int)psVar8 - (int)auStack_86a >> 1);
  pcStack_b8c = (char *)0xff96b496;
  (**(code **)(*DAT_105831a8 + 0x48))(0xff96b496);
  (**(code **)(*DAT_105831a8 + 0x50))(iVar9,iVar7);
  FUN_102c53f0(local_b08 + 1,"Networked, not checked",0x200);
  (**(code **)(*DAT_105831b4 + 0xc))(local_b08 + 1,auStack_884,0x800);
  psVar8 = &sStack_890;
  do {
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar1 != 0);
  (**(code **)(*DAT_105831a8 + 0x58))(&sStack_890,(int)psVar8 - (int)auStack_88e >> 1,0);
  (**(code **)(*DAT_105831a8 + 0x48))(0xffe1b4b4);
  (**(code **)(*DAT_105831a8 + 0x50))(iVar9,iVar7);
  FUN_102c53f0(&iStack_b28,"Networked, error checked",0x200);
  (**(code **)(*DAT_105831b4 + 0xc))(&iStack_b28,auStack_8a8,0x800);
  psVar8 = &sStack_8b4;
  do {
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar1 != 0);
  (**(code **)(*DAT_105831a8 + 0x58))(&sStack_8b4,(int)psVar8 - (int)auStack_8b2 >> 1,0);
  (**(code **)(*DAT_105831a8 + 0x48))(0xff00ffff);
  (**(code **)(*DAT_105831a8 + 0x50))(iVar9,iVar7);
  FUN_102c53f0(&puStack_b4c,"Differs, but within tolerance",0x200);
  (**(code **)(*DAT_105831b4 + 0xc))(&puStack_b4c,auStack_8cc,0x800);
  psVar8 = &sStack_8d8;
  do {
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar1 != 0);
  (**(code **)(*DAT_105831a8 + 0x58))(&sStack_8d8,(int)psVar8 - (int)auStack_8d6 >> 1,0);
  (**(code **)(*DAT_105831a8 + 0x48))(0xff64b4b4);
  (**(code **)(*DAT_105831a8 + 0x50))(iVar9,iVar7);
  FUN_102c53f0(&piStack_b70,"Differs, but not networked",0x200);
  (**(code **)(*DAT_105831b4 + 0xc))(&piStack_b70,auStack_8f0,0x800);
  psVar8 = &sStack_8fc;
  do {
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar1 != 0);
  (**(code **)(*DAT_105831a8 + 0x58))(&sStack_8fc,(int)psVar8 - (int)auStack_8fa >> 1,0);
  (**(code **)(*DAT_105831a8 + 0x48))(0xff0000ff);
  (**(code **)(*DAT_105831a8 + 0x50))(iVar9,iVar7);
  FUN_102c53f0(&uStack_b94,"Differs, networked",0x200);
  (**(code **)(*DAT_105831b4 + 0xc))(&uStack_b94,auStack_914,0x800);
  psVar8 = &sStack_920;
  do {
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar1 != 0);
  (**(code **)(*DAT_105831a8 + 0x58))(&sStack_920,(int)psVar8 - (int)auStack_91e >> 1,0);
  return;
}



int __thiscall FUN_100fa3d0(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100f9990((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x104);
    _memmove((void *)((int)_Src + 0x104),_Src,iVar1 * 0x104);
  }
  return param_2;
}



void FUN_100fa430(void)

{
  FUN_100fa700();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100fa440(void)

{
  if ((_DAT_105116b4 & 1) == 0) {
    _DAT_105116b4 = _DAT_105116b4 | 1;
    DAT_105116b0 = FUN_102dc8c0("CPDumpPanel");
    return DAT_105116b0;
  }
  return DAT_105116b0;
}



void FUN_100fa470(void)

{
  FUN_102e28e0("CPDumpPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100fa480(void)

{
  if ((_DAT_105116bc & 1) == 0) {
    _DAT_105116bc = _DAT_105116bc | 1;
    DAT_105116b8 = FUN_102dc900("CPDumpPanel");
    return DAT_105116b8;
  }
  return DAT_105116b8;
}



void FUN_100fa4b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105116c0 == '\0') {
    DAT_105116c0 = '\x01';
    iVar1 = FUN_102e28e0("CPDumpPanel");
    local_18 = "ItemFont";
    local_14 = "m_FontSmall";
    local_10 = "vgui::HFont";
    local_c = "DefaultVerySmall";
    local_4 = &LAB_100f2410;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fa510(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105116c1 == '\0') {
    DAT_105116c1 = '\x01';
    iVar1 = FUN_102e28e0("CPDumpPanel");
    local_18 = "LabelFont";
    local_14 = "m_FontMedium";
    local_10 = "vgui::HFont";
    local_c = "DefaultSmall";
    local_4 = &LAB_100f2430;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fa570(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105116c2 == '\0') {
    DAT_105116c2 = '\x01';
    iVar1 = FUN_102e28e0("CPDumpPanel");
    local_18 = "TitleFont";
    local_14 = "m_FontBig";
    local_10 = "vgui::HFont";
    local_c = "Trebuchet24";
    local_4 = &LAB_100f2450;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100fa5d0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudPredictionDump");
  *param_1 = CPDumpPanel::vftable;
  param_1[0xd] = CPDumpPanel::vftable;
  if (DAT_105116ac == '\0') {
    DAT_105116ac = '\x01';
    iVar1 = FUN_102dc8c0("CPDumpPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f9800;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105116ad == '\0') {
    DAT_105116ad = '\x01';
    iVar1 = FUN_102e28e0("CPDumpPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f9800;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105116ae == '\0') {
    DAT_105116ae = '\x01';
    iVar1 = FUN_102dc900("CPDumpPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f9800;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0xffffffff;
  FUN_100fa4b0();
  FUN_100fa510();
  FUN_100fa570();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_102d4940(0);
  return param_1;
}



undefined4 * __thiscall FUN_100fa700(undefined4 *param_1,byte param_2)

{
  *param_1 = CPDumpPanel::vftable;
  param_1[0xd] = CPDumpPanel::vftable;
  FUN_101499e0();
  FUN_102da780();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall
FUN_100fa750(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined1 param_5,
            undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined4 param_9)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_100fa3d0(*(undefined4 *)(param_1 + 0x110));
    iVar1 = iVar1 * 0x104 + *(int *)(param_1 + 0x104);
    FUN_102c5470(iVar1,0x80,&DAT_10381128,param_2);
    *(undefined1 *)(iVar1 + 0x80) = param_5;
    FUN_102c5470(iVar1 + 0x81,0x80,"%s %s",param_3,param_9);
    *(undefined1 *)(iVar1 + 0x101) = param_7;
    *(undefined1 *)(iVar1 + 0x102) = param_8;
    *(undefined1 *)(iVar1 + 0x103) = param_6;
  }
  return;
}



void FUN_100fa7e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  char *pcVar2;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\hud_pdump.cpp",0x1c,0);
  pcVar2 = "CPDumpPanel";
  FUN_100e1720("CPDumpPanel");
  iVar1 = FUN_100e1ff0(pcVar2);
  FUN_100992b0();
  if (iVar1 != 0) {
    FUN_100fa750(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



void __thiscall FUN_100fa850(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  cVar1 = FUN_10040f70();
  bVar6 = cVar1 == '\0';
  if (bVar6) {
    piVar3 = param_2;
    piVar2 = param_2;
  }
  else {
    piVar2 = (int *)FUN_100411d0();
    piVar3 = (int *)FUN_10041190(param_3 + -1);
  }
  *(undefined4 *)(param_1 + 0x110) = 0;
  FUN_101387f0(0,piVar2,!bVar6,piVar3,!bVar6,1,1,0,1,FUN_100fa7e0);
  uVar4 = (**(code **)(*param_2 + 0x40))();
  FUN_1013a160(&DAT_10372001,0xffffffff,uVar4);
  puVar5 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x118) = *puVar5;
  return;
}



void __fastcall FUN_100fa9d0(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar3 = FUN_102b7780();
  if (0 < *(int *)(iVar3 + 0xc)) {
    do {
      piVar4 = (int *)FUN_102b7780();
      piVar4 = *(int **)(*piVar4 + iVar6 * 4);
      cVar1 = (**(code **)(*piVar4 + 0x2c))();
      (**(code **)(*piVar4 + 0x34))(cVar1);
      piVar5 = (int *)___RTDynamicCast(piVar4,0,&CHudElement::RTTI_Type_Descriptor,
                                       &vgui::Panel::RTTI_Type_Descriptor,0);
      if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x80))(), cVar2 != cVar1)) {
        (**(code **)(*piVar5 + 0x7c))(cVar1);
      }
      if (cVar1 != '\0') {
        (**(code **)(*piVar4 + 0x24))();
      }
      iVar6 = iVar6 + 1;
      iVar3 = FUN_102b7780();
    } while (iVar6 < *(int *)(iVar3 + 0xc));
  }
  piVar4 = (int *)FUN_100579a0();
  if ((piVar4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar4 + 900))(), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x51c))();
  }
  if ((0.0 < *(float *)(param_1 + 0x88)) &&
     (*(float *)(param_1 + 0x88) < *(float *)(PTR_DAT_104aa844 + 0xc))) {
    (**(code **)(*DAT_104f319c + 0x1c))("screenshot");
    *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  }
  return;
}



undefined4 * __thiscall FUN_100faaf0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudVehicle");
  *param_1 = CHudVehicle::vftable;
  param_1[0xd] = CHudVehicle::vftable;
  if (DAT_10511748 == '\0') {
    DAT_10511748 = '\x01';
    iVar1 = FUN_102dc8c0("CHudVehicle");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100faae0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10511749 == '\0') {
    DAT_10511749 = '\x01';
    iVar1 = FUN_102e28e0("CHudVehicle");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100faae0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051174a == '\0') {
    DAT_1051174a = '\x01';
    iVar1 = FUN_102dc900("CHudVehicle");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100faae0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x210);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100fabe0(void)

{
  if ((_DAT_10511750 & 1) == 0) {
    _DAT_10511750 = _DAT_10511750 | 1;
    DAT_1051174c = FUN_102dc8c0("CHudVehicle");
    return DAT_1051174c;
  }
  return DAT_1051174c;
}



void FUN_100fac10(void)

{
  FUN_102e28e0("CHudVehicle");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100fac20(void)

{
  if ((_DAT_10511758 & 1) == 0) {
    _DAT_10511758 = _DAT_10511758 | 1;
    DAT_10511754 = FUN_102dc900("CHudVehicle");
    return DAT_10511754;
  }
  return DAT_10511754;
}



uint FUN_100fac90(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_100579a0();
  if ((((uVar2 != 0) && (uVar1 = *(uint *)(uVar2 + 0x108c), uVar1 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    iVar3 = FUN_10011110();
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = ___RTDynamicCast(iVar3,0,&IClientVehicle::RTTI_Type_Descriptor,
                               &C_PropVehicleDriveable::RTTI_Type_Descriptor,0);
      if ((uVar2 == 0) || ((*(char *)(uVar2 + 0x818) == '\0' && (*(char *)(uVar2 + 0x819) == '\0')))
         ) {
        uVar2 = FUN_100e45c0();
        return uVar2;
      }
    }
  }
  return uVar2 & 0xffffff00;
}



void FUN_100fad10(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_100579a0();
  if ((((iVar2 == 0) || (uVar1 = *(uint *)(iVar2 + 0x108c), uVar1 == 0xffffffff)) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
     ((*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0 ||
      (piVar3 = (int *)FUN_10011110(), piVar3 == (int *)0x0)))) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x100fad5a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x28))();
  return;
}



void __fastcall FUN_100fad70(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = "voice_self";
  FUN_100e1ba0("voice_self");
  uVar1 = FUN_100e4520(pcVar2);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  return;
}



void FUN_100fad90(void)

{
  FUN_1017fec0();
  FUN_1017ebf0();
  return;
}



void __thiscall thunk_FUN_102db850(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  char *pcStack_14;
  int *piStack_10;
  
  piVar1 = param_2;
  piStack_10 = param_2;
  iVar5 = *param_1;
  pcStack_14 = "Panel.FgColor";
  puStack_18 = &param_2;
  uStack_1c = 0x102db86e;
  puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x148))();
  uStack_1c = *puVar3;
  piStack_20 = (int *)0x102db87b;
  (**(code **)(iVar5 + 0xdc))();
  iVar5 = *param_1;
  piStack_20 = piVar1;
  pcStack_24 = "Panel.BgColor";
  piStack_28 = (int *)((int)register0x00000010 + -0xc);
  puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x148))();
  (**(code **)(iVar5 + 0xd8))(*puVar3);
  uStack_1c = 0xc0ffffff;
  piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(&uStack_1c,"DragDrop.DragFrame",0xc0ffffff);
  piStack_28 = (int *)0xff96ff96;
  param_1[10] = *piVar4;
  piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(&piStack_28,"DragDrop.DropFrame",0xff96ff96);
  param_1[0xb] = *piVar4;
  iVar5 = (**(code **)(*piVar1 + 0xc))("DefaultVerySmall",0);
  param_1[0xf] = iVar5;
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xfeff;
  cVar2 = (**(code **)(*param_1 + 0x120))();
  if (cVar2 != '\0') {
    piVar4 = (int *)FUN_102da570();
    (**(code **)(*piVar4 + 0x5c))(piVar1);
  }
  return;
}



void __fastcall FUN_100fae00(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = "voice_player";
  FUN_100e1ba0("voice_player");
  uVar1 = FUN_100e4520(pcVar2);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  return;
}



bool FUN_100fae20(void)

{
  char cVar1;
  
  cVar1 = FUN_10057bd0();
  return cVar1 != '\x01';
}



undefined4 * __thiscall FUN_100fae30(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudVoiceSelfStatus");
  *param_1 = CHudVoiceSelfStatus::vftable;
  param_1[0xd] = CHudVoiceSelfStatus::vftable;
  if (DAT_10511784 == '\0') {
    DAT_10511784 = '\x01';
    iVar1 = FUN_102dc8c0("CHudVoiceSelfStatus");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100fad60;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10511785 == '\0') {
    DAT_10511785 = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceSelfStatus");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100fad60;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10511786 == '\0') {
    DAT_10511786 = '\x01';
    iVar1 = FUN_102dc900("CHudVoiceSelfStatus");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100fad60;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x42] = 0;
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  param_1[0x41] = 0;
  FUN_100e1710(0);
  param_1[0x42] = 0xffffffff;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100faf40(void)

{
  if ((_DAT_1051178c & 1) == 0) {
    _DAT_1051178c = _DAT_1051178c | 1;
    DAT_10511788 = FUN_102dc8c0("CHudVoiceSelfStatus");
    return DAT_10511788;
  }
  return DAT_10511788;
}



void FUN_100faf70(void)

{
  FUN_102e28e0("CHudVoiceSelfStatus");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100faf80(void)

{
  if ((_DAT_10511794 & 1) == 0) {
    _DAT_10511794 = _DAT_10511794 | 1;
    DAT_10511790 = FUN_102dc900("CHudVoiceSelfStatus");
    return DAT_10511790;
  }
  return DAT_10511790;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100faff0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_102d0180(local_4,local_8,&local_c,&local_10);
    FUN_1017fec0();
    cVar1 = FUN_1017f2e0();
    if (cVar1 == '\0') {
      iVar2 = 0;
      if ((_DAT_10541714 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(char *)(param_1 + 0xd7) = (*(int *)((iVar2 + 3) * 0x10 + DAT_1054171c) != 0) + -1;
    }
    else {
      *(undefined1 *)(param_1 + 0xd7) = 0xff;
    }
    FUN_100e18c0(0,0,local_c,local_10,param_1 + 0xd4);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x100fb403)
// WARNING: Removing unreachable block (ram,0x100fb412)

void __fastcall FUN_100fb0a0(int param_1)

{
  short sVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  short *psVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 unaff_EBP;
  int iVar15;
  uint unaff_ESI;
  float unaff_EDI;
  int iVar16;
  undefined4 uVar17;
  undefined1 auStack_13a [2];
  undefined1 uStack_138;
  undefined1 uStack_128;
  undefined1 local_110 [4];
  undefined1 local_10c [4];
  undefined1 local_108 [4];
  undefined1 local_104 [92];
  short asStack_a8 [3];
  undefined1 auStack_a2 [18];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [132];
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_102d0180(local_108,local_10c,local_104,local_110);
    FUN_10323720();
    if (*(short *)(param_1 + 0xee) != 0) {
      (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0xfc));
      unaff_ESI = 0xffffffff;
      (**(code **)(*DAT_105831a8 + 0x48))(0xffffffff);
      (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0xfc));
    }
    if (DAT_10511768 == 0) {
      DAT_10511768 = (**(code **)(*DAT_10580c68 + 0x34))("sv_alltalk");
    }
    uVar13 = (uint)*(ushort *)(param_1 + 0xe8);
    if (uVar13 != 0xffff) {
      do {
        uVar17 = *(undefined4 *)(uVar13 * 8 + *(int *)(param_1 + 0xdc));
        (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x14))(uVar17);
        FUN_101c5040(auStack_13a + -6,uVar17);
        uVar14 = unaff_ESI >> 8 & 0xff;
        uVar2 = unaff_ESI >> 0x10 & 0xff;
        if (175.0 < (float)((unaff_ESI & 0xff) + uVar14 + uVar2) * 0.33333334) {
          uStack_128 = (undefined1)(int)ROUND((float)uVar14 * 0.75);
          uStack_138 = (undefined1)(int)ROUND((float)uVar2 * 0.75);
          unaff_ESI = (uint)CONCAT12(uStack_138,
                                     CONCAT11(uStack_128,
                                              (char)(int)ROUND((float)(unaff_ESI & 0xff) * 0.75)));
        }
        unaff_ESI = CONCAT13(0xff,(int3)unaff_ESI);
        if (DAT_104ecbc0 == 0) {
          pcVar3 = "unknown";
        }
        else {
          pcVar3 = (char *)(**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x20))(uVar17);
        }
        iVar5 = DAT_10511768;
        if (DAT_10511768 == 0) {
LAB_100fb388:
          uVar17 = 0x80;
          (**(code **)(*DAT_105831b4 + 0xc))(pcVar3,auStack_84,0x80);
        }
        else {
          iVar4 = 0;
          if ((*(uint *)(DAT_10511768 + 0x14) & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((((*(int *)((iVar4 + 3) * 0x10 + *(int *)(iVar5 + 0x1c)) != 0) ||
               (iVar5 = FUN_1015b0a0(uVar17), iVar5 == 0)) ||
              (pcVar6 = (char *)(iVar5 + 0x1290), pcVar6 == (char *)0x0)) ||
             (((*pcVar6 == '\0' ||
               (psVar7 = (short *)(**(code **)(*DAT_105831b4 + 8))(pcVar6), psVar7 == (short *)0x0))
              || ((*psVar7 == 0 ||
                  (iVar5 = (**(code **)(*DAT_105831b4 + 8))("#Voice_UseLocation"), iVar5 == 0))))))
          goto LAB_100fb388;
          uVar17 = 0x80;
          (**(code **)(*DAT_105831b4 + 0xc))(pcVar3,local_104,0x80);
          (**(code **)(*DAT_105831b4 + 0x20))(DAT_105831b4,auStack_90,0x80,iVar5,2,local_110,psVar7)
          ;
        }
        (**(code **)(*DAT_105831a8 + 0x28))(unaff_EBP);
        if (*(int *)(param_1 + 0x14c) == 0) {
          iVar5 = *DAT_105831a8;
          uVar8 = FUN_10323720();
          uVar8 = FUN_10323720(uVar8);
          (**(code **)(iVar5 + 0x30))(0,unaff_EDI,uVar8);
        }
        unaff_EBP = 0;
        unaff_EDI = (float)(int)unaff_EDI;
        iVar5 = param_1 + 0xd8;
        uVar8 = FUN_10323720(iVar5);
        uVar9 = FUN_10323720(uVar8);
        uVar10 = FUN_10323720(uVar9);
        uVar11 = FUN_10323720(uVar10);
        FUN_100e18c0(uVar11,uVar10,uVar9,uVar8,iVar5);
        (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0xfc));
        if (*(int *)(param_1 + 0x14c) == 0) {
          unaff_ESI = 0xffffffff;
          (**(code **)(*DAT_105831a8 + 0x48))(0xffffffff);
        }
        else {
          (**(code **)(*DAT_105831a8 + 0x48))(uVar17);
        }
        iVar5 = *DAT_105831a8;
        uVar17 = FUN_10323720();
        uVar17 = FUN_10323720(uVar17);
        (**(code **)(iVar5 + 0x50))(uVar17);
        iVar5 = FUN_10323720();
        psVar7 = asStack_a8 + 2;
        do {
          sVar1 = *psVar7;
          psVar7 = psVar7 + 1;
        } while (sVar1 != 0);
        iVar4 = (int)psVar7 - (int)auStack_a2 >> 1;
        iVar15 = 0;
        iVar16 = 0;
        if (0 < iVar4) {
          do {
            iVar12 = (**(code **)(*DAT_105831a8 + 0x11c))
                               (*(undefined4 *)(param_1 + 0xfc),asStack_a8[iVar16 + 2]);
            iVar15 = iVar15 + iVar12;
            if (iVar5 < iVar15) {
              if (3 < iVar16) {
                asStack_a8[iVar16] = 0x2e;
                asStack_a8[iVar16 + 1] = 0x2e;
                asStack_a8[iVar16 + 2] = 0;
              }
              break;
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar4);
        }
        psVar7 = asStack_a8 + 2;
        do {
          sVar1 = *psVar7;
          psVar7 = psVar7 + 1;
        } while (sVar1 != 0);
        (**(code **)(*DAT_105831a8 + 0x58))(asStack_a8 + 2,(int)psVar7 - (int)auStack_a2 >> 1,0);
        FUN_10323720();
        uVar13 = (uint)*(ushort *)(uVar13 * 8 + 6 + *(int *)(param_1 + 0xdc));
      } while (uVar13 != 0xffff);
    }
  }
  return;
}



void __fastcall FUN_100fb6d0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  if ((short)param_1[5] != -1) {
    uVar3 = *(ushort *)(param_1 + 3);
    while (uVar3 != 0xffff) {
      iVar1 = *param_1 + (uint)uVar3 * 8;
      uVar2 = *(ushort *)(iVar1 + 6);
      *(ushort *)(iVar1 + 4) = uVar3;
      if (uVar2 == 0xffff) {
        uVar3 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar3 = uVar2;
      }
      *(ushort *)(iVar1 + 6) = uVar3;
      uVar3 = uVar2;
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



void FUN_100fb740(void)

{
  FUN_100fb6d0();
  return;
}



void FUN_100fb750(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051179b == '\0') {
    DAT_1051179b = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "text_font";
    local_14 = "m_NameFont";
    local_10 = "vgui::HFont";
    local_c = "Default";
    local_4 = &LAB_100f2450;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fb7b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051179c == '\0') {
    DAT_1051179c = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "item_tall";
    local_14 = "item_tall";
    local_10 = "proportional_float";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_100f2470;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fb810(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051179d == '\0') {
    DAT_1051179d = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "item_wide";
    local_14 = "item_wide";
    local_10 = "proportional_float";
    local_c = &DAT_10386960;
    local_4 = &LAB_100f2490;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fb870(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051179e == '\0') {
    DAT_1051179e = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "item_spacing";
    local_14 = "item_spacing";
    local_10 = "proportional_float";
    local_c = &DAT_10389cb8;
    local_4 = &LAB_10109e80;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fb8d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051179f == '\0') {
    DAT_1051179f = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "icon_ypos";
    local_14 = "icon_ypos";
    local_10 = "proportional_float";
    local_c = &DAT_103729cc;
    local_4 = &LAB_10109ea0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fb930(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105117a0 == '\0') {
    DAT_105117a0 = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "icon_xpos";
    local_14 = "icon_xpos";
    local_10 = "proportional_float";
    local_c = &DAT_103729cc;
    local_4 = &LAB_100fadb0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fb990(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105117a1 == '\0') {
    DAT_105117a1 = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "icon_tall";
    local_14 = "icon_tall";
    local_10 = "proportional_float";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10109ec0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fb9f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105117a2 == '\0') {
    DAT_105117a2 = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "icon_wide";
    local_14 = "icon_wide";
    local_10 = "proportional_float";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10109ee0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fba50(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105117a3 == '\0') {
    DAT_105117a3 = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "text_ypos";
    local_14 = "text_ypos";
    local_10 = "proportional_float";
    local_c = &DAT_103af7f4;
    local_4 = &LAB_10109f00;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fbab0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105117a4 == '\0') {
    DAT_105117a4 = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "text_xpos";
    local_14 = "text_xpos";
    local_10 = "proportional_float";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10109f20;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fbb10(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105117a5 == '\0') {
    DAT_105117a5 = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    local_18 = "inverted";
    local_14 = "m_isInverted";
    local_10 = &DAT_1038a070;
    local_c = &DAT_103729cc;
    local_4 = &LAB_100fadd0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100fbb70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudVoiceStatus");
  *param_1 = CHudVoiceStatus::vftable;
  param_1[0xd] = CHudVoiceStatus::vftable;
  if (DAT_10511798 == '\0') {
    DAT_10511798 = '\x01';
    iVar1 = FUN_102dc8c0("CHudVoiceStatus");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100fada0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10511799 == '\0') {
    DAT_10511799 = '\x01';
    iVar1 = FUN_102e28e0("CHudVoiceStatus");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100fada0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051179a == '\0') {
    DAT_1051179a = '\x01';
    iVar1 = FUN_102dc900("CHudVoiceStatus");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100fada0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined2 *)(param_1 + 0x49) = 0xffff;
  *(undefined2 *)(param_1 + 0x47) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x11e) = 0xffff;
  *(undefined2 *)(param_1 + 0x48) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x122) = 0;
  param_1[0x4a] = param_1[0x44];
  FUN_100fb750();
  FUN_100fb7b0();
  FUN_100fb810();
  FUN_100fb870();
  FUN_100fb8d0();
  FUN_100fb930();
  FUN_100fb990();
  FUN_100fb9f0();
  FUN_100fba50();
  FUN_100fbab0();
  FUN_100fbb10();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  param_1[0x41] = 0;
  FUN_100e1710(0);
  param_1[0x43] = 0xffffffff;
  param_1[0x42] = 0xffffffff;
  return param_1;
}



void FUN_100fbd10(void)

{
  FUN_100fbe30();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100fbd20(void)

{
  if ((_DAT_105117ac & 1) == 0) {
    _DAT_105117ac = _DAT_105117ac | 1;
    DAT_105117a8 = FUN_102dc8c0("CHudVoiceStatus");
    return DAT_105117a8;
  }
  return DAT_105117a8;
}



void FUN_100fbd50(void)

{
  FUN_102e28e0("CHudVoiceStatus");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100fbd60(void)

{
  if ((_DAT_105117b4 & 1) == 0) {
    _DAT_105117b4 = _DAT_105117b4 | 1;
    DAT_105117b0 = FUN_102dc900("CHudVoiceStatus");
    return DAT_105117b0;
  }
  return DAT_105117b0;
}



void __fastcall FUN_100fbd90(int param_1)

{
  int iVar1;
  
  FUN_100fb6d0();
  if (-1 < *(int *)(param_1 + 0x118)) {
    iVar1 = *(int *)(param_1 + 0x110);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0x110) = 0;
    }
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  if (param_1 == 0) {
    FUN_102da780();
    FUN_100e32c0();
    return;
  }
  FUN_102da780();
  FUN_100e32c0();
  return;
}



undefined4 __thiscall FUN_100fbe30(undefined4 param_1,byte param_2)

{
  FUN_100fbd90();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



uint __thiscall FUN_100fbe60(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  uint in_EAX;
  undefined2 extraout_var;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 3);
  if (uVar1 != 0xffff) {
    while( true ) {
      uVar3 = (uint)uVar1;
      in_EAX = *param_1 + uVar3 * 8;
      if (*(int *)(*param_1 + uVar3 * 8) == *param_2) break;
      uVar1 = *(ushort *)(in_EAX + 6);
      if (uVar1 == 0xffff) {
        return in_EAX & 0xffffff00;
      }
    }
    if (uVar1 != 0xffff) {
      FUN_100e9170(uVar3);
      iVar2 = param_1[4];
      *(short *)(*param_1 + 6 + uVar3 * 8) = (short)iVar2;
      *(ushort *)(param_1 + 4) = uVar1;
      return CONCAT31((int3)(CONCAT22(extraout_var,(short)iVar2) >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100fbed0(int param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int local_4;
  
  pcVar7 = "CHudTeamDisplay";
  local_4 = param_1;
  FUN_100e1720("CHudTeamDisplay");
  iVar5 = FUN_100e1ff0(pcVar7);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = iVar5 + -0xfc;
  }
  local_4 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      iVar1 = local_4;
      iVar6 = local_4;
      FUN_1017fec0(local_4);
      cVar2 = FUN_1017f2b0(iVar6);
      if (cVar2 == '\0') {
LAB_100fbf68:
        FUN_100fbe60(&local_4);
      }
      else {
        if ((iVar5 != 0) && (cVar3 = FUN_10213e30(iVar1), cVar3 != '\0')) {
          iVar6 = 0;
          if ((_DAT_1052340c & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          cVar2 = 1 < *(int *)((iVar6 + 3) * 0x10 + DAT_10523414);
        }
        if (cVar2 == '\0') goto LAB_100fbf68;
        uVar4 = *(ushort *)(param_1 + 0xe8);
        if (uVar4 != 0xffff) {
          do {
            if (*(int *)(*(int *)(param_1 + 0xdc) + (uint)uVar4 * 8) == iVar1) {
              if (uVar4 != 0xffff) goto LAB_100fbfab;
              break;
            }
            uVar4 = *(ushort *)(*(int *)(param_1 + 0xdc) + (uint)uVar4 * 8 + 6);
          } while (uVar4 != 0xffff);
        }
        FUN_100499e0(&local_4);
      }
LAB_100fbfab:
      local_4 = iVar1 + 1;
    } while (local_4 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return;
}



void __thiscall FUN_100fbfe0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x108))(0);
  pcVar2 = "CHudCrosshair";
  FUN_100e1720("CHudCrosshair");
  iVar1 = FUN_100e1ff0(pcVar2);
  param_1[0x34] = iVar1;
  return;
}



void __fastcall FUN_100fc020(int *param_1)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_10245e20();
  (**(code **)(*param_1 + 0x90))();
  FUN_102d0100(&uStack_4,&uStack_8);
  FUN_102d0070(0,0);
  FUN_102d00d0(uStack_4,uStack_8);
  return;
}



undefined4 * __thiscall FUN_100fc070(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudWeapon");
  *param_1 = CHudWeapon::vftable;
  param_1[0xd] = CHudWeapon::vftable;
  if (DAT_105117b8 == '\0') {
    DAT_105117b8 = '\x01';
    iVar1 = FUN_102dc8c0("CHudWeapon");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100fbfd0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105117b9 == '\0') {
    DAT_105117b9 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeapon");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100fbfd0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105117ba == '\0') {
    DAT_105117ba = '\x01';
    iVar1 = FUN_102dc900("CHudWeapon");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100fbfd0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  param_1[0x41] = 0;
  FUN_100e1710(1);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100fc170(void)

{
  if ((_DAT_105117c0 & 1) == 0) {
    _DAT_105117c0 = _DAT_105117c0 | 1;
    DAT_105117bc = FUN_102dc8c0("CHudWeapon");
    return DAT_105117bc;
  }
  return DAT_105117bc;
}



void FUN_100fc1a0(void)

{
  FUN_102e28e0("CHudWeapon");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100fc1b0(void)

{
  if ((_DAT_105117c8 & 1) == 0) {
    _DAT_105117c8 = _DAT_105117c8 | 1;
    DAT_105117c4 = FUN_102dc900("CHudWeapon");
    return DAT_105117c4;
  }
  return DAT_105117c4;
}



void __fastcall FUN_100fc1e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_100579a0();
  piVar1 = DAT_105831c8;
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  piVar2 = (int *)(**(code **)(*piVar2 + 900))();
  if (piVar2 == (int *)0x0) {
    if (*(int *)(param_1 + 0xd0) != 0) {
      FUN_100f13b0();
    }
  }
  else {
    (**(code **)(*piVar2 + 0x500))();
  }
                    // WARNING: Could not recover jumptable at 0x100fc236. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



undefined4 FUN_100fc280(void)

{
  return DAT_105117dc;
}



void FUN_100fc330(code *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = DAT_104af984;
  iVar3 = 0;
  if (0 < DAT_104af984) {
    do {
      piVar2 = DAT_105831c8;
      (**(code **)(*DAT_105831c8 + 100))();
      (*param_1)();
      (**(code **)(*piVar2 + 0x68))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



void FUN_100fc380(code *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = DAT_104af998;
  iVar3 = 0;
  if (0 < DAT_104af998) {
    do {
      piVar2 = DAT_105831c8;
      (**(code **)(*DAT_105831c8 + 100))();
      (*param_1)();
      (**(code **)(*piVar2 + 0x68))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



void FUN_100fc3d0(code *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_105831c8;
  iVar1 = DAT_104af984;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    DAT_105831c8 = piVar2;
    (**(code **)(*piVar2 + 100))();
    (*param_1)();
    (**(code **)(*piVar2 + 0x68))();
    piVar2 = DAT_105831c8;
  }
  DAT_105831c8 = piVar2;
  return;
}



void FUN_100fc420(void)

{
  FUN_100fc330(&LAB_100fc2e0);
  return;
}



void FUN_100fc430(void)

{
  FUN_100fc3d0(&LAB_100fc310);
  return;
}



void FUN_100fc440(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  if (DAT_105117dc != 0) {
    FUN_100012f0(DAT_105117dc);
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  DAT_105117dc = FUN_10001310(pcVar2 + (1 - (int)(param_1 + 1)));
  FUN_102c53f0(DAT_105117dc,param_1,pcVar2 + (1 - (int)(param_1 + 1)));
  FUN_100fc330();
  return;
}



void FUN_100fc4a0(void)

{
  FUN_100fc330(&LAB_100fc2b0);
  return;
}



void FUN_100fc4b0(void)

{
  FUN_100fc3d0(&LAB_100fc2f0);
  return;
}



void FUN_100fc4c0(void)

{
  FUN_100fc3d0(&LAB_100fc320);
  if (DAT_105117dc != 0) {
    FUN_100012f0(DAT_105117dc);
    DAT_105117dc = 0;
  }
  return;
}



void FUN_100fc4f0(void)

{
  FUN_100fc330(&LAB_100fc2a0);
  return;
}



void FUN_100fc500(void)

{
  FUN_100fc330(&LAB_100fc2c0);
  return;
}



void FUN_100fc510(void)

{
  FUN_100fc380(&LAB_100fc2d0);
  return;
}



void FUN_100fc520(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_100fc3d0(&LAB_100fc300);
  iVar2 = DAT_104af998;
  iVar4 = 0;
  if (0 < DAT_104af998) {
    do {
      piVar3 = DAT_105831c8;
      piVar1 = *(int **)(DAT_104af98c + iVar4 * 4);
      (**(code **)(*DAT_105831c8 + 100))();
      (**(code **)(*piVar1 + 0x38))(param_1);
      (**(code **)(*piVar3 + 0x68))();
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



void FUN_100fc580(void)

{
  FUN_100fc380(&LAB_100fc290);
  return;
}



void __fastcall FUN_100fc590(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  *param_1 = IGameSystem::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  iVar1 = ___RTDynamicCast(param_1,0,&IGameSystem::RTTI_Type_Descriptor,
                           &IGameSystemPerFrame::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    local_4 = param_1;
    FUN_101dafa0(&local_4);
  }
  return;
}



void __fastcall FUN_100fc5e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  *param_1 = IGameSystemPerFrame::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  iVar1 = ___RTDynamicCast(param_1,0,&IGameSystem::RTTI_Type_Descriptor,
                           &IGameSystemPerFrame::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    local_4 = param_1;
    FUN_101dafa0(&local_4);
  }
  FUN_100fc590();
  return;
}



void FUN_100fc640(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_4;
  
  FUN_100608e0(DAT_104af984,&param_1);
  uVar1 = param_1;
  iVar2 = ___RTDynamicCast(param_1,0,&IGameSystem::RTTI_Type_Descriptor,
                           &IGameSystemPerFrame::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    local_4 = uVar1;
    FUN_100608e0(DAT_104af998,&local_4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100fc6a0(void)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar4 = DAT_104af984;
  for (iVar3 = DAT_105117e8; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    iVar6 = 0;
    DAT_104af984 = iVar4;
    if (0 < iVar4) {
      do {
        if (*(int *)(DAT_104af978 + iVar6 * 4) == iVar3) {
          if (iVar6 != -1) {
            DevWarning(1,"AutoGameSystem already added to game system list!!!\n");
            goto LAB_100fc7e2;
          }
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    if (DAT_104af97c < iVar4 + 1) {
      FUN_10227a50((iVar4 - DAT_104af97c) + 1);
    }
    DAT_104af984 = DAT_104af984 + 1;
    iVar6 = (DAT_104af984 - iVar4) + -1;
    _DAT_104af988 = DAT_104af978;
    if (0 < iVar6) {
      pvVar1 = (void *)(DAT_104af978 + iVar4 * 4);
      _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar6 * 4);
    }
    piVar2 = (int *)(DAT_104af978 + iVar4 * 4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar3;
    }
    iVar6 = ___RTDynamicCast(iVar3,0,&IGameSystem::RTTI_Type_Descriptor,
                             &IGameSystemPerFrame::RTTI_Type_Descriptor,0);
    iVar4 = DAT_104af998;
    if (iVar6 != 0) {
      if (DAT_104af990 < DAT_104af998 + 1) {
        FUN_10227a50((DAT_104af998 - DAT_104af990) + 1);
      }
      DAT_104af998 = DAT_104af998 + 1;
      iVar6 = (DAT_104af998 - iVar4) + -1;
      _DAT_104af99c = DAT_104af98c;
      if (0 < iVar6) {
        pvVar1 = (void *)(DAT_104af98c + iVar4 * 4);
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar6 * 4);
      }
      piVar2 = (int *)(DAT_104af98c + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar3;
      }
    }
LAB_100fc7e2:
    iVar4 = DAT_104af984;
  }
  DAT_105117e8 = 0;
  iVar3 = DAT_105117ec;
  do {
    DAT_104af984 = iVar4;
    if (iVar3 == 0) {
      DAT_105117e8 = 0;
      DAT_105117d8 = 1;
      if (0 < iVar4) {
        do {
          piVar2 = DAT_105831c8;
          (**(code **)(*DAT_105831c8 + 100))();
          cVar5 = (**(code **)(**(int **)(DAT_104af978 + iVar7 * 4) + 4))();
          if (cVar5 == '\0') {
            (**(code **)(*piVar2 + 0x68))();
            return 0;
          }
          (**(code **)(*piVar2 + 0x68))();
          iVar7 = iVar7 + 1;
        } while (iVar7 < DAT_104af984);
      }
      return 1;
    }
    iVar6 = 0;
    if (0 < iVar4) {
      do {
        if (*(int *)(DAT_104af978 + iVar6 * 4) == iVar3) {
          if (iVar6 != -1) {
            DevWarning(1,"AutoGameSystem already added to game system list!!!\n");
            goto LAB_100fc927;
          }
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    if (DAT_104af97c < iVar4 + 1) {
      FUN_10227a50((iVar4 - DAT_104af97c) + 1);
    }
    DAT_104af984 = DAT_104af984 + 1;
    iVar6 = (DAT_104af984 - iVar4) + -1;
    _DAT_104af988 = DAT_104af978;
    if (0 < iVar6) {
      pvVar1 = (void *)(DAT_104af978 + iVar4 * 4);
      _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar6 * 4);
    }
    piVar2 = (int *)(DAT_104af978 + iVar4 * 4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar3;
    }
    iVar6 = ___RTDynamicCast(iVar3,0,&IGameSystem::RTTI_Type_Descriptor,
                             &IGameSystemPerFrame::RTTI_Type_Descriptor,0);
    iVar4 = DAT_104af998;
    if (iVar6 != 0) {
      if (DAT_104af990 < DAT_104af998 + 1) {
        FUN_10227a50((DAT_104af998 - DAT_104af990) + 1);
      }
      DAT_104af998 = DAT_104af998 + 1;
      iVar6 = (DAT_104af998 - iVar4) + -1;
      _DAT_104af99c = DAT_104af98c;
      if (0 < iVar6) {
        pvVar1 = (void *)(DAT_104af98c + iVar4 * 4);
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar6 * 4);
      }
      piVar2 = (int *)(DAT_104af98c + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar3;
      }
    }
LAB_100fc927:
    iVar3 = *(int *)(iVar3 + 4);
    iVar4 = DAT_104af984;
  } while( true );
}



undefined4 * __thiscall FUN_100fc9a0(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = DAT_105117d8 == '\0';
  *param_1 = CAutoGameSystem::vftable;
  param_1[2] = param_2;
  if (bVar1) {
    param_1[1] = DAT_105117e8;
    DAT_105117e8 = param_1;
    return param_1;
  }
  FUN_100fc640(param_1);
  return param_1;
}



undefined4 * __thiscall FUN_100fc9e0(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = DAT_105117d8 == '\0';
  *param_1 = CAutoGameSystemPerFrame::vftable;
  param_1[2] = param_2;
  if (bVar1) {
    param_1[1] = DAT_105117ec;
    DAT_105117ec = param_1;
    return param_1;
  }
  FUN_100fc640(param_1);
  return param_1;
}



void FUN_100fcb00(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10100f50();
  *(undefined4 *)(iVar1 + 0xb4) = param_1;
  return;
}



void FUN_100fcb20(float *param_1)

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



void FUN_100fcb60(void)

{
  int iVar1;
  
  iVar1 = FUN_10100f50();
  *(undefined1 *)(iVar1 + 0x6d) = 0;
  iVar1 = FUN_10100f50();
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  return;
}



undefined1 FUN_100fcb80(void)

{
  int iVar1;
  
  iVar1 = FUN_10100f50();
  return *(undefined1 *)(iVar1 + 0x90);
}



void FUN_100fcb90(void)

{
  int iVar1;
  
  iVar1 = FUN_10100f50();
  *(undefined1 *)(iVar1 + 0x6d) = 0;
  iVar1 = FUN_10100f50();
  *(undefined1 *)(iVar1 + 0x90) = 1;
  iVar1 = FUN_10100f50();
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  return;
}



void FUN_100fcbc0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_10100f50();
  if (*(char *)(iVar1 + 0x6d) == '\0') {
    iVar1 = FUN_10100f50();
    *(undefined1 *)(iVar1 + 0x6e) = 0;
    iVar1 = FUN_10100f50();
    *(undefined1 *)(iVar1 + 0x6c) = 0;
    return;
  }
  iVar1 = FUN_10100f50();
  if (*(char *)(iVar1 + 0x6e) == '\0') {
    iVar1 = FUN_10100f50();
    *(undefined1 *)(iVar1 + 0x6e) = 1;
    iVar1 = FUN_10100f50();
    *(undefined1 *)(iVar1 + 0x6c) = 1;
    FUN_10104900(&local_8,&local_4);
    iVar1 = FUN_10100f50();
    *(undefined4 *)(iVar1 + 0x88) = local_8;
    iVar1 = FUN_10100f50();
    *(undefined4 *)(iVar1 + 0x8c) = local_4;
    FUN_100e1720();
    fVar4 = (float10)FUN_100e19c0();
    if ((float10)0 == fVar4) {
      iVar1 = FUN_10100f50();
      iVar3 = FUN_10100f50();
      *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar1 + 0x88);
      iVar1 = FUN_10100f50();
      iVar3 = FUN_10100f50();
      *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar1 + 0x8c);
      return;
    }
    FUN_10100f50();
    uVar2 = FUN_10323720();
    iVar1 = FUN_10100f50();
    *(undefined4 *)(iVar1 + 0x80) = uVar2;
    FUN_10100f50();
    uVar2 = FUN_10323720();
    iVar1 = FUN_10100f50();
    *(undefined4 *)(iVar1 + 0x84) = uVar2;
  }
  return;
}



void FUN_100fccf0(void)

{
  int iVar1;
  
  iVar1 = FUN_10100f50();
  *(undefined1 *)(iVar1 + 0x6e) = 0;
  iVar1 = FUN_10100f50();
  *(undefined1 *)(iVar1 + 0x6c) = 0;
  return;
}



void FUN_100fcd10(void)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  iVar1 = FUN_10100f50();
  if (*(char *)(iVar1 + 0x6d) == '\0') {
    iVar1 = FUN_10100f50();
    *(undefined1 *)(iVar1 + 0x7c) = 0;
    iVar1 = FUN_10100f50();
    *(undefined1 *)(iVar1 + 0x6e) = 0;
    iVar1 = FUN_10100f50();
    *(undefined1 *)(iVar1 + 0x6c) = 0;
  }
  else {
    iVar1 = FUN_10100f50();
    if (*(char *)(iVar1 + 0x7c) == '\0') {
      iVar1 = FUN_10100f50();
      *(undefined1 *)(iVar1 + 0x7c) = 1;
      iVar1 = FUN_10100f50();
      *(undefined1 *)(iVar1 + 0x6e) = 1;
      iVar1 = FUN_10100f50();
      *(undefined1 *)(iVar1 + 0x6c) = 1;
      FUN_10104900(&local_c,&local_8);
      iVar1 = FUN_10100f50();
      *(undefined4 *)(iVar1 + 0x88) = local_c;
      iVar1 = FUN_10100f50();
      *(undefined4 *)(iVar1 + 0x8c) = local_8;
      FUN_100e1720();
      fVar3 = (float10)FUN_100e19c0();
      local_4 = (float)fVar3;
      FUN_10100f50();
      uVar2 = FUN_10323720();
      iVar1 = FUN_10100f50();
      *(undefined4 *)(iVar1 + 0x80) = uVar2;
      FUN_100e1720();
      fVar3 = (float10)FUN_100e19c0();
      local_4 = (float)fVar3;
      FUN_10100f50();
      uVar2 = FUN_10323720();
      iVar1 = FUN_10100f50();
      *(undefined4 *)(iVar1 + 0x84) = uVar2;
      return;
    }
  }
  return;
}



void FUN_100fce20(void)

{
  int iVar1;
  
  iVar1 = FUN_10100f50();
  *(undefined1 *)(iVar1 + 0x7c) = 0;
  iVar1 = FUN_10100f50();
  *(undefined1 *)(iVar1 + 0x6e) = 0;
  iVar1 = FUN_10100f50();
  *(undefined1 *)(iVar1 + 0x6c) = 0;
  return;
}



undefined1 FUN_100fce50(void)

{
  int iVar1;
  
  iVar1 = FUN_10100f50();
  return *(undefined1 *)(iVar1 + 0x6d);
}



undefined1 FUN_100fce60(void)

{
  int iVar1;
  
  iVar1 = FUN_10100f50();
  return *(undefined1 *)(iVar1 + 0x6c);
}



void __fastcall FUN_100fce70(int param_1)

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



float10 FUN_100fcf20(float param_1,float param_2,float param_3)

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
        goto LAB_100fcf89;
      }
    }
    else if (fVar2 < fVar1 - (float10)1.0) {
      fVar2 = (fVar1 - fVar2) / (float10)param_3 + fVar2;
      goto LAB_100fcf89;
    }
    fVar2 = fVar1;
  }
LAB_100fcf89:
  if (fVar2 < (float10)0) {
    return fVar2 + fVar3;
  }
  if (fVar2 < fVar3) {
    return fVar2;
  }
  return fVar2 - fVar3;
}



void FUN_100fcfd0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_10100f50();
  *(undefined4 *)(iVar2 + 0xb0) = param_1;
  uVar1 = *param_2;
  iVar2 = FUN_10100f50();
  *(undefined4 *)(iVar2 + 0x70) = uVar1;
  uVar1 = param_2[1];
  iVar2 = FUN_10100f50();
  *(undefined4 *)(iVar2 + 0x74) = uVar1;
  uVar1 = param_2[2];
  iVar2 = FUN_10100f50();
  *(undefined4 *)(iVar2 + 0x78) = uVar1;
  return;
}



void FUN_100fd330(void)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 local_c [3];
  
  (**(code **)(*DAT_104f319c + 0x4c))(local_c);
  iVar1 = FUN_10100f50();
  if (*(char *)(iVar1 + 0x6d) == '\0') {
    iVar1 = FUN_10100f50();
    *(undefined1 *)(iVar1 + 0x6d) = 1;
    iVar1 = FUN_10100f50();
    *(undefined4 *)(iVar1 + 0x74) = local_c[0];
    iVar1 = FUN_10100f50();
    *(undefined4 *)(iVar1 + 0x70) = unaff_ESI;
    iVar1 = FUN_10100f50();
    *(undefined4 *)(iVar1 + 0x78) = 0x41f00000;
  }
  iVar1 = FUN_10100f50();
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100fd3b0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if ((_DAT_10511f2c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = 0;
  *param_1 = *(undefined4 *)(iVar1 * 0x10 + 0x2c + DAT_10511f34);
  if ((_DAT_10511fa4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *param_2 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_10511fac);
  return;
}



void FUN_100fd410(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10100f50();
  *param_1 = *(undefined4 *)(iVar1 + 0x70);
  param_1[1] = *(undefined4 *)(iVar1 + 0x74);
  param_1[2] = *(undefined4 *)(iVar1 + 0x78);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100fd430(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  if ((_DAT_1051201c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10512024) != 0) {
    iVar1 = FUN_10100f50();
    *(undefined4 *)(iVar1 + 0xb4) = 2;
    FUN_102c6690(0);
    uVar2 = FUN_102c6700();
    FUN_102c6660(uVar2);
    return;
  }
  iVar1 = FUN_10100f50();
  *(undefined4 *)(iVar1 + 0xb4) = 1;
  FUN_102c6690(1);
  iVar1 = 0;
  if ((_DAT_1051210c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_102c6670(*(undefined4 *)(iVar1 * 0x10 + 0x2c + DAT_10512114));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100fd4f0(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined1 uVar10;
  float10 fVar11;
  float fVar12;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  float fStack_e0;
  undefined4 uStack_dc;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [44];
  float fStack_7c;
  
  iVar4 = FUN_10100f50();
  if (*(int *)(iVar4 + 0xb0) != 0) {
    (**(code **)(*param_1 + 0xb0))();
    return;
  }
  iVar4 = FUN_10100f50();
  if (*(int *)(iVar4 + 0xb4) == 1) {
    pcVar9 = *(code **)(*param_1 + 0x74);
LAB_100fd548:
    (*pcVar9)();
  }
  else if (*(int *)(iVar4 + 0xb4) == 2) {
    pcVar9 = *(code **)(*param_1 + 0x78);
    goto LAB_100fd548;
  }
  iVar4 = FUN_10100f50();
  if (*(char *)(iVar4 + 0x6d) == '\0') {
    return;
  }
  if ((DAT_1051ef68 != 0) ||
     (DAT_1051ef68 = (**(code **)(*DAT_10580c68 + 0x34))("sv_cheats"), DAT_1051ef68 != 0)) {
    iVar4 = DAT_1051ef68;
    iVar8 = 0;
    if ((*(uint *)(DAT_1051ef68 + 0x14) & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar8 + 3) * 0x10 + *(int *)(iVar4 + 0x1c)) == 0) {
      iVar4 = 0;
      if ((_DAT_1051201c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_10512024) == 0) goto LAB_100fd5d6;
    }
  }
  fStack_c4 = (float)FUN_100579a0();
  if ((fStack_c4 != 0.0) && (*(char *)((int)fStack_c4 + 0x8b) != '\0')) {
LAB_100fd5d6:
    (**(code **)(*param_1 + 0x78))();
    return;
  }
  if (DAT_105117f0 != '\0') {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
    if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52), cVar3 == '\0')) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    iVar4 = FUN_10100f50();
    *(undefined1 *)(iVar4 + 0x6e) = uVar10;
    iVar4 = FUN_10100f50();
    *(undefined1 *)(iVar4 + 0x6c) = uVar10;
    iVar4 = FUN_10100f50();
    if (*(char *)(iVar4 + 0x6e) == '\0') {
      return;
    }
    _DAT_10511870 = 0;
    _DAT_10511874 = 0;
    _DAT_10511878 = 0;
    _DAT_1051187c = 0;
    _DAT_10511880 = 0;
    _DAT_10511884 = 0;
    _DAT_10511858 = 0;
    _DAT_1051185c = 0;
    _DAT_10511860 = 0;
    _DAT_10511864 = 0;
    _DAT_10511868 = 0;
    _DAT_1051186c = 0;
    _DAT_10511840 = 0;
    _DAT_10511844 = 0;
    _DAT_10511848 = 0;
    _DAT_1051184c = 0;
    _DAT_10511850 = 0;
    _DAT_10511854 = 0;
    _DAT_10511828 = 0;
    _DAT_1051182c = 0;
    _DAT_10511830 = 0;
    _DAT_10511834 = 0;
    _DAT_10511838 = 0;
    _DAT_1051183c = 0;
    _DAT_10511810 = 0;
    _DAT_10511814 = 0;
    _DAT_10511818 = 0;
    _DAT_1051181c = 0;
    _DAT_10511820 = 0;
    _DAT_10511824 = 0;
    _DAT_105117f8 = 0;
    _DAT_105117fc = 0;
    _DAT_10511800 = 0;
    _DAT_10511804 = 0;
    _DAT_10511808 = 0;
    _DAT_1051180c = 0;
    cVar3 = (**(code **)(*DAT_105831a4 + 0x28))(0x6b);
    if ((cVar3 == '\0') || (cVar3 = (**(code **)(*DAT_105831a4 + 0x28))(0x6d), cVar3 == '\0')) {
      cVar3 = (**(code **)(*DAT_105831a4 + 0x28))(0x6b);
      if (cVar3 != '\0') {
        iVar4 = FUN_10100f50();
        *(undefined1 *)(iVar4 + 0x7c) = 0;
        goto LAB_100fd74e;
      }
      cVar3 = (**(code **)(*DAT_105831a4 + 0x28))(0x6c);
      if (cVar3 == '\0') {
        (**(code **)(*param_1 + 0x60))();
        return;
      }
    }
    iVar4 = FUN_10100f50();
    *(undefined1 *)(iVar4 + 0x7c) = 1;
  }
LAB_100fd74e:
  iVar4 = 0;
  if ((_DAT_10511a7c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_104 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a84);
  iVar4 = 0;
  if ((_DAT_10511a04 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_100 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a0c);
  iVar4 = 0;
  if ((DAT_10511af4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_fc = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511afc);
  iVar4 = FUN_10100f50();
  if (*(char *)(iVar4 + 0x6e) != '\0') {
    FUN_10104900(&uStack_ec,&fStack_f0);
    iVar4 = FUN_10100f50();
    *(undefined4 *)(iVar4 + 0x88) = uStack_ec;
    iVar4 = FUN_10100f50();
    *(float *)(iVar4 + 0x8c) = fStack_f0;
    iVar4 = FUN_10100f50();
    if (*(char *)(iVar4 + 0x7c) == '\0') {
      FUN_10104560(&fStack_c8,&fStack_f8);
      iVar4 = FUN_10100f50();
      if ((int)fStack_c8 < *(int *)(iVar4 + 0x88)) {
        iVar4 = 0;
        if ((_DAT_10511d4c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (fStack_100 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511d54)) {
          iVar4 = FUN_10100f50();
          fStack_f4 = (float)((*(int *)(iVar4 + 0x88) - (int)fStack_c8) / 2);
          fStack_100 = (float)(int)fStack_f4 * 0.5 + fStack_100;
        }
        iVar4 = 0;
        if ((_DAT_10511d4c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511d54) < fStack_100) {
          iVar4 = 0;
          if ((_DAT_10511d4c & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar8 = DAT_10511d54;
LAB_100fda09:
          fStack_100 = *(float *)(iVar4 * 0x10 + 0x2c + iVar8);
        }
      }
      else {
        iVar4 = FUN_10100f50();
        if (*(int *)(iVar4 + 0x88) < (int)fStack_c8) {
          iVar4 = 0;
          if ((_DAT_10511dc4 & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511dcc) < fStack_100) {
            uStack_e8 = (double)fStack_100;
            iVar4 = FUN_10100f50();
            fStack_f4 = (float)(((int)fStack_c8 - *(int *)(iVar4 + 0x88)) / 2);
            fStack_100 = (float)uStack_e8 - (float)(int)fStack_f4 * 0.5;
          }
          iVar4 = 0;
          if ((_DAT_10511dc4 & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (fStack_100 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511dcc)) {
            iVar4 = 0;
            if ((_DAT_10511dc4 & 0x200) != 0) {
              iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            iVar8 = DAT_10511dcc;
            goto LAB_100fda09;
          }
        }
      }
      iVar4 = FUN_10100f50();
      if ((int)fStack_f8 < *(int *)(iVar4 + 0x8c)) {
        iVar4 = 0;
        if ((_DAT_10511c5c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (fStack_104 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511c64)) {
          iVar4 = FUN_10100f50();
          fStack_f4 = (float)((*(int *)(iVar4 + 0x8c) - (int)fStack_f8) / 2);
          fStack_104 = (float)(int)fStack_f4 * 0.5 + fStack_104;
        }
        iVar4 = 0;
        if ((_DAT_10511c5c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511c64) < fStack_104) {
          iVar4 = 0;
          if ((_DAT_10511c5c & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar8 = DAT_10511c64;
LAB_100fdba5:
          fStack_104 = *(float *)(iVar4 * 0x10 + 0x2c + iVar8);
        }
      }
      else {
        iVar4 = FUN_10100f50();
        if (*(int *)(iVar4 + 0x8c) < (int)fStack_f8) {
          iVar4 = 0;
          if ((_DAT_10511cd4 & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511cdc) < fStack_104) {
            uStack_e8 = (double)fStack_104;
            iVar4 = FUN_10100f50();
            fStack_f4 = (float)(((int)fStack_f8 - *(int *)(iVar4 + 0x8c)) / 2);
            fStack_104 = (float)uStack_e8 - (float)(int)fStack_f4 * 0.5;
          }
          iVar4 = 0;
          if ((_DAT_10511cd4 & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (fStack_104 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511cdc)) {
            iVar4 = 0;
            if ((_DAT_10511cd4 & 0x200) != 0) {
              iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            iVar8 = DAT_10511cdc;
            goto LAB_100fdba5;
          }
        }
      }
      FUN_100e1720();
      fVar11 = (float10)FUN_100e19c0();
      fStack_f4 = (float)fVar11;
      if ((float10)0 == fVar11) {
        iVar4 = FUN_10100f50();
        iVar8 = FUN_10100f50();
        *(undefined4 *)(iVar8 + 0x80) = *(undefined4 *)(iVar4 + 0x88);
        iVar4 = FUN_10100f50();
        iVar8 = FUN_10100f50();
        *(undefined4 *)(iVar8 + 0x84) = *(undefined4 *)(iVar4 + 0x8c);
      }
      else {
        FUN_10100f50();
        uVar5 = FUN_10323720();
        iVar4 = FUN_10100f50();
        *(undefined4 *)(iVar4 + 0x80) = uVar5;
        FUN_10100f50();
        uVar5 = FUN_10323720();
        iVar4 = FUN_10100f50();
        *(undefined4 *)(iVar4 + 0x84) = uVar5;
      }
      (**(code **)(*param_1 + 0x60))();
    }
  }
  fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))(&DAT_10511870);
  if (fVar11 == (float10)0.0) {
    fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))(&DAT_10511858);
    if (fVar11 != (float10)0.0) {
      iVar4 = 0;
      if ((_DAT_1051198c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_108 = fStack_108 - *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511994);
    }
  }
  else {
    iVar4 = 0;
    if ((_DAT_1051198c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_108 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511994) + fStack_108;
  }
  fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))(&DAT_10511840);
  if (fVar11 == (float10)0.0) {
    fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))(&DAT_10511828);
    if (fVar11 != (float10)0.0) {
      iVar4 = 0;
      if ((_DAT_1051198c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_108 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511994) + fStack_108;
    }
  }
  else {
    iVar4 = 0;
    if ((_DAT_1051198c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_108 = fStack_108 - *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511994);
  }
  fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))(&DAT_10511810);
  if ((float10)0 == fVar11) {
    fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))(&DAT_105117f8);
    if (fVar11 != (float10)0.0) {
      iVar4 = 0;
      if ((_DAT_1051198c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511994);
      fStack_108 = fVar1 + fVar1 + fStack_108;
    }
  }
  else {
    iVar4 = 0;
    if ((_DAT_1051198c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511994);
    fStack_108 = fStack_108 - (fVar1 + fVar1);
    if (fStack_108 < 30.0) {
      fStack_110 = 0.0;
      fStack_10c = 0.0;
      fStack_108 = 30.0;
    }
  }
  iVar4 = FUN_10100f50();
  if (*(char *)(iVar4 + 0x7c) != '\0') {
    FUN_10104560(&fStack_100,&fStack_104);
    iVar4 = FUN_10100f50();
    if ((int)fStack_104 < *(int *)(iVar4 + 0x8c)) {
      iVar4 = 0;
      if ((_DAT_10511e3c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (fStack_108 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511e44)) {
        iVar4 = 0;
        if ((_DAT_1051198c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_f8 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511994);
        iVar4 = FUN_10100f50();
        fStack_fc = (float)((*(int *)(iVar4 + 0x8c) - (int)fStack_104) / 2);
        fStack_108 = (float)(int)fStack_fc * fStack_f8 + fStack_108;
      }
      iVar4 = 0;
      if ((_DAT_10511e3c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511e44) < fStack_108) &&
         ((_DAT_10511e3c & 0x200) != 0)) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
    }
    else {
      iVar4 = FUN_10100f50();
      if (*(int *)(iVar4 + 0x8c) < (int)fStack_104) {
        iVar4 = 0;
        if ((_DAT_10511eb4 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511ebc) < fStack_108) {
          iVar4 = 0;
          if ((_DAT_1051198c & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fStack_f8 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511994);
          iVar4 = FUN_10100f50();
          fStack_fc = (float)(((int)fStack_104 - *(int *)(iVar4 + 0x8c)) / 2);
          fStack_108 = fStack_108 - (float)(int)fStack_fc * fStack_f8;
        }
        iVar4 = 0;
        if ((_DAT_10511eb4 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((fStack_108 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511ebc)) &&
           ((_DAT_10511eb4 & 0x200) != 0)) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
      }
    }
    FUN_100e1720();
    fVar11 = (float10)FUN_100e19c0();
    fStack_fc = (float)fVar11;
    FUN_10100f50();
    uVar5 = FUN_10323720();
    iVar4 = FUN_10100f50();
    *(undefined4 *)(iVar4 + 0x80) = uVar5;
    FUN_100e1720();
    fVar11 = (float10)FUN_100e19c0();
    fStack_fc = (float)fVar11;
    FUN_10100f50();
    uVar5 = FUN_10323720();
    iVar4 = FUN_10100f50();
    *(undefined4 *)(iVar4 + 0x84) = uVar5;
    (**(code **)(*param_1 + 0x60))();
  }
  (**(code **)(*DAT_104f319c + 0x4c))(&fStack_e0);
  if ((_DAT_105125a8 & 1) == 0) {
    _DAT_105125a8 = _DAT_105125a8 | 1;
    _DAT_1051259c = uStack_e8._4_4_;
    _DAT_105125a0 = fStack_e0;
    _DAT_105125a4 = uStack_dc;
  }
  if ((DAT_105117f0 != '\0') && (cVar3 = FUN_100154d0((int)&uStack_e8 + 4), cVar3 != '\0')) {
    fStack_114 = (_DAT_1051259c - uStack_e8._4_4_) + fStack_114;
    fStack_110 = (_DAT_105125a0 - fStack_e0) + fStack_110;
    _DAT_1051259c = uStack_e8._4_4_;
    _DAT_105125a0 = fStack_e0;
    _DAT_105125a4 = uStack_dc;
  }
  if (fStack_114 <= 180.0) {
    if (fStack_114 < -180.0) {
      fStack_114 = fStack_114 + 360.0;
    }
  }
  else {
    fStack_114 = fStack_114 - 360.0;
  }
  if (fStack_110 < 180.0) {
    if (fStack_110 <= -180.0) {
      fStack_110 = fStack_110 + 360.0;
    }
  }
  else {
    fStack_110 = fStack_110 - 360.0;
  }
  iVar4 = 0;
  if ((_DAT_10511c5c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (fStack_114 <= *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511c64)) {
    iVar4 = 0;
    if ((_DAT_10511cd4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (fStack_114 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511cdc)) {
      iVar4 = 0;
      if ((_DAT_10511cd4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar8 = DAT_10511cdc;
      goto LAB_100fe25f;
    }
  }
  else {
    iVar4 = 0;
    if ((_DAT_10511c5c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar8 = DAT_10511c64;
LAB_100fe25f:
    fStack_114 = *(float *)(iVar4 * 0x10 + 0x2c + iVar8);
  }
  iVar4 = 0;
  if ((_DAT_10511d4c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (fStack_110 <= *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511d54)) {
    iVar4 = 0;
    if ((_DAT_10511dc4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (fStack_110 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511dcc)) {
      iVar4 = 0;
      if ((_DAT_10511dc4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar8 = DAT_10511dcc;
      goto LAB_100fe304;
    }
  }
  else {
    iVar4 = 0;
    if ((_DAT_10511d4c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar8 = DAT_10511d54;
LAB_100fe304:
    fStack_110 = *(float *)(iVar4 * 0x10 + 0x2c + iVar8);
  }
  iVar4 = 0;
  if ((_DAT_10511e3c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (fStack_10c <= *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511e44)) {
    iVar4 = 0;
    if ((_DAT_10511eb4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511ebc) <= fStack_10c) goto LAB_100fe3b4;
    iVar4 = 0;
    if ((_DAT_10511eb4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar8 = DAT_10511ebc;
  }
  else {
    iVar4 = 0;
    if ((_DAT_10511e3c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar8 = DAT_10511e44;
  }
  fStack_10c = *(float *)(iVar4 * 0x10 + 0x2c + iVar8);
LAB_100fe3b4:
  FUN_102c6670(fStack_114);
  FUN_102c6670(fStack_110);
  FUN_102c6670(fStack_10c);
  iVar4 = FUN_10100f50();
  fStack_114 = *(float *)(iVar4 + 0x70);
  fStack_110 = *(float *)(iVar4 + 0x74);
  fVar1 = *(float *)(iVar4 + 0x78);
  iVar4 = 0;
  if ((_DAT_1051189c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_105118a4) == 0) {
    iVar4 = 0;
    if ((_DAT_10511914 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = 1.0;
    if (1.0 <= *(float *)(iVar4 * 0x10 + 0x2c + DAT_1051191c) + 1.0) {
      iVar4 = 0;
      if ((_DAT_10511914 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar2 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1051191c) + 1.0;
    }
    iVar4 = 0;
    if ((_DAT_10511a04 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (fStack_110 - fStack_e0 != *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a0c)) {
      if ((_DAT_10511a04 & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar12 = fVar2;
      fVar11 = (float10)FUN_102be2f0();
      fVar11 = (float10)FUN_102be2f0(fStack_110,(float)fVar11,fVar12);
      fVar11 = (float10)FUN_100fcf20((float)fVar11);
      fStack_110 = (float)fVar11;
    }
    iVar4 = 0;
    if ((_DAT_10511a7c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (fStack_114 - uStack_e8._4_4_ != *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a84)) {
      iVar4 = 0;
      if ((_DAT_10511a7c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar11 = (float10)FUN_100fcf20(fStack_114,
                                     *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a84) +
                                     uStack_e8._4_4_,fVar2);
      fStack_114 = (float)fVar11;
    }
    iVar4 = 0;
    if ((DAT_10511af4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (2.0 <= ABS(fVar1 - *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511afc))) {
      iVar4 = 0;
      if ((DAT_10511af4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_10c = (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511afc) - fVar1) / fVar2 + fVar1;
    }
    else {
      iVar4 = 0;
      if ((DAT_10511af4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fStack_10c = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511afc);
    }
  }
  else {
    iVar4 = 0;
    if ((_DAT_10511a04 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar8 = 0;
    fStack_110 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a0c) + fStack_e0;
    if ((_DAT_10511a7c & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar4 = 0;
    fStack_114 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_10511a84) + uStack_e8._4_4_;
    if ((DAT_10511af4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_10c = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511afc);
  }
  iVar4 = 0;
  if ((_DAT_10511b6c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((*(int *)((iVar4 + 3) * 0x10 + DAT_10511b74) != 0) && (fStack_d4 != 0.0)) &&
     (iVar4 = FUN_100579a0(), iVar4 != 0)) {
    pfVar6 = (float *)FUN_10040cc0();
    fStack_f8 = *pfVar6 + *(float *)(iVar4 + 0xe4);
    fStack_f4 = *(float *)(iVar4 + 0xe8) + pfVar6[1];
    fStack_f0 = *(float *)(iVar4 + 0xec) + pfVar6[2];
    fStack_d0 = fStack_114;
    fStack_cc = fStack_110;
    fStack_c8 = 0.0;
    FUN_102bbd80();
    FUN_10010c10();
    fStack_d0 = fStack_f8 - fStack_c4 * fStack_10c;
    fStack_cc = fStack_f4 - fStack_c0 * fStack_10c;
    fStack_c8 = fStack_f0 - fStack_bc * fStack_10c;
    FUN_10015e70(&fStack_f8,&fStack_d0,&DAT_104af9a0,&DAT_104af9ac,0x4081,auStack_b8,auStack_a8);
    if (fStack_7c < 1.0) {
      fStack_10c = fStack_7c * fStack_10c;
    }
  }
  iVar4 = 0;
  if ((_DAT_10511be4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_10511bec) != 0) {
    (**(code **)(*DAT_104f319c + 0x74))
              (DAT_104f319c,4,"Pitch: %6.1f   Yaw: %6.1f %38s",(double)uStack_e8._4_4_,
               (double)fStack_e0,"view angles");
    iVar4 = 0;
    if ((DAT_10511af4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_d4 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511afc);
    iVar4 = 0;
    if ((_DAT_10511a04 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_100 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a0c);
    iVar4 = 0;
    if ((_DAT_10511a7c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    (**(code **)(*DAT_104f319c + 0x74))
              (DAT_104f319c,6,"Pitch: %6.1f   Yaw: %6.1f   Dist: %6.1f %19s",
               (double)*(float *)(iVar4 * 0x10 + 0x2c + DAT_10511a84),(double)fStack_100,
               (double)fStack_d4,"ideal angles");
    iVar4 = FUN_10100f50();
    iVar8 = FUN_10100f50();
    iVar7 = FUN_10100f50();
    (**(code **)(*DAT_104f319c + 0x74))
              (DAT_104f319c,8,"Pitch: %6.1f   Yaw: %6.1f   Dist: %6.1f %16s",
               (double)*(float *)(iVar7 + 0x70),(double)*(float *)(iVar8 + 0x74),
               (double)*(float *)(iVar4 + 0x78),"camera offset");
  }
  iVar4 = FUN_10100f50();
  *(float *)(iVar4 + 0x70) = fStack_114;
  iVar4 = FUN_10100f50();
  *(float *)(iVar4 + 0x74) = fStack_110;
  iVar4 = FUN_10100f50();
  *(float *)(iVar4 + 0x78) = fStack_10c;
  return;
}



void FUN_100fe9c0(void)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float local_6c [2];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_58 [44];
  float fStack_2c;
  
  iVar1 = FUN_10100f50();
  if ((*(int *)(iVar1 + 0xb0) != 0) && (iVar1 = FUN_10100f50(), *(char *)(iVar1 + 0x6d) != '\0')) {
    (**(code **)(*DAT_104f319c + 0x4c))(local_6c);
    iVar1 = FUN_10100f50();
    fVar4 = *(float *)(iVar1 + 0x70);
    fStack_98 = *(float *)(iVar1 + 0x74);
    fStack_94 = *(float *)(iVar1 + 0x78);
    iVar1 = FUN_10100f50();
    fStack_90 = 1.0;
    if (1.0 <= *(float *)(*(int *)(iVar1 + 0xb0) + 0xc) + 1.0) {
      iVar1 = FUN_10100f50();
      fStack_90 = *(float *)(*(int *)(iVar1 + 0xb0) + 0xc) + 1.0;
    }
    fStack_80 = fVar4 - fStack_70;
    iVar1 = FUN_10100f50();
    if (**(float **)(iVar1 + 0xb0) != fStack_80) {
      iVar1 = FUN_10100f50(fStack_90);
      fVar3 = (float10)FUN_100fcf20(fVar4,**(float **)(iVar1 + 0xb0) + fStack_70);
      fVar4 = (float)fVar3;
    }
    fStack_80 = fStack_98 - local_6c[0];
    iVar1 = FUN_10100f50();
    if (*(float *)(*(int *)(iVar1 + 0xb0) + 4) != fStack_80) {
      iVar1 = FUN_10100f50(fStack_90);
      fVar3 = (float10)FUN_100fcf20(fStack_98,*(float *)(*(int *)(iVar1 + 0xb0) + 4) + local_6c[0]);
      fStack_98 = (float)fVar3;
    }
    iVar1 = FUN_10100f50();
    if (2.0 <= ABS(fStack_94 - *(float *)(*(int *)(iVar1 + 0xb0) + 8))) {
      iVar1 = FUN_10100f50();
      fStack_94 = (*(float *)(*(int *)(iVar1 + 0xb0) + 8) - fStack_94) / fStack_90 + fStack_94;
    }
    else {
      iVar1 = FUN_10100f50();
      fStack_94 = *(float *)(*(int *)(iVar1 + 0xb0) + 8);
    }
    iVar1 = FUN_100579a0();
    if (iVar1 != 0) {
      pfVar2 = (float *)FUN_10040cc0();
      fStack_8c = *(float *)(iVar1 + 0xe4) + *pfVar2;
      fStack_88 = *(float *)(iVar1 + 0xe8) + pfVar2[1];
      fStack_84 = *(float *)(iVar1 + 0xec) + pfVar2[2];
      fStack_78 = fStack_98;
      fStack_74 = 0.0;
      fStack_7c = fVar4;
      FUN_102bbd80(&fStack_7c,&fStack_64,0,0);
      fStack_7c = fStack_8c - fStack_64 * fStack_94;
      fStack_78 = fStack_88 - fStack_60 * fStack_94;
      fStack_74 = fStack_84 - fStack_5c * fStack_94;
      iVar1 = FUN_10100f50(0x200400b,iVar1,0,auStack_58);
      iVar1 = FUN_10100f50(*(int *)(iVar1 + 0xb0) + 0x1c);
      FUN_10058aa0(&fStack_8c,&fStack_7c,*(int *)(iVar1 + 0xb0) + 0x10);
      if (fStack_2c < 1.0) {
        fStack_94 = fStack_2c * fStack_94;
      }
    }
    FUN_100fcb20(local_6c + -0xc);
    FUN_100fcb20(&fStack_98);
    iVar1 = FUN_10100f50();
    *(float *)(iVar1 + 0x70) = fVar4;
    iVar1 = FUN_10100f50();
    *(float *)(iVar1 + 0x74) = fStack_98;
    iVar1 = FUN_10100f50();
    *(float *)(iVar1 + 0x78) = fStack_94;
  }
  return;
}



float10 FUN_100fecf0(float param_1,float param_2)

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



void __thiscall FUN_100fed40(int param_1,undefined4 param_2)

{
  int iVar1;
  
  for (iVar1 = (**(code **)(*DAT_104f319c + 0x208))(); iVar1 != -1;
      iVar1 = (**(code **)(*DAT_104f319c + 0x20c))(iVar1)) {
    *(undefined4 *)(iVar1 * 0xb8 + 0x3c + param_1) = param_2;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_100fed90(float param_1,int param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_8;
  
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
    local_8 = 1.0;
    if (param_3 < 0.0) {
      local_8 = -1.0;
    }
    if (param_1 < 0.0) {
      local_8 = -local_8;
    }
    fVar3 = (float10)FUN_10324df0();
    fVar5 = (float10)1;
    if ((fVar3 <= fVar5) && (fVar5 = (float10)0, fVar5 <= fVar3)) {
      return fVar3 * (float10)local_8;
    }
    return fVar5 * (float10)local_8;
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
      local_8 = 1.0;
      if (param_1 < 0.0) {
        local_8 = -1.0;
      }
      iVar2 = 0;
      if ((_DAT_10513204 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_1051320c) < ABS(param_1)) {
        iVar2 = 0;
        if ((_DAT_1051327c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar7 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_10513284);
        iVar2 = 0;
        if ((_DAT_10513204 & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar8 = 0x3f800000;
        uVar6 = 0x3f800000;
        uVar1 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1051320c);
      }
      else {
        iVar2 = 0;
        if ((_DAT_1051327c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar8 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_10513284);
        iVar2 = 0;
        if ((_DAT_10513204 & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar1 = 0;
        uVar7 = 0;
        uVar6 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1051320c);
      }
      fVar5 = (float10)FUN_1002f740(ABS(param_1),uVar1,uVar6,uVar7,uVar8);
      return fVar5 * (float10)local_8 * (float10)param_3;
    }
  default:
    fVar5 = (float10)param_1 * (float10)param_3;
  }
  return fVar5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_100ff060(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  int unaff_EDI;
  float10 fVar10;
  
  fVar8 = param_1;
  iVar9 = 0;
  if ((_DAT_10513b64 & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10513b6c);
  bVar6 = param_1 < 0.0;
  if (bVar6) {
    param_1 = param_1 * -1.0;
  }
  if (unaff_EDI == 1) {
    iVar9 = 0;
    if ((_DAT_10513bdc & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar9 + 3) * 0x10 + DAT_10513be4) != 0) {
      if (NAN(param_1) || 0.95 < param_1 == (param_1 == 0.95)) {
        if (DAT_105125b9 != '\x01') goto LAB_100ff14a;
      }
      else {
        DAT_105125b9 = '\x01';
        DAT_105125bb = bVar6;
      }
      if (((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2)) ||
         (bVar6 != (bool)DAT_105125bb)) {
        DAT_105125b9 = '\0';
      }
      else {
        param_1 = 1.0;
      }
    }
  }
LAB_100ff14a:
  iVar9 = 0;
  if ((_DAT_10512f34 & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (param_1 <= *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512f3c)) {
    iVar9 = 0;
    uVar7 = _DAT_10512f34 & 0x200;
    *(undefined4 *)(&DAT_105125b0 + unaff_EDI * 4) = 0;
    if (uVar7 != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512f3c);
    iVar9 = 0;
    if ((_DAT_10512fac & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar10 = (float10)*(float *)(iVar9 * 0x10 + 0x2c + DAT_10512fb4) * (float10)(param_1 / fVar1);
  }
  else {
    iVar9 = 0;
    if ((_DAT_10512fac & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512fb4);
    iVar9 = 0;
    if ((_DAT_10512f34 & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512f3c);
    iVar9 = 0;
    if ((_DAT_10512f34 & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512f3c);
    iVar9 = 0;
    if ((_DAT_10512fac & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar4 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512fb4);
    if (*(float *)(&DAT_105125b0 + unaff_EDI * 4) < 1.0) {
      iVar9 = 0;
      if ((_DAT_10513024 & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar5 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_1051302c) * param_3 +
              *(float *)(&DAT_105125b0 + unaff_EDI * 4);
      *(float *)(&DAT_105125b0 + unaff_EDI * 4) = fVar5;
      if (1.0 < fVar5) {
        *(undefined4 *)(&DAT_105125b0 + unaff_EDI * 4) = 0x3f800000;
      }
    }
    iVar9 = 0;
    if ((_DAT_10512fac & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar5 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10512fb4);
    iVar9 = 0;
    if ((_DAT_10512fac & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar10 = (float10)((((param_1 - fVar2) / (1.0 - fVar3)) * (1.0 - fVar1) + fVar4) - fVar5) *
             (float10)*(float *)(&DAT_105125b0 + unaff_EDI * 4) +
             (float10)*(float *)(iVar9 * 0x10 + 0x2c + DAT_10512fb4);
  }
  fVar1 = (float)fVar10;
  if ((unaff_EDI == 1) && ((float10)0 < fVar10)) {
    iVar9 = 0;
    if ((_DAT_1051354c & 0x200) != 0) {
      iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar10 = (float10)fVar1;
    }
    if (*(int *)((iVar9 + 3) * 0x10 + DAT_10513554) != 0) {
      Msg("In:%f Out:%f Frametime:%f\n",(double)fVar8,(double)fVar10,(double)param_3);
      fVar10 = (float10)fVar1;
    }
  }
  if (bVar6) {
    fVar10 = fVar10 * (float10)-1.0;
  }
  return fVar10;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_100ff3d0(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int unaff_EDI;
  float10 fVar6;
  float10 fVar7;
  
  fVar4 = param_1;
  iVar5 = 0;
  fVar2 = SQRT(param_2 * param_2 + param_1 * param_1);
  if ((_DAT_10513b64 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar6 = (float10)param_1;
  fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10513b6c);
  fVar7 = fVar6;
  if (fVar6 < (float10)0) {
    fVar7 = fVar6 * (float10)-1.0;
    param_1 = (float)fVar7;
  }
  if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
    iVar5 = 0;
    if ((_DAT_10513c54 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar7 = (float10)param_1;
    }
    if ((float10)*(float *)(iVar5 * 0x10 + 0x2c + DAT_10513c5c) < fVar7) {
      iVar5 = 0;
      if ((_DAT_10512fac & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        fVar7 = (float10)param_1;
      }
      if (fVar7 < (float10)*(float *)(iVar5 * 0x10 + 0x2c + DAT_10512fb4)) {
        iVar5 = 0;
        if ((_DAT_10512fac & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        param_1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10512fb4);
        fVar7 = (float10)param_1;
      }
      iVar5 = 0;
      if ((_DAT_1051309c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        fVar7 = (float10)param_1;
      }
      fVar2 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_105130a4);
      if (*(float *)(&DAT_105125b0 + unaff_EDI * 4) < fVar2) {
        iVar5 = 0;
        if ((_DAT_10512fac & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar7 = (float10)param_1;
        }
        fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10512fb4);
        iVar5 = 0;
        if ((_DAT_10512fac & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar7 = (float10)*(float *)(&DAT_105125b0 + unaff_EDI * 4) *
                (float10)(float)(fVar7 - (float10)fVar1) +
                (float10)*(float *)(iVar5 * 0x10 + 0x2c + DAT_10512fb4);
        iVar5 = 0;
        param_1 = (float)fVar7;
        if ((_DAT_10513024 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar7 = (float10)param_1;
        }
        fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1051302c) * param_3 +
                *(float *)(&DAT_105125b0 + unaff_EDI * 4);
        *(float *)(&DAT_105125b0 + unaff_EDI * 4) = fVar1;
        if (fVar2 < fVar1) {
          *(float *)(&DAT_105125b0 + unaff_EDI * 4) = fVar2;
        }
      }
      goto LAB_100ff63a;
    }
  }
  iVar5 = 0;
  uVar3 = _DAT_10512f34 & 0x200;
  *(undefined4 *)(&DAT_105125b0 + unaff_EDI * 4) = 0;
  if (uVar3 != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar7 = (float10)param_1;
  }
  fVar2 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10512f3c);
  iVar5 = 0;
  if ((_DAT_10512fac & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar7 = (float10)*(float *)(iVar5 * 0x10 + 0x2c + DAT_10512fb4) *
          (float10)(float)(fVar7 / (float10)fVar2);
  param_1 = (float)fVar7;
LAB_100ff63a:
  if ((unaff_EDI == 1) && (fVar4 != 0.0)) {
    iVar5 = 0;
    if ((_DAT_1051354c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar7 = (float10)param_1;
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_10513554) != 0) {
      Msg("In:%f Out:%f Frametime:%f\n",(double)fVar4,(double)fVar7,(double)param_3);
      fVar7 = (float10)param_1;
    }
  }
  if (fVar6 < (float10)0) {
    fVar7 = fVar7 * (float10)-1.0;
  }
  return fVar7;
}



void FUN_100ff6c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_EAX;
  
  if (in_EAX == 1) {
    FUN_100ff3d0(param_1,param_2,param_4);
    return;
  }
  FUN_100ff060(param_1,param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100ff710(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int local_24;
  int *piStack_20;
  
  local_24 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\in_joystick.cpp",0x222,local_24
                );
    iVar6 = 0;
    do {
      iVar3 = FUN_10100f50();
      *(undefined4 *)(iVar3 + 0x28 + iVar6) = 0;
      iVar3 = FUN_10100f50();
      *(undefined4 *)(iVar3 + 0x2c + iVar6) = 0;
      iVar6 = iVar6 + 0xc;
    } while (iVar6 < 0x48);
    iVar6 = 0;
    if ((_DAT_105126c4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_105126cc) == 0) {
      iVar6 = FUN_10100f50();
      *(undefined4 *)(iVar6 + 0x28) = 4;
      iVar6 = FUN_10100f50();
      *(undefined4 *)(iVar6 + 0x34) = 1;
    }
    else {
      if ((DAT_1051264c & 0x1000) == 0) {
        iVar6 = 0;
        if ((DAT_1051264c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        pcVar4 = *(char **)(iVar6 * 0x10 + 0x24 + DAT_10512654);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "";
        }
      }
      else {
        pcVar4 = "FCVAR_NEVER_AS_STRING";
      }
      iVar6 = __stricmp(pcVar4,"joystick");
      if (iVar6 != 0) {
        if ((DAT_1051264c & 0x1000) == 0) {
          iVar6 = 0;
          if ((DAT_1051264c & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          pcVar4 = *(char **)(iVar6 * 0x10 + 0x24 + DAT_10512654);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = "";
          }
        }
        else {
          pcVar4 = "FCVAR_NEVER_AS_STRING";
        }
        Msg("Using joystick \'%s\' configuration\n",pcVar4);
      }
      iVar6 = 0;
      if ((_DAT_10513a74 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_10513a7c) == 0) {
        iVar6 = 0;
        if ((_DAT_1051273c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = DAT_10512744;
      }
      else {
        iVar6 = 0;
        if ((_DAT_1051291c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = DAT_10512924;
      }
      uVar1 = *(uint *)((iVar6 + 3) * 0x10 + iVar3);
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x28) = uVar1 & 0xf;
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x2c) = uVar1 & 0x10;
      iVar6 = FUN_10100f50();
      if (*(int *)(iVar6 + 0x28) == 0) {
        Msg("%s:  unmapped\n","JOY_AXIS_X");
      }
      else {
        pcVar4 = "relative";
        if (*(int *)(iVar6 + 0x2c) == 0) {
          pcVar4 = "absolute";
        }
        switch(*(int *)(iVar6 + 0x28)) {
        case 1:
          pcVar5 = "Forward";
          break;
        case 2:
          pcVar5 = "Look";
          break;
        case 3:
          pcVar5 = "Side";
          break;
        case 4:
          pcVar5 = "Turn";
          break;
        default:
          pcVar5 = "Unknown";
        }
        Msg("%s:  mapped to %s (%s)\n","JOY_AXIS_X",pcVar5,pcVar4);
      }
      iVar6 = 0;
      if ((_DAT_10513a74 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_10513a7c) == 0) {
        iVar6 = 0;
        if ((_DAT_105127b4 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = DAT_105127bc;
      }
      else {
        iVar6 = 0;
        if ((_DAT_105128a4 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = DAT_105128ac;
      }
      uVar1 = *(uint *)((iVar6 + 3) * 0x10 + iVar3);
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x34) = uVar1 & 0xf;
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x38) = uVar1 & 0x10;
      iVar6 = FUN_10100f50();
      if (*(int *)(iVar6 + 0x34) == 0) {
        Msg("%s:  unmapped\n","JOY_AXIS_Y");
      }
      else {
        pcVar4 = "relative";
        if (*(int *)(iVar6 + 0x38) == 0) {
          pcVar4 = "absolute";
        }
        switch(*(int *)(iVar6 + 0x34)) {
        case 1:
          pcVar5 = "Forward";
          break;
        case 2:
          pcVar5 = "Look";
          break;
        case 3:
          pcVar5 = "Side";
          break;
        case 4:
          pcVar5 = "Turn";
          break;
        default:
          pcVar5 = "Unknown";
        }
        Msg("%s:  mapped to %s (%s)\n","JOY_AXIS_Y",pcVar5,pcVar4);
      }
      iVar6 = 0;
      if ((_DAT_1051282c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(uint *)((iVar6 + 3) * 0x10 + DAT_10512834);
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x40) = uVar1 & 0xf;
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x44) = uVar1 & 0x10;
      iVar6 = FUN_10100f50();
      if (*(int *)(iVar6 + 0x40) == 0) {
        Msg("%s:  unmapped\n","JOY_AXIS_Z");
      }
      else {
        pcVar4 = "relative";
        if (*(int *)(iVar6 + 0x44) == 0) {
          pcVar4 = "absolute";
        }
        switch(*(int *)(iVar6 + 0x40)) {
        case 1:
          pcVar5 = "Forward";
          break;
        case 2:
          pcVar5 = "Look";
          break;
        case 3:
          pcVar5 = "Side";
          break;
        case 4:
          pcVar5 = "Turn";
          break;
        default:
          pcVar5 = "Unknown";
        }
        Msg("%s:  mapped to %s (%s)\n","JOY_AXIS_Z",pcVar5,pcVar4);
      }
      iVar6 = 0;
      if ((_DAT_10513a74 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_10513a7c) == 0) {
        iVar6 = 0;
        if ((_DAT_105128a4 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = DAT_105128ac;
      }
      else {
        iVar6 = 0;
        if ((_DAT_105127b4 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = DAT_105127bc;
      }
      uVar1 = *(uint *)((iVar6 + 3) * 0x10 + iVar3);
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x4c) = uVar1 & 0xf;
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x50) = uVar1 & 0x10;
      iVar6 = FUN_10100f50();
      if (*(int *)(iVar6 + 0x4c) == 0) {
        Msg("%s:  unmapped\n","JOY_AXIS_R");
      }
      else {
        pcVar4 = "relative";
        if (*(int *)(iVar6 + 0x50) == 0) {
          pcVar4 = "absolute";
        }
        switch(*(int *)(iVar6 + 0x4c)) {
        case 1:
          pcVar5 = "Forward";
          break;
        case 2:
          pcVar5 = "Look";
          break;
        case 3:
          pcVar5 = "Side";
          break;
        case 4:
          pcVar5 = "Turn";
          break;
        default:
          pcVar5 = "Unknown";
        }
        Msg("%s:  mapped to %s (%s)\n","JOY_AXIS_R",pcVar5,pcVar4);
      }
      iVar6 = 0;
      if ((_DAT_10513a74 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_10513a7c) == 0) {
        iVar6 = 0;
        if ((_DAT_1051291c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = DAT_10512924;
      }
      else {
        iVar6 = 0;
        if ((_DAT_1051273c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = DAT_10512744;
      }
      uVar1 = *(uint *)((iVar6 + 3) * 0x10 + iVar3);
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x58) = uVar1 & 0xf;
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 0x5c) = uVar1 & 0x10;
      iVar6 = FUN_10100f50();
      if (*(int *)(iVar6 + 0x58) == 0) {
        Msg("%s:  unmapped\n","JOY_AXIS_U");
      }
      else {
        pcVar4 = "relative";
        if (*(int *)(iVar6 + 0x5c) == 0) {
          pcVar4 = "absolute";
        }
        switch(*(int *)(iVar6 + 0x58)) {
        case 1:
          pcVar5 = "Forward";
          break;
        case 2:
          pcVar5 = "Look";
          break;
        case 3:
          pcVar5 = "Side";
          break;
        case 4:
          pcVar5 = "Turn";
          break;
        default:
          pcVar5 = "Unknown";
        }
        Msg("%s:  mapped to %s (%s)\n","JOY_AXIS_U",pcVar5,pcVar4);
      }
      iVar6 = 0;
      if ((_DAT_10512994 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(uint *)((iVar6 + 3) * 0x10 + DAT_1051299c);
      iVar6 = FUN_10100f50();
      *(uint *)(iVar6 + 100) = uVar1 & 0xf;
