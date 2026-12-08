        auStack_278[0] >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (auStack_278[0] & 0xfff) * 0x10 + 4) != 0)) &&
     (iVar3 = FUN_101736e0(), iVar3 == 3)) {
    if ((auStack_278[0] == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (auStack_278[0] & 0xfff) * 0x10 + 4) + 4) !=
        auStack_278[0] >> 0xc)) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(PTR_DAT_104aad70 + (auStack_278[0] & 0xfff) * 0x10 + 4);
    }
    iVar3 = (**(code **)(*piVar5 + 0x168))();
    if (iVar3 == 4) {
      return;
    }
    if (iVar3 == 3) {
      return;
    }
  }
  uStack_4 = *(undefined4 *)(param_2 + 0x4cc);
  FUN_10168a30(local_378,*(undefined4 *)(PTR_DAT_104aa844 + 0x10));
  (**(code **)(*param_1 + 0x10))(local_378);
  return;
}



undefined4 * FUN_10169d70(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_1051ec10 + iVar1 * 0x14;
}



void __thiscall
FUN_10169d90(int *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
            undefined1 *param_5,undefined1 *param_6)

{
  undefined1 local_4;
  
  if ((DAT_10521c44 == 0) || (*(float *)(DAT_10521c44 + 0x40) == 0.0)) {
    (**(code **)(*param_1 + 0x2c))();
    *param_2 = (char)param_1[0xf];
    *param_3 = (char)param_1[0x10];
    *param_4 = (char)param_1[0x11];
    *param_5 = (char)param_1[0x12];
    *param_6 = (char)param_1[0x13];
    return;
  }
  local_4 = (undefined1)(int)ROUND(*(float *)(DAT_10521c44 + 0x34));
  *param_2 = local_4;
  local_4 = (undefined1)(int)ROUND(*(float *)(DAT_10521c44 + 0x38));
  *param_3 = local_4;
  param_3._0_1_ = (undefined1)(int)ROUND(*(float *)(DAT_10521c44 + 0x3c));
  *param_4 = param_3._0_1_;
  param_3._0_1_ = (undefined1)(int)ROUND(*(float *)(DAT_10521c44 + 0x40));
  *param_5 = param_3._0_1_;
  *param_6 = 0;
  return;
}



undefined ** FUN_10169ed0(void)

{
  return &PTR_vftable_104b6be0;
}



void FUN_1016a8d0(void)

{
  FUN_1015a7b0("Shake",&LAB_10169ee0);
  FUN_1015a7b0(&DAT_103c43b4,&LAB_1016a2a0);
  return;
}



void __thiscall FUN_1016a900(int param_1,float *param_2,int param_3,float param_4)

{
  *param_2 = *(float *)(param_1 + 0x2c) * param_4 + *param_2;
  param_2[1] = *(float *)(param_1 + 0x30) * param_4 + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x34) * param_4 + param_2[2];
  *(float *)(param_3 + 8) = param_4 * *(float *)(param_1 + 0x38) + *(float *)(param_3 + 8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1016a940(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float local_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  local_60 = 0.0;
  if ((_DAT_1051ecc4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar5 = *(int *)((iVar5 + 3) * 0x10 + DAT_1051eccc);
  iVar4 = *(int *)(param_1 + 0x24);
  while( true ) {
    iVar6 = iVar4;
    iVar4 = iVar6 + -1;
    if (iVar4 < 0) break;
    pfVar3 = *(float **)(*(int *)(param_1 + 0x18) + iVar4 * 4);
    if (*pfVar3 != 0.0) {
      if ((((*pfVar3 < *(float *)(PTR_DAT_104aa844 + 0xc)) || (pfVar3[1] <= 0.0)) ||
          (pfVar3[2] <= 0.0)) || (pfVar3[3] <= 0.0)) {
        FUN_100012f0();
        if (0 < *(int *)(param_1 + 0x24)) {
          *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar4 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x18) + -4 + *(int *)(param_1 + 0x24) * 4);
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
        }
      }
      else {
        if (iVar5 != 0) {
          uStack_54 = 0x40000000;
          iStack_58 = iVar6 + 1;
          uStack_50 = 0x3f800000;
          uStack_44 = 1;
          uStack_4c = 0x3f4ccccd;
          uStack_48 = 0x3dcccccd;
          (**(code **)(*DAT_104f319c + 0x78))
                    (DAT_104f319c,&iStack_58,"%02d: dur(%8.2f) amp(%8.2f) freq(%8.2f)",iVar6,
                     (double)pfVar3[1],(double)pfVar3[2],(double)pfVar3[3]);
        }
        if (pfVar3[4] < *(float *)(PTR_DAT_104aa844 + 0xc)) {
          pfVar7 = pfVar3 + 5;
          iVar6 = 3;
          pfVar3[4] = 1.0 / pfVar3[3] + *(float *)(PTR_DAT_104aa844 + 0xc);
          do {
            fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(-pfVar3[2],pfVar3[2]);
            *pfVar7 = (float)fVar8;
            pfVar7 = pfVar7 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
          pfVar3[8] = (float)fVar8;
        }
        fVar8 = (float10)0;
        fVar9 = ((float10)*pfVar3 - (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) /
                (float10)pfVar3[1];
        if (fVar8 != fVar9) {
          fVar8 = (float10)pfVar3[3] / fVar9;
        }
        fVar8 = fVar8 * (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
        if ((float10)1e+08 < fVar8) {
          fVar8 = (float10)1e+08;
        }
        fVar8 = (float10)fsin(fVar8);
        fVar8 = fVar8 * fVar9 * fVar9;
        if (pfVar3[9] != 7.00649e-45) {
          local_60 = (float)((float10)pfVar3[8] * fVar8 + (float10)local_60);
        }
        if (pfVar3[9] != 5.60519e-45) {
          fVar1 = pfVar3[6];
          fVar2 = pfVar3[7];
          *(float *)(param_1 + 0x2c) =
               (float)((float10)*(float *)(param_1 + 0x2c) + (float10)pfVar3[5] * fVar8);
          *(float *)(param_1 + 0x30) =
               (float)((float10)fVar1 * fVar8 + (float10)*(float *)(param_1 + 0x30));
          *(float *)(param_1 + 0x34) =
               (float)((float10)fVar2 * fVar8 + (float10)*(float *)(param_1 + 0x34));
          *(float *)(param_1 + 0x38) =
               (float)(fVar8 * (float10)pfVar3[8] + (float10)*(float *)(param_1 + 0x38));
        }
        pfVar3[2] = pfVar3[2] -
                    (*(float *)(PTR_DAT_104aa844 + 0x10) / (pfVar3[3] * pfVar3[1])) * pfVar3[2];
      }
    }
  }
  FUN_10087dc0(local_60,0);
  return;
}



int __fastcall FUN_1016abf0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = *(int *)(param_1 + 0x24);
  iVar3 = 0;
  iVar2 = 0;
  if (3 < iVar5) {
    piVar6 = (int *)(*(int *)(param_1 + 0x18) + 8);
    iVar4 = (iVar5 - 4U >> 2) + 1;
    iVar2 = iVar4 * 4;
    do {
      iVar1 = piVar6[-2];
      if ((iVar1 != 0) && ((iVar3 == 0 || (*(float *)(iVar3 + 4) < *(float *)(iVar1 + 4))))) {
        iVar3 = iVar1;
      }
      iVar1 = piVar6[-1];
      if ((iVar1 != 0) && ((iVar3 == 0 || (*(float *)(iVar3 + 4) < *(float *)(iVar1 + 4))))) {
        iVar3 = iVar1;
      }
      iVar1 = *piVar6;
      if ((iVar1 != 0) && ((iVar3 == 0 || (*(float *)(iVar3 + 4) < *(float *)(iVar1 + 4))))) {
        iVar3 = iVar1;
      }
      iVar1 = piVar6[1];
      if ((iVar1 != 0) && ((iVar3 == 0 || (*(float *)(iVar3 + 4) < *(float *)(iVar1 + 4))))) {
        iVar3 = iVar1;
      }
      piVar6 = piVar6 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (iVar2 < iVar5) {
    iVar5 = iVar5 - iVar2;
    piVar6 = (int *)(*(int *)(param_1 + 0x18) + iVar2 * 4);
    do {
      iVar2 = *piVar6;
      if ((iVar2 != 0) && ((iVar3 == 0 || (*(float *)(iVar3 + 4) < *(float *)(iVar2 + 4))))) {
        iVar3 = iVar2;
      }
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return iVar3;
}



void __thiscall FUN_1016acd0(int param_1,int *param_2)

{
  int unaff_ESI;
  int iVar1;
  undefined1 auStack_14 [4];
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(*param_2 + 0x34))(&local_4);
  iVar1 = 0;
  if (0 < unaff_ESI) {
    do {
      (**(code **)(*param_2 + 0x1c))();
      (**(code **)(*param_2 + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4),&DAT_104b6bac);
      (**(code **)(*param_2 + 0x24))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_ESI);
  }
  (**(code **)(*param_2 + 0x34))(auStack_14 + 8,1);
  iVar1 = 0;
  do {
    (**(code **)(*param_2 + 0x1c))();
    (**(code **)(*param_2 + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 4),&DAT_104b6bc4);
    (**(code **)(*param_2 + 0x24))();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 1);
  return;
}



char * FUN_1016ad90(void)

{
  return "ViewEffects";
}



void FUN_1016ada0(undefined4 param_1)

{
  int iVar1;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\view_effects.cpp",0x2e1,0);
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  (**(code **)((&DAT_1051ec10)[iVar1 * 0x14] + 0x24))(param_1);
  FUN_100992b0();
  return;
}



void FUN_1016ae00(int *param_1)

{
  (**(code **)(*param_1 + 0x2c))(&DAT_104b6bdc,1);
  return;
}



void __thiscall FUN_1016ae20(int param_1,int *param_2)

{
  short sVar1;
  
  sVar1 = (**(code **)(*param_2 + 0x34))();
  *(bool *)(param_1 + 4) = sVar1 == DAT_104b6bdc;
  return;
}



void __thiscall FUN_1016ae50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 4) != '\0') {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\view_effects.cpp",0x307,0);
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    (**(code **)((&DAT_1051ec10)[iVar1 * 0x14] + 0x28))(param_2,param_3);
    FUN_100992b0();
  }
  return;
}



void __fastcall FUN_1016aeb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0x20) < 0) {
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x18);
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x18);
  return;
}



void __fastcall FUN_1016af20(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  int local_4;
  
  iVar5 = *(int *)(param_1 + 0x10) + -1;
  if (-1 < iVar5) {
    puVar4 = PTR_DAT_104aa844;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar5 * 4);
      if ((*(byte *)(iVar1 + 0x10) & 8) != 0) {
        *(float *)(iVar1 + 8) = *(float *)(puVar4 + 0xc) + 0.1;
        puVar4 = PTR_DAT_104aa844;
      }
      if ((*(float *)(iVar1 + 8) < *(float *)(puVar4 + 0xc)) &&
         (*(float *)(iVar1 + 4) < *(float *)(puVar4 + 0xc))) {
        local_4 = iVar1;
        if (DAT_1051ec00 != (code *)0x0) {
          (*DAT_1051ec00)(DAT_1051ec04);
          DAT_1051ec00 = (code *)0x0;
          DAT_1051ec04 = 0;
        }
        FUN_101dafa0(&local_4);
        FUN_100012f0(iVar1);
        puVar4 = PTR_DAT_104aa844;
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar6 = *(int **)(param_1 + 4);
    do {
      iVar5 = *piVar6;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + (uint)*(byte *)(iVar5 + 0xc);
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (uint)*(byte *)(iVar5 + 0xd);
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + (uint)*(byte *)(iVar5 + 0xe);
      uVar2 = *(uint *)(iVar5 + 0x10);
      if ((uVar2 & 3) == 0) {
        uVar3 = (uint)*(byte *)(iVar5 + 0xf);
      }
      else {
        uVar3 = FUN_10323720();
        if ((uVar2 & 2) != 0) {
          uVar3 = uVar3 + *(byte *)(iVar5 + 0xf);
        }
        if ((int)(uint)*(byte *)(iVar5 + 0xf) <= (int)uVar3) {
          uVar3 = (uint)*(byte *)(iVar5 + 0xf);
        }
        uVar3 = uVar3 & ((int)uVar3 < 0) - 1;
      }
      if (*(int *)(param_1 + 0x48) < (int)uVar3) {
        *(uint *)(param_1 + 0x48) = uVar3;
      }
      if ((*(byte *)(iVar5 + 0x10) & 4) != 0) {
        *(undefined1 *)(param_1 + 0x4c) = 1;
      }
      local_4 = local_4 + 1;
      piVar6 = piVar6 + 1;
    } while (local_4 < *(int *)(param_1 + 0x10));
  }
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 != 0) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) / iVar5;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) / iVar5;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) / iVar5;
  }
  return;
}



void __fastcall FUN_1016b090(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x10) + -1;
  if (-1 < iVar2) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
      if ((*(byte *)(iVar1 + 0x10) & 8) != 0) {
        local_4 = iVar1;
        FUN_101dafa0(&local_4);
        FUN_100012f0(iVar1);
      }
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return;
}



void __fastcall FUN_1016b0d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0xc) < 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1016b130(void)

{
  char *pcVar1;
  
  if ((_DAT_1051ed68 & 1) == 0) {
    _DAT_1051ed68 = _DAT_1051ed68 | 1;
    _DAT_1051ed4c = "screenfade_t";
    _DAT_1051ed54 = 0;
    _DAT_1051ed58 = 0;
    _DAT_1051ed5c = 0;
    _DAT_1051ed60 = 0;
    _DAT_1051ed64 = 0;
    pcVar1 = "screenfade_t";
    do {
      _DAT_1051ed50 = pcVar1;
      pcVar1 = _DAT_1051ed50 + 1;
    } while (*_DAT_1051ed50 != '\0');
    _DAT_1051ed50 = _DAT_1051ed50 + -0x103c43a4;
    _atexit((_func_4879 *)&LAB_10367980);
  }
  _DAT_104b6bb8 = 0;
  _DAT_104b6bb0 = 8;
  _DAT_104b6bac = &DAT_104b6c6c;
  return &DAT_104b6bac;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1016b1b0(void)

{
  char *pcVar1;
  
  if ((_DAT_1051ed88 & 1) == 0) {
    _DAT_1051ed88 = _DAT_1051ed88 | 1;
    _DAT_1051ed6c = "screenshake_t";
    _DAT_1051ed74 = 0;
    _DAT_1051ed78 = 0;
    _DAT_1051ed7c = 0;
    _DAT_1051ed80 = 0;
    _DAT_1051ed84 = 0;
    pcVar1 = "screenshake_t";
    do {
      _DAT_1051ed70 = pcVar1;
      pcVar1 = _DAT_1051ed70 + 1;
    } while (*_DAT_1051ed70 != '\0');
    _DAT_1051ed70 = _DAT_1051ed70 + -0x103c4394;
    _atexit((_func_4879 *)&LAB_10367990);
  }
  _DAT_104b6bd0 = 0;
  _DAT_104b6bc8 = 7;
  _DAT_104b6bc4 = &DAT_104b6e44;
  return &DAT_104b6bc4;
}



void __fastcall FUN_1016b230(int *param_1)

{
  FUN_1016aeb0();
                    // WARNING: Could not recover jumptable at 0x1016b240. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x18))();
  return;
}



void __thiscall FUN_1016b280(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  pfVar2 = param_2;
  fVar1 = *param_2;
  if (((fVar1 == 0.0) || (fVar1 == 5.60519e-45)) && (*(int *)(param_1 + 0x24) < 0x20)) {
    param_2 = (float *)FUN_10001310(0x28);
    param_2[2] = pfVar2[1];
    param_2[3] = pfVar2[2];
    param_2[1] = pfVar2[3];
    param_2[4] = 0.0;
    *param_2 = *(float *)(PTR_DAT_104aa844 + 0xc) + pfVar2[3];
    param_2[9] = *pfVar2;
    FUN_100608e0(*(undefined4 *)(param_1 + 0x24),&param_2);
    return;
  }
  if (fVar1 == 1.4013e-45) {
    FUN_1016aeb0();
    return;
  }
  if (fVar1 == 2.8026e-45) {
    iVar3 = FUN_1016abf0();
    if (iVar3 != 0) {
      *(float *)(iVar3 + 8) = pfVar2[1];
      return;
    }
  }
  else if (fVar1 == 4.2039e-45) {
    iVar3 = FUN_1016abf0();
    if (iVar3 != 0) {
      *(float *)(iVar3 + 0xc) = pfVar2[2];
    }
  }
  return;
}



void __thiscall FUN_1016b330(float *param_1,ushort *param_2)

{
  float fVar1;
  float fVar2;
  float *local_4;
  
  local_4 = param_1;
  local_4 = (float *)FUN_10001310(0x14);
  local_4[1] = (float)*param_2 * 0.001953125;
  local_4[2] = (float)param_2[1] * 0.001953125;
  *(char *)(local_4 + 3) = (char)param_2[3];
  *(undefined1 *)((int)local_4 + 0xd) = *(undefined1 *)((int)param_2 + 7);
  *(char *)((int)local_4 + 0xe) = (char)param_2[4];
  *(undefined1 *)((int)local_4 + 0xf) = *(undefined1 *)((int)param_2 + 9);
  local_4[4] = (float)(int)(short)param_2[2];
  *local_4 = 0.0;
  if (*param_2 != 0) {
    if ((param_2[2] & 2) == 0) {
      if (local_4[1] != 0.0) {
        *local_4 = (float)*(byte *)((int)local_4 + 0xf) / local_4[1];
      }
      fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
      fVar2 = local_4[2];
      local_4[2] = fVar1 + fVar2;
      local_4[1] = fVar1 + fVar2 + local_4[1];
    }
    else {
      if (local_4[1] != 0.0) {
        *local_4 = -((float)*(byte *)((int)local_4 + 0xf) / local_4[1]);
      }
      fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
      fVar2 = local_4[1];
      local_4[1] = fVar1 + fVar2;
      local_4[2] = fVar1 + fVar2 + local_4[2];
    }
  }
  if ((param_2[2] & 0x10) != 0) {
    (**(code **)((int)*param_1 + 0x18))();
  }
  FUN_100608e0(param_1[4],&local_4);
  return;
}



void __thiscall FUN_1016b430(int *param_1,int *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar4 = param_2;
  iVar5 = (**(code **)(*param_2 + 0x9c))();
  if (*(int *)(iVar5 + 0x504) == 0) {
    (**(code **)(*param_1 + 0x18))();
    FUN_1016aeb0();
    param_2 = (int *)(**(code **)(*param_2 + 0x38))();
    if (0 < (int)param_2) {
      do {
        uVar6 = FUN_10001310(0x14);
        (**(code **)(*piVar4 + 0x14))();
        (**(code **)(*piVar4 + 8))(uVar6,&DAT_104b6bac);
        (**(code **)(*piVar4 + 0x20))();
        iVar5 = param_1[4];
        if (param_1[2] < iVar5 + 1) {
          FUN_10227a50((iVar5 - param_1[2]) + 1);
        }
        param_1[4] = param_1[4] + 1;
        iVar3 = param_1[1];
        iVar7 = (param_1[4] - iVar5) + -1;
        param_1[5] = iVar3;
        if (0 < iVar7) {
          pvVar1 = (void *)(iVar3 + iVar5 * 4);
          _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar7 * 4);
        }
        puVar2 = (undefined4 *)(param_1[1] + iVar5 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = uVar6;
        }
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
    param_2 = (int *)(**(code **)(*piVar4 + 0x38))();
    if (0 < (int)param_2) {
      do {
        uVar6 = FUN_10001310(0x28);
        (**(code **)(*piVar4 + 0x14))();
        (**(code **)(*piVar4 + 8))(uVar6,&DAT_104b6bc4);
        (**(code **)(*piVar4 + 0x20))();
        iVar5 = param_1[9];
        if (param_1[7] < iVar5 + 1) {
          FUN_10227a50((iVar5 - param_1[7]) + 1);
        }
        param_1[9] = param_1[9] + 1;
        iVar3 = param_1[6];
        iVar7 = (param_1[9] - iVar5) + -1;
        param_1[10] = iVar3;
        if (0 < iVar7) {
          pvVar1 = (void *)(iVar3 + iVar5 * 4);
          _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar7 * 4);
        }
        puVar2 = (undefined4 *)(param_1[6] + iVar5 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = uVar6;
        }
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
  }
  return;
}



undefined4 FUN_1016b5c0(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(**(code **)(*DAT_104f319c + 0x90))();
  *param_2 = *pfVar2 * *param_1 + pfVar2[1] * param_1[1] + pfVar2[2] * param_1[2] + pfVar2[3];
  param_2[1] = pfVar2[4] * *param_1 + pfVar2[5] * param_1[1] + pfVar2[6] * param_1[2] + pfVar2[7];
  fVar1 = pfVar2[0xc] * *param_1 + pfVar2[0xd] * param_1[1] + pfVar2[0xe] * param_1[2] + pfVar2[0xf]
  ;
  param_2[2] = 0.0;
  if (fVar1 < 0.001) {
    *param_2 = *param_2 * 100000.0;
    param_2[1] = param_2[1] * 100000.0;
    return 1;
  }
  fVar1 = 1.0 / fVar1;
  *param_2 = *param_2 * fVar1;
  param_2[1] = fVar1 * param_2[1];
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016b670(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  cVar1 = (**(code **)(*DAT_10562cd8 + 0x88))();
  if (cVar1 == '\0') {
    return;
  }
  uVar2 = FUN_101451c0();
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  (**(code **)(*piVar3 + 0x1bc))(uVar2,0,0,0);
  (**(code **)(*piVar3 + 0x2cc))(1);
  iVar4 = 0;
  if ((_DAT_1051ee24 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_1051ee2c) != 0) {
    piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))("debug/showz","Other textures",1,0);
    piVar6 = (int *)(**(code **)(*piVar5 + 0x2c))("$basetexture",0,0);
    piVar7 = (int *)(**(code **)(*piVar5 + 0x2c))("$ALPHADEPTH",0,0);
    (**(code **)(*piVar7 + 0x10))(1);
    (**(code **)(*piVar6 + 0x38))(uVar2);
    (**(code **)(*piVar3 + 0x128))(1,0);
    (**(code **)(*piVar3 + 300))(piVar5);
    (**(code **)(*piVar3 + 0x128))(0,1);
  }
  (**(code **)(*piVar3 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1016b7a0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 4))();
  return;
}



void FUN_1016b7b0(void)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = DAT_1056d000;
  local_c = DAT_1056cffc;
  local_4 = DAT_1056d004;
  (**(code **)(*DAT_104f319c + 0x50))(&local_c);
  return;
}



void __fastcall FUN_1016b880(int *param_1)

{
  undefined1 auStack_e [2];
  undefined1 local_c [12];
  
  param_1[0x13c] = 0;
  (**(code **)(*DAT_104f319c + 0x4c))(local_c);
  *(undefined1 *)(param_1 + 0x133) = 1;
  FUN_100c8a00(auStack_e + -6,param_1);
  (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1016b8e0(int param_1,float param_2,float param_3)

{
  uint uVar1;
  int iVar2;
  float unaff_ESI;
  float unaff_retaddr;
  undefined4 local_c;
  float fStack_8;
  
  if ((*(byte *)(param_1 + 0x4f0) & 1) != 0) {
    param_2 = *(float *)(param_1 + 0x4e4) + param_2;
    param_3 = *(float *)(param_1 + 0x4e8) + param_3;
  }
  (**(code **)(*DAT_104f319c + 0x4c))(&local_c);
  uVar1 = *(uint *)(param_1 + 0x4f0);
  if ((uVar1 & 2) == 0) {
    unaff_ESI = unaff_retaddr;
  }
  if ((uVar1 & 4) == 0) {
    local_c = param_2;
  }
  if ((uVar1 & 8) == 0) {
    fStack_8 = param_3;
  }
  iVar2 = 0;
  if ((_DAT_1051415c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (unaff_ESI <= *(float *)(iVar2 * 0x10 + 0x2c + DAT_10514164)) {
    iVar2 = 0;
    if ((_DAT_105141d4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((unaff_ESI < -*(float *)(iVar2 * 0x10 + 0x2c + DAT_105141dc)) &&
       ((_DAT_105141d4 & 0x200) != 0)) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
  }
  else if ((_DAT_1051415c & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  (**(code **)(*DAT_104f319c + 0x50))((int)register0x00000010 + -0x10);
  return;
}



void __fastcall FUN_1016ba30(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined1 local_80 [124];
  
  iVar2 = FUN_102c7000();
  iVar3 = 0;
  if (iVar2 != 0) {
    FUN_102c7020();
  }
  FUN_102c7fa0("flags",*(undefined4 *)(param_1 + 0x4f0));
  iVar2 = FUN_102c7000();
  if (iVar2 != 0) {
    FUN_102c7020();
  }
  iVar2 = *(int *)(param_1 + 0x4dc);
  if (0 < iVar2) {
    do {
      FUN_102c8e50();
      pfVar1 = *(float **)(*(int *)(param_1 + 0x4d0) + iVar3 * 4);
      FUN_102c5470(local_80,0x40,"%f %f %f",(double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2]);
      FUN_102c7ea0("angles",local_80);
      FUN_102c8010(&DAT_1039e8a0,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x4d0) + iVar3 * 4) + 0xc));
      FUN_102c7fa0("flags",*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x4d0) + iVar3 * 4) + 0x10));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_102c86c0();
  FUN_102c8290();
  return;
}



void __thiscall FUN_1016bb70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x4dc) == 0) {
    Warning("CViewAngleAnimation::RunAnimation called on an empty view animation\n");
    return;
  }
  uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined1 *)(param_1 + 0x4cc) = 0;
  *(undefined4 *)(param_1 + 0x4c8) = uVar1;
  *(undefined4 *)(param_1 + 0x4e4) = param_2;
  *(undefined4 *)(param_1 + 0x4e8) = param_3;
  *(undefined4 *)(param_1 + 0x4ec) = param_4;
  uVar2 = *(uint *)(**(int **)(param_1 + 0x4d0) + 0x10);
  *(uint *)(param_1 + 0x4f0) = uVar2;
  if ((uVar2 & 1) == 0) {
    puVar3 = (undefined4 *)**(int **)(param_1 + 0x4d0);
    *puVar3 = param_2;
    puVar3[1] = param_3;
    puVar3[2] = param_4;
    return;
  }
  return;
}



void __fastcall FUN_1016bbf0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0x4c0) != '\0') {
    return;
  }
  local_4c = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x4bc);
  if (local_4c < 0.0) {
    local_4c = 0.001;
  }
  fVar4 = 0.0;
  iVar7 = *(int *)(param_1 + 0x4d0);
  iVar9 = 0;
  if (3 < iVar7) {
    piVar8 = (int *)(*(int *)(param_1 + 0x4c4) + 8);
    do {
      fVar5 = *(float *)(piVar8[-2] + 0xc) + fVar4;
      if (local_4c < fVar5) goto LAB_1016bce8;
      fVar4 = *(float *)(piVar8[-1] + 0xc) + fVar5;
      if (local_4c < fVar4) {
        iVar9 = iVar9 + 1;
        fVar4 = fVar5;
        goto LAB_1016bce8;
      }
      fVar5 = *(float *)(*piVar8 + 0xc) + fVar4;
      if (local_4c < fVar5) {
        iVar9 = iVar9 + 2;
        goto LAB_1016bce8;
      }
      fVar4 = *(float *)(piVar8[1] + 0xc) + fVar5;
      if (local_4c < fVar4) {
        iVar9 = iVar9 + 3;
        fVar4 = fVar5;
        goto LAB_1016bce8;
      }
      iVar9 = iVar9 + 4;
      piVar8 = piVar8 + 4;
    } while (iVar9 < iVar7 + -3);
  }
  if (iVar9 < iVar7) {
    piVar8 = (int *)(*(int *)(param_1 + 0x4c4) + iVar9 * 4);
    do {
      fVar5 = *(float *)(*piVar8 + 0xc) + fVar4;
      if (local_4c < fVar5) goto LAB_1016bce8;
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 1;
      fVar4 = fVar5;
    } while (iVar9 < iVar7);
  }
LAB_1016bcf6:
  if (0 < iVar9) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x4c4) + -4 + iVar9 * 4);
    FUN_1016b8e0(*puVar2,puVar2[1],puVar2[2]);
  }
  if (*(code **)(param_1 + 0x4e8) != (code *)0x0) {
    (**(code **)(param_1 + 0x4e8))();
  }
  *(undefined1 *)(param_1 + 0x4c0) = 1;
  return;
LAB_1016bce8:
  if (iVar9 < iVar7) {
    iVar6 = *(int *)(param_1 + 0x4c4);
    uVar3 = *(uint *)(*(int *)(iVar6 + iVar9 * 4) + 0x10);
    if (uVar3 != *(uint *)(param_1 + 0x4e4)) {
      if (((uVar3 & 1) != 0) && ((*(uint *)(param_1 + 0x4e4) & 1) == 0)) {
        (**(code **)(*DAT_104f319c + 0x4c))(param_1 + 0x4d8);
      }
      iVar6 = *(int *)(param_1 + 0x4c4);
      *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(*(int *)(iVar6 + iVar9 * 4) + 0x10);
    }
    iVar1 = iVar9 + -2;
    if (iVar1 < 1) {
      uStack_3c = **(undefined4 **)(iVar6 + -4 + iVar9 * 4);
      uStack_38 = *(undefined4 *)(*(int *)(iVar6 + -4 + iVar9 * 4) + 4);
      uStack_34 = *(undefined4 *)(*(int *)(iVar6 + -4 + iVar9 * 4) + 8);
    }
    else {
      uStack_3c = **(undefined4 **)(iVar6 + iVar1 * 4);
      uStack_38 = *(undefined4 *)(*(int *)(iVar6 + iVar1 * 4) + 4);
      uStack_34 = *(undefined4 *)(*(int *)(iVar6 + iVar1 * 4) + 8);
    }
    uStack_18 = **(undefined4 **)(iVar6 + -4 + iVar9 * 4);
    uStack_14 = *(undefined4 *)(*(int *)(iVar6 + -4 + iVar9 * 4) + 4);
    uStack_10 = *(undefined4 *)(*(int *)(iVar6 + -4 + iVar9 * 4) + 8);
    uStack_24 = **(undefined4 **)(iVar6 + iVar9 * 4);
    uStack_20 = *(undefined4 *)(*(int *)(iVar6 + iVar9 * 4) + 4);
    uStack_1c = *(undefined4 *)(*(int *)(iVar6 + iVar9 * 4) + 8);
    if (iVar9 + 1 < iVar7) {
      uStack_48 = **(undefined4 **)(iVar6 + 4 + iVar9 * 4);
      piVar8 = (int *)(iVar6 + 4 + iVar9 * 4);
      uStack_44 = *(undefined4 *)(*piVar8 + 4);
      iVar7 = *piVar8;
    }
    else {
      uStack_48 = **(undefined4 **)(iVar6 + iVar9 * 4);
      uStack_44 = *(undefined4 *)(*(int *)(iVar6 + iVar9 * 4) + 4);
      iVar7 = *(int *)(iVar6 + iVar9 * 4);
    }
    uStack_40 = *(undefined4 *)(iVar7 + 8);
    FUN_102bcef0(&uStack_3c,&uStack_18,&uStack_24,&uStack_48,
                 (local_4c - fVar4) / *(float *)(*(int *)(iVar6 + iVar9 * 4) + 0xc),&uStack_c);
    uStack_30 = uStack_c;
    uStack_2c = uStack_8;
    uStack_28 = uStack_4;
    FUN_1016b8e0(uStack_c,uStack_8,uStack_4);
    return;
  }
  goto LAB_1016bcf6;
}



void FUN_1016bec0(void)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  puVar1 = &local_c;
  if (DAT_1051ee88 == 0) {
    Msg("No view anim created\n");
    return;
  }
  (**(code **)(*DAT_104f319c + 0x4c))(&local_c);
  FUN_1016bb70(puVar1,local_c,uStack_8);
  return;
}



undefined4 * __fastcall FUN_1016bf60(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = CViewAngleAnimation::vftable;
  param_1[1] = CViewAngleAnimation::vftable;
  param_1[2] = CViewAngleAnimation::vftable;
  param_1[3] = CViewAngleAnimation::vftable;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  return param_1;
}



void __fastcall FUN_1016bfb0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x137];
  *param_1 = CViewAngleAnimation::vftable;
  param_1[1] = CViewAngleAnimation::vftable;
  param_1[2] = CViewAngleAnimation::vftable;
  param_1[3] = CViewAngleAnimation::vftable;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_100012f0(*(undefined4 *)(param_1[0x134] + iVar1 * 4));
  }
  param_1[0x137] = 0;
  FUN_101499e0();
  FUN_10049ab0();
  return;
}



undefined4 __thiscall FUN_1016c040(undefined4 param_1,byte param_2)

{
  FUN_1016bfb0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1016c060(void)

{
  int iVar1;
  float *pfVar2;
  char *_String;
  float fVar3;
  double dVar4;
  int *unaff_retaddr;
  float fVar5;
  undefined4 uStack_1c;
  float local_18;
  float fStack_14;
  float fStack_c;
  float fStack_8;
  
  if (DAT_1051ee88 == 0) {
                    // WARNING: Could not recover jumptable at 0x1016c179. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  (**(code **)(*DAT_104f319c + 0x4c))(&local_18);
  fVar5 = 0.2;
  if (1 < *unaff_retaddr) {
    dVar4 = _atof((char *)unaff_retaddr[0x103]);
    fVar5 = (float)dVar4;
  }
  fVar3 = 0.0;
  if (1 < *unaff_retaddr) {
    if (*unaff_retaddr < 3) {
      _String = "";
    }
    else {
      _String = (char *)unaff_retaddr[0x104];
    }
    _atof(_String);
    fVar3 = (float)FUN_10323720();
  }
  pfVar2 = (float *)FUN_10001310(0x14);
  if (pfVar2 == (float *)0x0) {
    pfVar2 = (float *)0x0;
  }
  else {
    *pfVar2 = uStack_1c;
    fStack_c = local_18;
    pfVar2[1] = local_18;
    fStack_8 = fStack_14;
    pfVar2[4] = fVar3;
    pfVar2[2] = fStack_14;
    pfVar2[3] = fVar5;
  }
  iVar1 = DAT_1051ee88;
  *pfVar2 = *pfVar2 - *(float *)(DAT_1051ee88 + 0x4e4);
  pfVar2[1] = pfVar2[1] - *(float *)(iVar1 + 0x4e8);
  pfVar2[2] = pfVar2[2] - *(float *)(iVar1 + 0x4ec);
  FUN_100608e0(*(undefined4 *)(DAT_1051ee88 + 0x4dc),(int)register0x00000010 + -0x20);
  return;
}



void __thiscall FUN_1016c180(int param_1,undefined4 param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *_Src_00;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar4 = *(int *)(param_1 + 0x4dc);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 0x4d0) + iVar4 * 4));
  }
  *(undefined4 *)(param_1 + 0x4dc) = 0;
  iVar4 = FUN_102c7000(0x20);
  if (iVar4 != 0) {
    FUN_102c7020(param_2);
  }
  if (DAT_104f31c8 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = DAT_104f31c8 + 4;
  }
  cVar3 = FUN_102c7070(iVar4,param_2,&DAT_10389ac0);
  if (cVar3 == '\0') {
    Warning("CViewAngleAnimation::LoadViewAnimFile failed to load script %s\n",param_2);
    FUN_102c8290();
    return;
  }
  iVar4 = FUN_10001b40();
  while (iVar4 != 0) {
    _Src_00 = (char *)FUN_102c87e0("angles","0 0 0");
    FID_conflict__sscanf(_Src_00,"%f %f %f",&local_18,&local_14,&local_10);
    fVar8 = (float10)FUN_102c7c20(&DAT_1039e8a0,0x3a83126f);
    fVar5 = (float)FUN_102c7ae0("flags",0);
    pfVar6 = (float *)FUN_10001310(0x14);
    if (pfVar6 == (float *)0x0) {
      pfVar6 = (float *)0x0;
    }
    else {
      local_c = local_18;
      *pfVar6 = local_18;
      local_8 = local_14;
      pfVar6[1] = local_14;
      local_4 = local_10;
      pfVar6[4] = fVar5;
      pfVar6[2] = local_10;
      pfVar6[3] = (float)fVar8;
    }
    *pfVar6 = *pfVar6 - *(float *)(param_1 + 0x4e4);
    pfVar6[1] = pfVar6[1] - *(float *)(param_1 + 0x4e8);
    pfVar6[2] = pfVar6[2] - *(float *)(param_1 + 0x4ec);
    iVar4 = *(int *)(param_1 + 0x4dc);
    if (*(int *)(param_1 + 0x4d4) < iVar4 + 1) {
      FUN_10227a50((iVar4 - *(int *)(param_1 + 0x4d4)) + 1);
    }
    *(int *)(param_1 + 0x4dc) = *(int *)(param_1 + 0x4dc) + 1;
    iVar2 = *(int *)(param_1 + 0x4d0);
    iVar7 = (*(int *)(param_1 + 0x4dc) - iVar4) + -1;
    *(int *)(param_1 + 0x4e0) = iVar2;
    if (0 < iVar7) {
      _Src = (void *)(iVar2 + iVar4 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar7 * 4);
    }
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x4d0) + iVar4 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = pfVar6;
    }
    iVar4 = FUN_10275ad0();
  }
  FUN_102c8290();
  return;
}



void FUN_1016c3d0(void)

{
  int iVar1;
  
  FUN_100cc540();
  iVar1 = FUN_101f3930();
  if (iVar1 != 0) {
    FUN_101f3930();
    FUN_101f3db0();
  }
  (**(code **)(*DAT_104f31a8 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1016c402. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f31a8 + 0x4c))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1016c410(int param_1)

{
  int iVar1;
  undefined1 local_60 [96];
  
  FUN_101736c0(1);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 8;
  }
  (**(code **)(*DAT_104f31a8 + 0x98))(iVar1,0,0,local_60);
  FUN_1017d2c0(param_1 != 0,1,1,0,0);
  (**(code **)(*DAT_104f31a8 + 0xa0))(local_60);
  FUN_101736c0(0);
  iVar1 = 0;
  if ((_DAT_1051f634 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  (**(code **)(*DAT_104f31a8 + 0x50))
            (*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)((iVar1 + 3) * 0x10 + DAT_1051f63c));
  return;
}



void FUN_1016c4c0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  if (*param_1 != 2) {
    puVar5 = (undefined4 *)(**(code **)(*DAT_1051dfc0 + 0x54))();
    if (puVar5 == (undefined4 *)0x0) {
      Warning("r_screenoverlay: %s\n",&DAT_103b6de4);
      return;
    }
    uVar6 = (**(code **)*puVar5)();
    Warning("r_screenoverlay: %s\n",uVar6);
    return;
  }
  iVar2 = __stricmp("off",(char *)param_1[0x103]);
  if (iVar2 == 0) {
    (**(code **)(*DAT_1051dfc0 + 0x50))(0);
    return;
  }
  puVar3 = &DAT_10372001;
  if (1 < *param_1) {
    puVar3 = (undefined1 *)param_1[0x103];
  }
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))(puVar3,"Other textures",0,0);
  if (piVar4 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar4 + 0xa8))();
    if (cVar1 == '\0') {
      (**(code **)(*DAT_1051dfc0 + 0x50))(piVar4);
      return;
    }
  }
  (**(code **)(*DAT_1051dfc0 + 0x50))(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016c5a0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1051f3dc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051f3e4) != 0) {
    iVar1 = 0x28;
    do {
      _DAT_1052ceb8 = 0x3da0a0a1;
      FUN_101b04d0();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    _DAT_1052ceb8 = 0;
  }
  return;
}



void FUN_1016c600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  FUN_1011a750(0,param_2,param_3,param_4,param_5,0,&local_10);
  piVar2 = (int *)FUN_10145220(0);
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  iVar1 = *piVar3;
  uVar4 = (**(code **)(*piVar2 + 0x10))(0,1,1);
  uVar4 = (**(code **)(*piVar2 + 0xc))(uVar4);
  (**(code **)(iVar1 + 0x19c))
            (param_1,param_2,param_3,param_4,param_5,(float)local_10,(float)iStack_c,
             (float)(iStack_8 + -1 + local_10),(float)(iStack_4 + -1 + iStack_c),uVar4);
  (**(code **)(*piVar3 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1016c6ea. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 4))();
  return;
}



void FUN_1016c6f0(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  int *piStack_218;
  undefined4 uStack_214;
  int *piStack_16c;
  undefined4 uStack_168;
  char cStack_164;
  int *piStack_160;
  undefined4 uStack_7c;
  float *pfStack_74;
  undefined4 *puStack_6c;
  undefined4 *puStack_4c;
  
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0xa8))();
    if (cVar1 == '\0') {
      uStack_214 = 0x1016c742;
      piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar3 != (int *)0x0) {
        uStack_214 = 0x1016c752;
        (**(code **)(*piVar3 + 8))();
      }
      uStack_214 = 0;
      uStack_21c = 0x1016c75e;
      piStack_218 = piVar2;
      (**(code **)(*piVar3 + 0x24))();
      uStack_21c = 0;
      uStack_220 = 0;
      piVar4 = (int *)(**(code **)(*piVar3 + 0xe0))(1,0);
      FUN_1001e2e0();
      (**(code **)(*piVar4 + 0x28))(2);
      (**(code **)(*piStack_160 + 0x44))(4,6,&uStack_214);
      FUN_1001dff0(piVar4,4,&uStack_220);
      FUN_1001e060();
      *pfStack_74 = 100.0;
      pfStack_74[1] = 100.0;
      pfStack_74[2] = 0.0;
      *puStack_6c = 0;
      puStack_6c[1] = 0;
      *puStack_4c = 0xffffffff;
      FUN_1001e0e0();
      iVar5 = (**(code **)(*piVar2 + 0x10))();
      *pfStack_74 = (float)iVar5 + 100.0;
      pfStack_74[1] = 100.0;
      pfStack_74[2] = 0.0;
      *puStack_6c = 0x3f800000;
      puStack_6c[1] = 0;
      *puStack_4c = 0xffffffff;
      FUN_1001e0e0();
      iVar5 = (**(code **)(*piVar2 + 0x10))();
      fVar7 = (float)iVar5 + 100.0;
      iVar5 = (**(code **)(*piVar2 + 0x14))();
      *pfStack_74 = fVar7;
      pfStack_74[1] = (float)iVar5 + 100.0;
      pfStack_74[2] = 0.0;
      *puStack_6c = 0x3f800000;
      puStack_6c[1] = 0x3f800000;
      *puStack_4c = 0xffffffff;
      FUN_1001e0e0();
      iVar5 = (**(code **)(*piVar2 + 0x14))();
      *pfStack_74 = 100.0;
      pfStack_74[1] = (float)iVar5 + 100.0;
      pfStack_74[2] = 0.0;
      *puStack_6c = 0;
      puStack_6c[1] = 0x3f800000;
      *puStack_4c = 0xffffffff;
      FUN_1001e0e0();
      if (cStack_164 != '\0') {
        uVar6 = FUN_1001e460(uStack_168,uStack_7c);
        FUN_1001e1c0(uStack_168,uVar6);
      }
      (**(code **)(*piStack_16c + 0x50))(uStack_7c,0,&uStack_220);
      (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
      FUN_1001e280();
      (**(code **)(*piVar3 + 0xc))();
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016ca40(undefined4 param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  char cVar2;
  int *in_EAX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_21c [8];
  undefined1 auStack_204 [8];
  undefined4 local_1fc;
  undefined4 local_1f4;
  undefined4 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  char cStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_120;
  undefined4 uStack_dc;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_6c;
  float *pfStack_64;
  undefined4 *puStack_5c;
  int iStack_24;
  int iStack_20;
  
  if (param_3 == '\0') {
    local_1f4 = 0;
    local_1fc = 0x3f800000;
  }
  else {
    local_1f4 = 0x3f800000;
    local_1fc = 0;
  }
  if (in_EAX != (int *)0x0) {
    cVar2 = (**(code **)(*in_EAX + 0xa8))();
    if (cVar2 == '\0') {
      piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
      (**(code **)(*piVar3 + 0x24))();
      fVar9 = 0.0;
      fVar8 = 0.0;
      piVar4 = (int *)(**(code **)(*piVar3 + 0xe0))(1,0,0,0);
      iVar5 = 0;
      if ((_DAT_1051f094 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar7 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1051f09c);
      if ((_DAT_1051f094 & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      FUN_1001e2e0();
      uStack_144 = 1;
      uStack_148 = 7;
      piStack_14c = piVar4;
      (**(code **)(*piVar4 + 0x28))(2);
      (**(code **)(*piStack_150 + 0x44))(4,6,auStack_204);
      uStack_134 = uStack_174;
      piStack_140 = piVar4 + 1;
      uStack_138 = 0;
      uStack_13c = 6;
      uStack_120 = 0;
      piStack_150 = (int *)uStack_16c;
      uStack_144 = uStack_160;
      uStack_130 = 0;
      FUN_1001dff0(piVar4,4,auStack_21c + 0xc);
      uStack_130 = 0;
      FUN_1001e060();
      fVar1 = (float)iStack_24 * fVar8;
      *pfStack_64 = fVar1;
      fVar10 = (float)iStack_20 * fVar7;
      pfStack_64[1] = fVar10;
      pfStack_64[2] = 0.0;
      *puStack_5c = 0x3b000000;
      fVar9 = fVar9 + 0.001953125;
      puStack_5c[1] = fVar9;
      FUN_1001e0e0();
      fVar8 = (float)(iStack_24 + 1) * fVar8;
      *pfStack_64 = fVar8;
      pfStack_64[1] = fVar10;
      pfStack_64[2] = 0.0;
      *puStack_5c = 0x3f804000;
      puStack_5c[1] = fVar9;
      FUN_1001e0e0();
      *pfStack_64 = fVar8;
      fVar7 = (float)(iStack_20 + 1) * fVar7;
      pfStack_64[1] = fVar7;
      pfStack_64[2] = 0.0;
      *puStack_5c = 0x3f804000;
      fVar9 = (float)in_EAX + 0.001953125;
      puStack_5c[1] = fVar9;
      FUN_1001e0e0();
      *pfStack_64 = fVar1;
      pfStack_64[1] = fVar7;
      pfStack_64[2] = 0.0;
      *puStack_5c = 0x3b000000;
      puStack_5c[1] = fVar9;
      FUN_1001e0e0();
      if (cStack_154 != '\0') {
        uVar6 = FUN_1001e460(uStack_158,uStack_6c);
        FUN_1001e1c0(uStack_158,uVar6);
      }
      (**(code **)(*piStack_15c + 0x50))(uStack_6c,uStack_138,auStack_21c + 0xc);
      piStack_14c = (int *)0x0;
      uStack_148 = 0;
      uStack_7c = 0;
      uStack_84 = 0;
      uStack_dc = 0xffffffff;
      uStack_168 = 0;
      (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
      FUN_1001e280();
      (**(code **)(*piVar3 + 0xc))();
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



void FUN_1016cde0(void)

{
  (**(code **)(*DAT_10562cc8 + 0x11c))("debug/debugreflect",0,1,0,0,0,0);
  FUN_1016ca40();
  (**(code **)(*DAT_10562cc8 + 0x11c))("debug/debugrefract",0,1,0,0,1,1);
  FUN_1016ca40();
  return;
}



void FUN_1016ce40(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  int *piStack_16c;
  undefined4 uStack_168;
  char cStack_164;
  int *piStack_160;
  undefined4 uStack_7c;
  float *pfStack_74;
  undefined4 *puStack_6c;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0xa8))();
    if (cVar1 == '\0') {
      uStack_20c = 0x1016ce96;
      piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar3 != (int *)0x0) {
        uStack_20c = 0x1016cea5;
        (**(code **)(*piVar3 + 8))();
      }
      uStack_20c = 0;
      uStack_214 = 0x1016ceb0;
      piStack_210 = piVar2;
      (**(code **)(*piVar3 + 0x24))();
      uStack_214 = 0;
      uStack_218 = 0;
      uStack_21c = 0;
      uStack_220 = 1;
      piVar2 = (int *)(**(code **)(*piVar3 + 0xe0))();
      FUN_1001e2e0();
      (**(code **)(*piVar2 + 0x28))(2);
      (**(code **)(*piStack_160 + 0x44))(4,6,&uStack_214);
      FUN_1001dff0(piVar2,4,&uStack_220);
      FUN_1001e060();
      *pfStack_74 = fStack_30;
      pfStack_74[1] = fStack_2c;
      pfStack_74[2] = 0.0;
      *puStack_6c = 0x3b000000;
      puStack_6c[1] = 0x3b000000;
      FUN_1001e0e0();
      fVar5 = fStack_30 + fStack_28;
      *pfStack_74 = fVar5;
      pfStack_74[1] = fStack_2c;
      pfStack_74[2] = 0.0;
      *puStack_6c = 0x3f804000;
      puStack_6c[1] = 0x3b000000;
      FUN_1001e0e0();
      *pfStack_74 = fVar5;
      fVar5 = fStack_2c + fStack_24;
      pfStack_74[1] = fVar5;
      pfStack_74[2] = 0.0;
      *puStack_6c = 0x3f804000;
      puStack_6c[1] = 0x3f804000;
      FUN_1001e0e0();
      *pfStack_74 = fStack_30;
      pfStack_74[1] = fVar5;
      pfStack_74[2] = 0.0;
      *puStack_6c = 0x3b000000;
      puStack_6c[1] = 0x3f804000;
      FUN_1001e0e0();
      if (cStack_164 != '\0') {
        uVar4 = FUN_1001e460(uStack_168,uStack_7c);
        FUN_1001e1c0(uStack_168,uVar4);
      }
      (**(code **)(*piStack_16c + 0x50))(uStack_7c,0,&uStack_220);
      (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
      FUN_1001e280();
      (**(code **)(*piVar3 + 0xc))();
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016d150(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piStack_324;
  undefined4 uStack_320;
  undefined1 *puStack_318;
  char *pcStack_314;
  char *pcStack_310;
  int iStack_30c;
  int *piStack_270;
  undefined4 uStack_26c;
  char cStack_268;
  int *piStack_264;
  undefined4 uStack_180;
  float *pfStack_178;
  undefined4 *puStack_170;
  undefined1 local_104 [208];
  int iStack_34;
  
  iStack_30c = param_1;
  pcStack_310 = "debug/debugfbtexture%d";
  puStack_318 = local_104;
  pcStack_314 = (char *)0x104;
  FUN_102c5470();
  iStack_30c = 0;
  pcStack_310 = (char *)0x1;
  pcStack_314 = "Other textures";
  puStack_318 = local_104;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0xa8))();
    if (cVar1 == '\0') {
      uStack_320 = 0x1016d1cc;
      piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar3 != (int *)0x0) {
        uStack_320 = 0x1016d1db;
        (**(code **)(*piVar3 + 8))();
      }
      uStack_320 = 0;
      piStack_324 = piVar2;
      (**(code **)(*piVar3 + 0x24))();
      fVar7 = 0.0;
      fVar6 = 0.0;
      piVar2 = (int *)(**(code **)(*piVar3 + 0xe0))(1,0,0,0);
      if ((_DAT_1051f184 & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar4 = 0;
      if ((_DAT_1051f184 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uStack_320 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1051f18c);
      FUN_1001e2e0();
      (**(code **)(*piVar2 + 0x28))(2);
      (**(code **)(*piStack_264 + 0x44))(4,6,&puStack_318);
      FUN_1001dff0(piVar2,4,&piStack_324);
      FUN_1001e060();
      fVar8 = (float)iStack_34 * fVar7;
      *pfStack_178 = fVar8;
      pfStack_178[1] = 0.0;
      pfStack_178[2] = 0.0;
      *puStack_170 = 0x3b000000;
      puStack_170[1] = 0x3b000000;
      FUN_1001e0e0();
      fVar7 = (float)(param_1 + 1) * fVar7;
      *pfStack_178 = fVar7;
      pfStack_178[1] = 0.0;
      pfStack_178[2] = 0.0;
      *puStack_170 = 0x3f804000;
      puStack_170[1] = 0x3b000000;
      FUN_1001e0e0();
      *pfStack_178 = fVar7;
      pfStack_178[1] = fVar6;
      pfStack_178[2] = 0.0;
      *puStack_170 = 0x3f804000;
      puStack_170[1] = 0x3f804000;
      FUN_1001e0e0();
      *pfStack_178 = fVar8;
      pfStack_178[1] = fVar6;
      pfStack_178[2] = 0.0;
      *puStack_170 = 0x3b000000;
      puStack_170[1] = 0x3f804000;
      FUN_1001e0e0();
      if (cStack_268 != '\0') {
        uVar5 = FUN_1001e460(uStack_26c,uStack_180);
        FUN_1001e1c0(uStack_26c,uVar5);
      }
      (**(code **)(*piStack_270 + 0x50))(uStack_180,0,&piStack_324);
      (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
      FUN_1001e280();
      (**(code **)(*piVar3 + 0xc))();
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



void FUN_1016d4d0(char *param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_ESI;
  float fVar7;
  undefined1 *puStack_234;
  undefined1 *puStack_228;
  float fStack_224;
  char *pcStack_220;
  undefined4 uStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  undefined1 auStack_202 [130];
  int *piStack_180;
  undefined4 uStack_17c;
  char cStack_178;
  int *piStack_174;
  undefined4 uStack_90;
  float *pfStack_88;
  undefined4 *puStack_80;
  float fStack_24;
  float fStack_14;
  
  uStack_214 = 0.0;
  fStack_218 = 1.4013e-45;
  uStack_21c = "Other textures";
  pcStack_220 = "___debug";
  fStack_224 = 2.974637e-29;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  fStack_224 = 0.0;
  puStack_228 = auStack_202 + -0xb;
  pcStack_220 = (char *)(**(code **)(*piVar2 + 0x2c))();
  if (uStack_21c._3_1_ != '\0') {
    puStack_234 = (undefined1 *)0x1016d534;
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      puStack_234 = (undefined1 *)0x1016d543;
      (**(code **)(*piVar3 + 8))();
    }
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
      fStack_218 = fStack_14 * 64.0;
      uStack_214 = fStack_218;
    }
    else {
      puStack_234 = (undefined1 *)0x0;
      piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))(param_1,"Other textures");
      (*pcRam7361625c)(piVar4);
      iVar5 = (**(code **)(*piVar4 + 0xc))();
      fStack_224 = (float)iVar5 * fStack_24;
      pcStack_220 = (char *)(**(code **)(*piVar4 + 0x10))();
      fStack_218 = (float)(int)pcStack_220 * fStack_14;
    }
    puStack_234 = auStack_202 + -6;
    (**(code **)(*DAT_10562cc8 + 0x78))(auStack_202 + -10);
    puStack_228 = (undefined1 *)(((float)(int)uStack_214 - (float)uStack_21c) * 0.5);
    fStack_218 = ((float)unaff_ESI - (float)pcStack_220) * 0.5;
    (**(code **)(*piVar3 + 0x24))(piVar2,0);
    fVar7 = 1.4013e-45;
    piVar4 = (int *)(**(code **)(*piVar3 + 0xe0))(1,0);
    FUN_1001e2e0();
    (**(code **)(*piVar4 + 0x28))(2);
    (**(code **)(*piStack_174 + 0x44))(4,6,&puStack_228);
    FUN_1001dff0(piVar4,4,&puStack_234);
    FUN_1001e060();
    *pfStack_88 = fVar7;
    pfStack_88[1] = (float)piVar2;
    pfStack_88[2] = 0.0;
    *puStack_80 = 0;
    puStack_80[1] = 0;
    FUN_1001e0e0();
    fVar1 = fVar7 + 0.0;
    *pfStack_88 = fVar1;
    pfStack_88[1] = (float)piVar2;
    pfStack_88[2] = 0.0;
    *puStack_80 = 0x3f800000;
    puStack_80[1] = 0;
    FUN_1001e0e0();
    *pfStack_88 = fVar1;
    pfStack_88[1] = (float)piVar2 + 0.0;
    pfStack_88[2] = 0.0;
    *puStack_80 = 0x3f800000;
    puStack_80[1] = 0x3f800000;
    FUN_1001e0e0();
    *pfStack_88 = fVar7;
    pfStack_88[1] = (float)piVar2 + 0.0;
    pfStack_88[2] = 0.0;
    *puStack_80 = 0;
    puStack_80[1] = 0x3f800000;
    FUN_1001e0e0();
    if (cStack_178 != '\0') {
      uVar6 = FUN_1001e460(uStack_17c,uStack_90);
      FUN_1001e1c0(uStack_17c,uVar6);
    }
    (**(code **)(*piStack_180 + 0x50))(uStack_90,0,&puStack_234);
    (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
    FUN_1001e280();
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016ddd0(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  float fVar10;
  float fVar11;
  int iStack_22c;
  float fStack_228;
  undefined1 *puStack_224;
  undefined1 *puStack_220;
  char *pcStack_21c;
  char *pcStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 auStack_200 [4];
  undefined1 auStack_1fc [120];
  undefined4 uStack_184;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  char cStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_140;
  undefined4 uStack_114;
  int *piStack_110;
  char *pcStack_10c;
  char *pcStack_108;
  char *pcStack_104;
  char *pcStack_100;
  undefined4 uStack_88;
  float *pfStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  float *pfStack_6c;
  undefined4 *puStack_64;
  
  iVar7 = 0;
  if ((_DAT_1051f364 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f36c) != 0) {
    pcStack_100 = (char *)0x1016de1e;
    iVar7 = (**(code **)(*DAT_104f319c + 0xbc))();
    if (0x4f < iVar7) {
      pcStack_100 = (char *)0x0;
      pcStack_104 = (char *)0x1;
      pcStack_108 = "Other textures";
      pcStack_10c = "debug/yuv";
      piStack_110 = (int *)0x1016de41;
      piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
      if (piVar8 != (int *)0x0) {
        pcStack_100 = (char *)0x1016de53;
        cVar1 = (**(code **)(*piVar8 + 0xa8))();
        if (cVar1 == '\0') {
          pcStack_100 = (char *)param_1[3];
          pcStack_104 = (char *)param_1[2];
          pcStack_108 = (char *)param_1[1];
          pcStack_10c = (char *)*param_1;
          uStack_114 = 0x1016de6c;
          piStack_110 = piVar8;
          FUN_1016c600();
        }
      }
    }
  }
  iVar7 = 0;
  if ((_DAT_1051f2ec & 0x200) != 0) {
    pcStack_100 = (char *)0x1016de86;
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f2f4) != 0) {
    pcStack_100 = (char *)0x1016dea8;
    iVar7 = (**(code **)(*DAT_104f319c + 0xbc))();
    if (0x59 < iVar7) {
      pcStack_100 = (char *)0x0;
      pcStack_104 = (char *)0x1;
      pcStack_108 = "Other textures";
      pcStack_10c = "debug/hsv";
      piStack_110 = (int *)0x1016decb;
      piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
      if (piVar8 != (int *)0x0) {
        pcStack_100 = (char *)0x1016dedd;
        cVar1 = (**(code **)(*piVar8 + 0xa8))();
        if (cVar1 == '\0') {
          pcStack_100 = (char *)param_1[3];
          pcStack_104 = (char *)param_1[2];
          pcStack_108 = (char *)param_1[1];
          pcStack_10c = (char *)*param_1;
          uStack_114 = 0x1016def6;
          piStack_110 = piVar8;
          FUN_1016c600();
        }
      }
    }
  }
  iVar7 = 0;
  if ((_DAT_1051f634 & 0x200) != 0) {
    pcStack_100 = (char *)0x1016df10;
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f63c) != -1) {
    pcStack_100 = (char *)DAT_1051dfc0;
    pcStack_104 = (char *)0x1016df32;
    FUN_10175300();
    pcStack_100 = (char *)param_1;
    pcStack_104 = (char *)0x1016df44;
    FUN_10176ac0();
    pcStack_100 = (char *)0x1016df4d;
    FUN_1016c410();
    pcStack_100 = (char *)0x1016df5e;
    FUN_10175340();
  }
  iVar7 = 0;
  if ((_DAT_1051f6ac & 0x200) != 0) {
    pcStack_100 = (char *)0x1016df75;
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f6b4) != 0) {
    iVar7 = 0;
    if ((_DAT_1051f724 & 0x200) != 0) {
      pcStack_100 = (char *)0x1016df9e;
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    pcStack_104 = *(char **)((iVar7 + 3) * 0x10 + DAT_1051f72c);
    pcStack_108 = (char *)0x1016dfbc;
    pcStack_100 = pcStack_104;
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x70))();
  }
  if ((DAT_1051efa4 & 0x1000) == 0) {
    iVar7 = 0;
    if ((DAT_1051efa4 & 0x200) != 0) {
      pcStack_100 = (char *)0x1016dfe4;
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    pcVar9 = *(char **)(iVar7 * 0x10 + 0x24 + DAT_1051efac);
    if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) goto LAB_1016dffc;
  }
  else {
LAB_1016dffc:
    pcStack_100 = (char *)0x1016e001;
    FUN_1016c6f0();
  }
  iVar7 = 0;
  if ((_DAT_1051f01c & 0x200) != 0) {
    pcStack_100 = (char *)0x1016e018;
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f024) != 0) {
    pcStack_100 = (char *)0x1016e02f;
    FUN_1016cde0();
  }
  iVar7 = 0;
  if ((_DAT_1051f1fc & 0x200) != 0) {
    pcStack_100 = (char *)0x1016e046;
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f204) != 0) {
    iVar7 = 0;
    if ((_DAT_1051f094 & 0x200) != 0) {
      pcStack_100 = (char *)0x1016e06f;
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    pcVar9 = *(char **)(iVar7 * 0x10 + 0x2c + DAT_1051f09c);
    iVar7 = 0;
    if ((_DAT_1051f094 & 0x200) != 0) {
      pcStack_100 = (char *)0x1016e097;
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    pcStack_100 = *(char **)(iVar7 * 0x10 + 0x2c + DAT_1051f09c);
    pcStack_108 = (char *)0x0;
    pcStack_10c = (char *)0x0;
    piStack_110 = (int *)0x103c4bfc;
    uStack_114 = 0x1016e0c6;
    pcStack_104 = pcVar9;
    FUN_1016ce40();
  }
  iVar7 = 0;
  if ((_DAT_1051f10c & 0x200) != 0) {
    pcStack_100 = (char *)0x1016e0e0;
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f114) != 0) {
    pcStack_100 = (char *)0x1016e102;
    piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar8 != (int *)0x0) {
      pcStack_100 = (char *)0x1016e111;
      (**(code **)(*piVar8 + 8))();
    }
    pcStack_100 = (char *)0x0;
    pcStack_104 = "j";
    (**(code **)(*piVar8 + 0x1ac))();
    pcStack_104 = (char *)0x0;
    pcStack_108 = (char *)0x1016e126;
    FUN_1016d150();
    pcStack_108 = (char *)0x1;
    pcStack_10c = (char *)0x1016e12d;
    FUN_1016d150();
    pcStack_104 = (char *)0x1016e13c;
    (**(code **)(*piVar8 + 0x1b4))();
    pcStack_104 = (char *)0x1016e145;
    (**(code **)(*piVar8 + 0xc))();
    pcStack_104 = (char *)0x1016e14e;
    (**(code **)(*piVar8 + 4))();
  }
  if ((DAT_1051f454 & 0x1000) == 0) {
    iVar7 = 0;
    if ((DAT_1051f454 & 0x200) != 0) {
      pcStack_100 = (char *)0x1016e176;
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    pcVar9 = *(char **)(iVar7 * 0x10 + 0x24 + DAT_1051f45c);
    if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) goto LAB_1016e1bf;
  }
  else {
    pcVar9 = "FCVAR_NEVER_AS_STRING";
  }
  iVar7 = 0;
  if ((_DAT_1051f4cc & 0x200) != 0) {
    pcStack_100 = (char *)0x1016e1a5;
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  pcStack_100 = *(char **)(iVar7 * 0x10 + 0x2c + DAT_1051f4d4);
  pcStack_108 = (char *)0x1016e1bc;
  pcStack_104 = pcVar9;
  FUN_1016d4d0();
LAB_1016e1bf:
  iVar7 = 0;
  if ((_DAT_1051f79c & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f7a4) != 0) {
    (**(code **)(*DAT_104f31cc + 0x44))();
  }
  iVar7 = 0;
  if ((_DAT_1051f544 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f54c) == 0) {
    return;
  }
  uStack_210 = 0;
  uStack_214 = 1;
  pcStack_218 = "Other textures";
  pcStack_21c = "vgui/white";
  puStack_220 = (undefined1 *)0x1016d8a8;
  iVar7 = (**(code **)(*DAT_10562cc8 + 0x11c))();
  puStack_220 = auStack_200;
  puStack_224 = auStack_1fc;
  fStack_228 = 2.9749265e-29;
  (**(code **)(*DAT_10562cc8 + 0x78))();
  fStack_228 = 2.9749313e-29;
  piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar8 != (int *)0x0) {
    fStack_228 = 2.9749358e-29;
    (**(code **)(*piVar8 + 8))();
  }
  fStack_228 = 0.0;
  iStack_22c = iVar7;
  (**(code **)(*piVar8 + 0x24))();
  piVar2 = (int *)(**(code **)(*piVar8 + 0xe0))(1,0);
  FUN_1001e2e0();
  iVar7 = FUN_10323720();
  fStack_228 = (float)iVar7;
  iVar3 = FUN_10323720();
  puStack_224 = (undefined1 *)iVar3;
  FUN_1001e790(piVar2,5,4);
  fStack_228 = (float)(int)fStack_228;
  *pfStack_6c = fStack_228;
  puStack_224 = (undefined1 *)(float)(int)puStack_224;
  pfStack_6c[1] = (float)puStack_224;
  pfStack_6c[2] = 0.0;
  *puStack_64 = 0;
  puStack_64[1] = 0;
  FUN_1006f750(0x3f800000,0,0,0x3f800000);
  FUN_1001e0e0();
  iStack_22c = (int)pcStack_21c - iVar7;
  *pfStack_6c = (float)iStack_22c;
  pfStack_6c[1] = (float)puStack_224;
  pfStack_6c[2] = 0.0;
  *puStack_64 = 0;
  puStack_64[1] = 0;
  FUN_1006f750(0x3f800000,0,0,0x3f800000);
  FUN_1001e0e0();
  iStack_22c = (int)pcStack_21c - iVar7;
  *pfStack_6c = (float)iStack_22c;
  pfStack_6c[1] = (float)((int)puStack_220 - iVar3);
  pfStack_6c[2] = 0.0;
  *puStack_64 = 0;
  puStack_64[1] = 0;
  FUN_1006f750(0x3f800000,0,0,0x3f800000);
  FUN_1001e0e0();
  iStack_22c = (int)puStack_220 - iVar3;
  *pfStack_6c = fStack_228;
  pfStack_6c[1] = (float)iStack_22c;
  pfStack_6c[2] = 0.0;
  *puStack_64 = 0;
  puStack_64[1] = 0;
  FUN_1006f750(0x3f800000,0,0,0x3f800000);
  FUN_1001e0e0();
  if (cStack_15c != '\0') {
    uVar4 = FUN_1001e460(uStack_160,uStack_74);
    FUN_1001e1c0(uStack_160,uVar4);
  }
  (**(code **)(*piStack_164 + 0x50))(uStack_74,uStack_140,&pcStack_218);
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_170 = 0;
  (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
  iVar5 = FUN_10323720();
  iVar7 = iVar5;
  iVar6 = FUN_10323720();
  iVar3 = iVar6;
  FUN_1001e790(piVar2,5,4);
  fVar10 = (float)iVar7;
  *pfStack_80 = fVar10;
  fVar11 = (float)iVar3;
  pfStack_80[1] = fVar11;
  pfStack_80[2] = 0.0;
  *puStack_78 = 0;
  puStack_78[1] = 0;
  FUN_1006f750(0x3f800000,0x3f800000,0,0x3f800000);
  FUN_1001e0e0();
  *pfStack_80 = (float)-iVar5;
  pfStack_80[1] = fVar11;
  pfStack_80[2] = 0.0;
  *puStack_78 = 0;
  puStack_78[1] = 0;
  FUN_1006f750(0x3f800000,0x3f800000,0,0x3f800000);
  FUN_1001e0e0();
  *pfStack_80 = (float)-iVar5;
  pfStack_80[1] = (float)-iVar6;
  pfStack_80[2] = 0.0;
  *puStack_78 = 0;
  puStack_78[1] = 0;
  FUN_1006f750(0x3f800000,0x3f800000,0,0x3f800000);
  FUN_1001e0e0();
  *pfStack_80 = fVar10;
  pfStack_80[1] = (float)-iVar6;
  pfStack_80[2] = 0.0;
  *puStack_78 = 0;
  puStack_78[1] = 0;
  FUN_1006f750(0x3f800000,0x3f800000,0,0x3f800000);
  FUN_1001e0e0();
  if ((char)uStack_170 != '\0') {
    uVar4 = FUN_1001e460(uStack_174,uStack_88);
    FUN_1001e1c0(uStack_174,uVar4);
  }
  (**(code **)(*piStack_178 + 0x50))(uStack_88,uStack_154,&iStack_22c);
  uStack_168 = 0;
  piStack_164 = (int *)0x0;
  uStack_184 = 0;
  (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
  FUN_1001e280();
  (**(code **)(*piVar8 + 0xc))();
  (**(code **)(*piVar8 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1016e240(void)

{
  return (float10)_DAT_1051f820;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016e250(undefined1 param_1,undefined4 param_2)

{
  _DAT_1051f824 = param_2;
  DAT_1051f819 = param_1;
  return;
}



void FUN_1016e270(undefined1 param_1)

{
  DAT_1051f81a = param_1;
  return;
}



void FUN_1016e280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 *)(&DAT_1051f828 + iVar1 * 4) = param_1;
  *(undefined4 *)(&DAT_1051f830 + iVar1 * 4) = param_2;
  *(undefined4 *)(&DAT_104b7194 + iVar1 * 4) = param_3;
  *(undefined4 *)(&DAT_104b719c + iVar1 * 4) = param_4;
  *(undefined4 *)(&DAT_1051f838 + iVar1 * 4) = param_5;
  *(undefined4 *)(&DAT_1051f840 + iVar1 * 4) = param_6;
  return;
}



undefined4 __thiscall FUN_1016e2e0(uint param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_1 & 0xffffff;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$c0_x",(int)&uStack_4 + 3,0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1016e310(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0xc))(_DAT_104b71a4);
  }
  return;
}



undefined4 __thiscall FUN_1016e330(uint param_1,int *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_b2 [6];
  undefined4 uStack_ac;
  char *pcStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  char *pcStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  char *pcStack_78;
  int iStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  char *pcStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  char *pcStack_48;
  int iStack_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  char *pcStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_4;
  
  uStack_10 = 0;
  iStack_14 = (int)&uStack_4 + 3;
  pcStack_18 = "$AAInternal1";
  uStack_4 = param_1 & 0xffffff;
  uStack_1c = 0x1016e353;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_1c = 0;
  iStack_20 = (int)&uStack_10 + 3;
  *(undefined4 *)(param_1 + 4) = uVar1;
  pcStack_24 = "$AAInternal3";
  uStack_28 = 0x1016e36b;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_28 = 0;
  iStack_2c = (int)&uStack_1c + 3;
  *(undefined4 *)(param_1 + 8) = uVar1;
  pcStack_30 = "$AAInternal2";
  uStack_34 = 0x1016e383;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_34 = 0;
  iStack_38 = (int)&uStack_28 + 3;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  pcStack_3c = "$bloomEnable";
  uStack_40 = 0x1016e39b;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_40 = 0;
  iStack_44 = (int)&uStack_34 + 3;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  pcStack_48 = "$bloomAmount";
  uStack_4c = 0x1016e3b3;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_4c = 0;
  iStack_50 = (int)&uStack_40 + 3;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  pcStack_54 = "$colCorrectEnable";
  uStack_58 = 0x1016e3cb;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_58 = 0;
  iStack_5c = (int)&uStack_4c + 3;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  pcStack_60 = "$colCorrect_NumLookups";
  uStack_64 = 0x1016e3e3;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_64 = 0;
  iStack_68 = (int)&uStack_58 + 3;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  pcStack_6c = "$colCorrect_DefaultWeight";
  uStack_70 = 0x1016e3fb;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_70 = 0;
  iStack_74 = (int)&uStack_64 + 3;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  pcStack_78 = "$colCorrect_LookupWeights";
  uStack_7c = 0x1016e413;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_7c = 0;
  iStack_80 = (int)&uStack_70 + 3;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  pcStack_84 = "$localContrastScale";
  uStack_88 = 0x1016e42b;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_88 = 0;
  iStack_8c = (int)&uStack_7c + 3;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  pcStack_90 = "$localContrastEdgeScale";
  uStack_94 = 0x1016e443;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_94 = 0;
  iStack_98 = (int)&uStack_88 + 3;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  pcStack_9c = "$localContrastVignetteStart";
  uStack_a0 = 0x1016e45b;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_a0 = 0;
  iStack_a4 = (int)&uStack_94 + 3;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  pcStack_a8 = "$localContrastVignetteEnd";
  uStack_ac = 0x1016e473;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uStack_ac = 0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$blurredVignetteScale",(int)&uStack_ac + 3,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$fadeToBlackScale",auStack_b2 + -3,0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1016e4d0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x30))(&DAT_1051f848,4);
  }
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x30))(&DAT_1051f858,4);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x30))(&DAT_1051f868,4);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(DAT_104b71a8);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(_DAT_104b71ac);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(undefined4 *)(&DAT_1051f828 + iVar1 * 4));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))(*(undefined4 *)(&DAT_1051f830 + iVar1 * 4));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(undefined4 *)(&DAT_104b7194 + iVar1 * 4));
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0xc))(*(undefined4 *)(&DAT_104b719c + iVar1 * 4));
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x10))(0.0 < *(float *)(&DAT_1051f838 + iVar1 * 4));
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))(*(undefined4 *)(&DAT_1051f838 + iVar1 * 4));
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0xc))(*(undefined4 *)(&DAT_1051f840 + iVar1 * 4));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016e630(float *param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 1.0 / (param_3 * 0.25);
  fVar4 = fVar3 * (*param_1 + 0.5);
  fVar1 = 1.0 / (param_4 * 0.25);
  fVar2 = fVar1 * (param_1[1] + 0.5);
  _DAT_1051f870 = ((1.0 / param_3) * (param_2[2] - *param_2)) / (fVar3 * (param_1[2] - *param_1));
  _DAT_1051f874 =
       ((1.0 / param_4) * (param_2[3] - param_2[1])) / (fVar1 * (param_1[3] - param_1[1]));
  _DAT_1051f868 = (1.0 - _DAT_1051f870) * fVar4 + ((1.0 / param_3) * (*param_2 + 0.5) - fVar4);
  _DAT_1051f86c = fVar2 * (1.0 - _DAT_1051f874) + ((1.0 / param_4) * (param_2[1] + 0.5) - fVar2);
  return;
}



void FUN_1016e770(int param_1,undefined4 param_2,int param_3)

{
  int *unaff_ESI;
  int unaff_EDI;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*unaff_ESI + 0x1b0))();
  (**(code **)(*unaff_ESI + 0x18))(0);
  (**(code **)(*unaff_ESI + 0x98))();
  iVar3 = 0;
  (**(code **)(*unaff_ESI + 0x120))(0,0,0);
  (**(code **)(*unaff_ESI + 0x30))(1,1,0);
  DAT_10521b90 = DAT_10521b90 + 1 & 0x3f;
  (**(code **)(*unaff_ESI + 0x98))
            (iVar3 / 2 + DAT_10521b90 + unaff_EDI,param_3 / 2 + param_1,0x20,0x20);
  (**(code **)(*unaff_ESI + 0x120))(0xff,0xff,0xff);
  (**(code **)(*unaff_ESI + 0x30))(1,1,0);
  iVar3 = param_1 + 0x40;
  (**(code **)(*unaff_ESI + 0x98))(unaff_EDI + 0x40,iVar3,0x20,0x20);
  (**(code **)(*unaff_ESI + 0x30))(1,1,0);
  iVar2 = param_1 + 0x40;
  (**(code **)(*unaff_ESI + 0x98))(unaff_EDI + -0x60 + iVar3,iVar2,0x20,0x20);
  (**(code **)(*unaff_ESI + 0x30))(1,1,0);
  uVar1 = 0x20;
  (**(code **)(*unaff_ESI + 0x98))(iVar2,param_3 + -0x60 + param_1,0x20,0x20);
  (**(code **)(*unaff_ESI + 0x30))(1,1,0);
  (**(code **)(*unaff_ESI + 0x98))(uVar1,unaff_EDI + -0x60 + param_3,0x20,0x20);
  (**(code **)(*unaff_ESI + 0x30))(1,1,0);
                    // WARNING: Could not recover jumptable at 0x1016e8e5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*unaff_ESI + 0x1b4))();
  return;
}



void __fastcall FUN_1016e8f0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  
  fVar1 = (*in_EAX + in_EAX[2]) * 0.5;
  fVar4 = (in_EAX[3] + in_EAX[1]) * 0.5;
  fVar2 = (in_EAX[2] - *in_EAX) * 0.5;
  fVar3 = (in_EAX[3] - in_EAX[1]) * 0.5;
  *in_EAX = fVar1 - *param_1 * fVar2;
  in_EAX[1] = fVar4 - param_1[1] * fVar3;
  in_EAX[2] = fVar2 * *param_1 + fVar1;
  in_EAX[3] = fVar4 + param_1[1] * fVar3;
  return;
}



bool __thiscall FUN_1016e940(uint param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_4;
  
  iVar2 = (int)&uStack_4 + 3;
  uStack_4 = param_1 & 0xffffff;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$MotionBlurInternal",iVar2,0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return (char)((uint)iVar2 >> 0x18) != '\0';
}



void __fastcall FUN_1016e970(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x30))(&DAT_1051f878,4);
  }
  return;
}



uint __fastcall FUN_1016e9c0(int *param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 unaff_ESI;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_4;
  
  if ((param_1 == (int *)0x0) || (in_EAX == 0)) {
    return 0;
  }
  uVar3 = 1;
  uVar2 = (int)&uStack_4 + 3;
  uStack_4 = (uint)param_1 & 0xffffff;
  piVar1 = (int *)(**(code **)(*param_1 + 0x2c))();
  if ((char)(uVar2 >> 0x18) != '\0') {
    (**(code **)(*piVar1 + 0xc))(unaff_ESI,uVar2,uVar3);
  }
  return uVar2 >> 0x18;
}



uint __fastcall FUN_1016ea10(int *param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 unaff_ESI;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_4;
  
  if ((param_1 == (int *)0x0) || (in_EAX == 0)) {
    return 0;
  }
  uVar3 = 1;
  uVar2 = (int)&uStack_4 + 3;
  uStack_4 = (uint)param_1 & 0xffffff;
  piVar1 = (int *)(**(code **)(*param_1 + 0x2c))();
  if ((char)(uVar2 >> 0x18) != '\0') {
    (**(code **)(*piVar1 + 0x10))(unaff_ESI,uVar2,uVar3);
  }
  return uVar2 >> 0x18;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __thiscall FUN_1016ea50(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float10 fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  iVar4 = 0;
  if ((_DAT_105205bc & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_105205c4) == 1) {
    iVar4 = 0;
    piVar5 = (int *)(param_1 + 0x2c);
    iVar7 = 4;
    do {
      if ((piVar5[-0xb] == 3) || (piVar5[-0xb] == 2)) {
        iVar4 = iVar4 + piVar5[-7];
      }
      if ((*piVar5 == 3) || (*piVar5 == 2)) {
        iVar4 = iVar4 + piVar5[4];
      }
      if ((piVar5[0xb] == 3) || (piVar5[0xb] == 2)) {
        iVar4 = iVar4 + piVar5[0xf];
      }
      if ((piVar5[0x16] == 3) || (piVar5[0x16] == 2)) {
        iVar4 = iVar4 + piVar5[0x1a];
      }
      piVar5 = piVar5 + 0x2c;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (iVar4 != 0) {
      fVar10 = (float10)0;
      iVar7 = 0xf;
      pfVar6 = (float *)(param_1 + 0x2ac);
      fVar11 = fVar10;
      do {
        if ((pfVar6[-6] != 4.2039e-45) && (pfVar6[-6] != 2.8026e-45)) break;
        fVar8 = (float10)param_2 * (float10)0.01 - fVar11;
        fVar9 = (float10)(int)pfVar6[-2] / (float10)iVar4;
        fVar2 = *pfVar6;
        pfVar1 = pfVar6 + -1;
        if (fVar8 <= fVar9) {
          if ((float10)0 <= (float10)param_3) {
            fVar11 = (float10)param_3 * (float10)0.01;
            if (((float10)*(float *)(iVar7 * 0x2c + 0x14 + param_1) <= fVar11) &&
               (fVar3 = (float10)*(float *)(iVar7 * 0x2c + param_1 + 0x18),
               (!NAN(fVar11) && !NAN(fVar3)) && fVar11 < fVar3 != (fVar11 == fVar3))) {
              return fVar11;
            }
          }
          param_1 = iVar7 * 0x2c + param_1;
          fVar10 = (float10)1 - (fVar10 + ((float10)fVar2 - (float10)*pfVar1) * (fVar8 / fVar9));
          if (fVar10 <= (float10)*(float *)(param_1 + 0x18)) {
            fVar11 = fVar10;
          }
          else {
            fVar11 = (float10)*(float *)(param_1 + 0x18);
          }
          if ((float10)*(float *)(param_1 + 0x14) <= fVar11) {
            if (fVar10 <= (float10)*(float *)(param_1 + 0x18)) {
              return fVar10;
            }
            return (float10)*(float *)(param_1 + 0x18);
          }
          return (float10)*(float *)(param_1 + 0x14);
        }
        iVar7 = iVar7 + -1;
        pfVar6 = pfVar6 + -0xb;
        fVar11 = fVar9 + fVar11;
        fVar10 = ((float10)fVar2 - (float10)*pfVar1) + fVar10;
      } while (-1 < iVar7);
    }
  }
  return (float10)-1.0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1016ebe0(void)

{
  int iVar1;
  
  if (DAT_1051f802 != '\0') {
    return (float10)_DAT_1051f80c;
  }
  iVar1 = 0;
  if ((_DAT_1051f89c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1051f8a4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016ec20(float *param_1)

{
  float fVar1;
  int iVar2;
  float *unaff_EDI;
  
  if ((DAT_1051f800 == '\0') || (fVar1 = _DAT_1051f804, _DAT_1051f804 <= 0.0)) {
    iVar2 = 0;
    if ((_DAT_1051fdc4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1051fdcc);
  }
  *param_1 = fVar1;
  if ((DAT_1051f801 == '\0') || (fVar1 = _DAT_1051f808, _DAT_1051f808 <= 0.0)) {
    iVar2 = 0;
    if ((_DAT_1051fd4c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1051fd54);
  }
  *unaff_EDI = fVar1;
  iVar2 = 0;
  if ((_DAT_1051ffa4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051ffac) != 0) {
    *unaff_EDI = 100.0;
    *param_1 = 0.0;
  }
  if (*unaff_EDI < *param_1) {
    *unaff_EDI = *param_1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1016ed00(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  char *_Str2;
  int iStack_14;
  char *apcStack_c [3];
  
  iVar3 = 0;
  if ((_DAT_105205bc & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (DAT_104b71b4 != *(int *)((iVar3 + 3) * 0x10 + DAT_105205c4)) {
    iVar3 = 0;
    if ((_DAT_105205bc & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    DAT_104b71b4 = *(int *)((iVar3 + 3) * 0x10 + DAT_105205c4);
    if (DAT_104f319c == (int *)0x0) {
      DAT_104b71b4 = -1;
    }
    else if (DAT_104b71b0 == '\x01') {
      DAT_104b71b0 = '\0';
      apcStack_c[0] = "dod";
      apcStack_c[1] = "cstrike";
      apcStack_c[2] = "lostcoast";
      iVar3 = 0;
      do {
        pcVar4 = (char *)(**(code **)(*DAT_104f319c + 0x8c))();
        pcVar1 = pcVar4 + 1;
        do {
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        _Str2 = apcStack_c[iVar3];
        pcVar7 = _Str2;
        do {
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        if ((uint)((int)pcVar7 - (int)(_Str2 + 1)) <= (uint)((int)pcVar4 - (int)pcVar1)) {
          pcVar4 = (char *)(**(code **)(*DAT_104f319c + 0x8c))();
          pcVar1 = pcVar4 + 1;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          pcVar7 = _Str2 + 1;
          pcVar5 = _Str2;
          do {
            cVar2 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          iVar8 = (**(code **)(*DAT_104f319c + 0x8c))();
          iVar8 = __stricmp(pcVar4 + iVar8 + (-((int)pcVar5 - (int)pcVar7) - (int)pcVar1),_Str2);
          if (iVar8 == 0) {
            FUN_102c6690(0);
            iVar3 = 0;
            if ((_DAT_105205bc & 0x200) != 0) {
              iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            DAT_104b71b4 = *(int *)((iVar3 + 3) * 0x10 + DAT_105205c4);
            break;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
    }
    iVar3 = 0;
    iVar8 = 0x1f;
    if ((_DAT_105205bc & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_105205c4) == 1) {
      iVar8 = 0x11;
    }
    *(undefined4 *)(param_1 + 0x554) = 0;
    iStack_14 = 0;
    if (iVar8 != 0) {
      iVar3 = iVar8 + -1;
      pfVar9 = (float *)(param_1 + 0x14);
      do {
        iVar6 = 0;
        pfVar9[2] = 0.0;
        pfVar9[-5] = 0.0;
        pfVar9[3] = 0.0;
        pfVar9[4] = 1.0;
        pfVar9[5] = 1.0;
        if (iStack_14 == iVar3) {
          *pfVar9 = 0.0;
          fVar12 = (float10)100000.0;
        }
        else {
          if ((_DAT_105205bc & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar6 + 3) * 0x10 + DAT_105205c4) == 0) {
            fVar10 = (float10)0.01;
            fVar12 = (float10)log2(fVar10);
            fVar12 = (float10)0.6931471805599453 * fVar12;
            fVar14 = (float10)log2((float10)1.01);
            fVar13 = (float10)1.4426950408889634 *
                     ((((float10)0.6931471805599453 * fVar14 - fVar12) * (float10)iStack_14) /
                      (float10)iVar3 + fVar12);
            fVar11 = ROUND(fVar13);
            fVar13 = (float10)f2xm1(fVar13 - fVar11);
            fVar11 = (float10)fscale((float10)1 + fVar13,fVar11);
            *pfVar9 = (float)(fVar11 - fVar10);
            fVar14 = (float10)1.4426950408889634 *
                     ((((float10)0.6931471805599453 * fVar14 - fVar12) * (float10)(iStack_14 + 1)) /
                      (float10)iVar3 + fVar12);
            fVar12 = ROUND(fVar14);
            fVar14 = (float10)f2xm1(fVar14 - fVar12);
            fVar12 = (float10)fscale((float10)1 + fVar14,fVar12);
            fVar12 = fVar12 - fVar10;
          }
          else {
            fVar14 = (float10)iStack_14 / (float10)iVar3;
            *pfVar9 = (float)fVar14;
            fVar12 = (float10)(iStack_14 + 1) / (float10)iVar3;
            pfVar9[1] = (float)fVar12;
            if ((float10)0 < fVar14) {
              fVar14 = (float10)FUN_10324df0();
              fVar12 = (float10)(float)fVar12;
            }
            *pfVar9 = (float)fVar14;
            if ((float10)0 < fVar12) {
              fVar12 = (float10)FUN_10324df0();
            }
          }
        }
        iStack_14 = iStack_14 + 1;
        pfVar9[1] = (float)fVar12;
        pfVar9 = pfVar9 + 0xb;
      } while (iStack_14 < iVar8);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016f050(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *unaff_ESI;
  float unaff_retaddr;
  float local_4;
  
  if (((uint)param_1 & 0x7f800000) == 0x7f800000) {
    return;
  }
  iVar3 = 0;
  if ((_DAT_10520ed4 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_4 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10520edc);
  iVar3 = 0;
  if ((_DAT_1052079c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_105207a4) == 1) {
    local_4 = 1.0;
  }
  else if (local_4 <= 0.0) {
    if (DAT_1051f819 != '\0') {
      if ((_DAT_1051f824 <= param_3) && (param_3 = _DAT_1051f824, _DAT_1051f824 < param_2)) {
        param_3 = param_2;
      }
      FUN_102c6670(param_3);
      (**(code **)(*unaff_ESI + 0x254))(param_3);
      return;
    }
    FUN_102c6670(param_1);
    (**(code **)(*unaff_ESI + 600))(param_1);
    _DAT_1051f820 = unaff_retaddr;
    if (DAT_1051f81c < 10) {
      *(float *)(&DAT_104b716c + DAT_1051f81c * 4) = unaff_retaddr;
      DAT_1051f81c = DAT_1051f81c + 1;
    }
    else {
      _DAT_104b716c = _DAT_104b7170;
      _DAT_104b7170 = _DAT_104b7174;
      _DAT_104b7174 = _DAT_104b7178;
      _DAT_104b7178 = _DAT_104b717c;
      _DAT_104b717c = _DAT_104b7180;
      _DAT_104b7180 = _DAT_104b7184;
      _DAT_104b7184 = _DAT_104b7188;
      _DAT_104b7188 = _DAT_104b718c;
      _DAT_104b718c = _DAT_104b7190;
      _DAT_104b7190 = unaff_retaddr;
    }
    if (DAT_1051f81c != 10) {
      return;
    }
    fVar1 = (_DAT_104b7190 * 0.8 +
            _DAT_104b718c * 0.6 +
            _DAT_104b7188 * 0.4 +
            _DAT_104b7184 * 0.2 +
            _DAT_104b7180 * 0.0 +
            _DAT_104b717c * 0.2 +
            _DAT_104b7178 * 0.4 + _DAT_104b7174 * 0.6 + _DAT_104b7170 * 0.8 + _DAT_104b716c * 1.0) *
            0.19999999;
    fVar2 = fVar1;
    if (fVar1 < param_1) {
      fVar2 = param_1;
    }
    if ((fVar2 <= param_2) && (param_2 = fVar1, fVar1 < param_1)) {
      param_2 = param_1;
    }
    (**(code **)(*unaff_ESI + 600))(param_2);
    _DAT_1051f820 = local_4;
    FUN_102c6670(local_4);
    return;
  }
  FUN_102c6670(local_4);
  (**(code **)(*unaff_ESI + 0x254))(local_4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016f3e0(char param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == '\0') {
    _DAT_1051f848 = 0;
    return;
  }
  _DAT_1051f848 = param_2;
  iVar1 = 0;
  if ((_DAT_105210cc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  _DAT_1051f84c = 1.0 - *(float *)(iVar1 * 0x10 + 0x2c + DAT_105210d4);
  iVar1 = 0;
  if ((_DAT_10520fdc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  _DAT_1051f850 = (float)*(int *)((iVar1 + 3) * 0x10 + DAT_10520fe4);
  iVar1 = 0;
  if ((_DAT_105211bc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  _DAT_1051f854 = (float)*(int *)((iVar1 + 3) * 0x10 + DAT_105211c4);
  iVar1 = 0;
  if ((_DAT_10521054 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  _DAT_1051f858 = *(undefined4 *)(iVar1 * 0x10 + 0x2c + DAT_1052105c);
  iVar1 = 0;
  if ((_DAT_10521144 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  _DAT_1051f85c = *(undefined4 *)(iVar1 * 0x10 + 0x2c + DAT_1052114c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1016f4e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 char param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  _DAT_104b71ac = param_8;
  DAT_104b71a8 = (uint)(param_5 != '\0');
  FUN_1016f3e0(param_4,param_7);
  iVar1 = (**(code **)(*DAT_10562cd8 + 0x80))();
  if (iVar1 == 2) {
    FUN_1016e630(param_1,param_2,*param_3,param_3[1]);
    (**(code **)(*DAT_10562cc8 + 0x11c))("dev/engine_post","Other textures",1,0);
    return;
  }
  iVar1 = (**(code **)(*DAT_104f319c + 0xbc))();
  if (iVar1 < 0x51) {
    _DAT_104b71a4 = param_8;
    (**(code **)(*DAT_10562cc8 + 0x11c))("dev/bloomadd","Other textures",1,0);
    return;
  }
  FUN_1016e630(param_1,param_2,*param_3,param_3[1]);
  (**(code **)(*DAT_10562cc8 + 0x11c))("dev/engine_post","Other textures",1,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_1016f680(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0xbc))(param_1);
  if (iVar2 < 0x50) {
    return (float10)0;
  }
  iVar2 = (**(code **)(*DAT_10562cd8 + 0x80))();
  iVar3 = 0;
  if ((_DAT_1051f914 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_1051f91c);
  cVar1 = (**(code **)(*DAT_104f319c + 0x194))();
  iVar4 = 0;
  if ((_DAT_1052001c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar4 = *(int *)((iVar4 + 3) * 0x10 + DAT_10520024);
  iVar5 = 0;
  if ((_DAT_10520094 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar5 = *(int *)((iVar5 + 3) * 0x10 + DAT_1052009c);
  iVar6 = 0;
  if ((_DAT_1051044c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar6 = *(int *)((iVar6 + 3) * 0x10 + DAT_10510454);
  iVar7 = 0;
  if ((_DAT_1052079c & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar9 = 0.0;
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_105207a4) != 1 &&
      (iVar6 == 0 && (iVar5 == 0 && (iVar4 != 0 || cVar1 != '\0' && 0 < iVar3)))) {
    iVar3 = 0;
    if ((_DAT_1051f98c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar9 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1051f994);
    fVar8 = (float10)FUN_1016ebe0();
    fVar8 = ((float10)1 - (float10)fVar9) * (float10)_DAT_104b7230 + fVar8 * (float10)fVar9;
    _DAT_104b7230 = (float)fVar8;
    fVar9 = (float)fVar8;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
    if ((_DAT_105202ec & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar9 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_105202f4) * fVar9;
  }
  iVar2 = 0;
  if ((_DAT_10520364 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1052036c) * (float10)fVar9;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1016f850(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105217e4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105217ec) == 0) {
    return (float10)_DAT_104b7158;
  }
  iVar1 = 0;
  if ((_DAT_1052185c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10521864);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1016f8b0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105217e4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105217ec) == 0) {
    return (float10)_DAT_104b715c;
  }
  iVar1 = 0;
  if ((_DAT_105218d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_105218dc);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1016f910(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105217e4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105217ec) == 0) {
    return (float10)_DAT_104b7160;
  }
  iVar1 = 0;
  if ((_DAT_1052194c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10521954);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1016f970(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105217e4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105217ec) == 0) {
    return (float10)_DAT_104b7164;
  }
  iVar1 = 0;
  if ((_DAT_105219c4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_105219cc);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1016f9d0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105217e4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105217ec) == 0) {
    return (float10)_DAT_1051f814;
  }
  iVar1 = 0;
  if ((_DAT_10521a3c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10521a44);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1016fa30(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105217e4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105217ec) == 0) {
    return (float10)_DAT_104b7168;
  }
  iVar1 = 0;
  if ((_DAT_10521ab4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10521abc);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_1016fa90(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*DAT_1051dfc0 + 0x34))();
  if (iVar2 != 0) {
    iVar3 = (**(code **)(*DAT_10562cd8 + 0x80))();
    if (iVar3 == 2) {
      iVar3 = (**(code **)(*DAT_10562cd8 + 0x44))();
      if (0x59 < iVar3) {
        cVar1 = (**(code **)(*DAT_10562cd8 + 0x88))();
        if (cVar1 != '\0') {
          if ((*(byte *)(iVar2 + 0xbc) & 8) != 0) {
            return true;
          }
          iVar2 = 0;
          if ((_DAT_1052176c & 0x200) != 0) {
            iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar2 + 3) * 0x10 + DAT_10521774) != 0) {
            iVar2 = 0;
            if ((_DAT_105217e4 & 0x200) != 0) {
              iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (*(int *)((iVar2 + 3) * 0x10 + DAT_105217ec) == 0) {
              return (bool)DAT_1051f803;
            }
            iVar2 = 0;
            if ((_DAT_1052176c & 0x200) != 0) {
              iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            return *(int *)((iVar2 + 3) * 0x10 + DAT_10521774) != 0;
          }
        }
      }
    }
  }
  return false;
}



void __fastcall FUN_1016fb90(int param_1)

{
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined1 *)(param_1 + 0x24),*(undefined1 *)(param_1 + 0x25));
  return;
}



void FUN_1016fbc0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *unaff_EDI;
  
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  (**(code **)(*piVar2 + 0x18))();
  if (unaff_EDI != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(*unaff_EDI + 0x10))();
    uVar3 = (**(code **)(*unaff_EDI + 0xc))(uVar3);
    (**(code **)(iVar1 + 0x98))(0,0,uVar3);
  }
  (**(code **)(*piVar2 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1016fc27. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1016fc30(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  char *pcStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int ****ppppiStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int ***pppiStack_a0;
  char *pcStack_9c;
  char *pcStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  char *pcStack_88;
  int iStack_84;
  int iStack_80;
  char *pcStack_7c;
  char *pcStack_78;
  float fStack_74;
  float fStack_70;
  char *pcStack_6c;
  undefined1 *puStack_68;
  undefined1 *puStack_64;
  int **ppiStack_60;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [56];
  
  ppiStack_60 = (int **)0x1016fc49;
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    ppiStack_60 = (int **)0x1016fc58;
    (**(code **)(*piVar1 + 8))();
  }
  if (param_1[1] == 0) {
    ppiStack_60 = (int **)0x1016fc6a;
    iVar2 = (**(code **)(*piVar1 + 0x138))();
    param_1[1] = iVar2;
  }
  ppiStack_60 = &piStack_44;
  puStack_64 = auStack_40;
  puStack_68 = auStack_38;
  pcStack_6c = auStack_3c;
  fStack_70 = 2.9776842e-29;
  (**(code **)(*piVar1 + 0x9c))();
  fStack_70 = 0.0;
  fStack_74 = 1.4013e-45;
  pcStack_78 = "Other textures";
  pcStack_7c = "dev/lumcompare";
  iStack_80 = 0x1016fce1;
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  iStack_80 = 1;
  iStack_84 = 0;
  pcStack_88 = "$C0_X";
  iStack_8c = 0x1016fcf9;
  piStack_44 = piVar3;
  piVar4 = (int *)(**(code **)(*piVar3 + 0x2c))();
  iStack_8c = (int)fStack_74;
  iStack_90 = 0x1016fd0a;
  (**(code **)(*piVar4 + 0xc))();
  iStack_90 = 1;
  uStack_94 = 0;
  pcStack_98 = "$C0_Y";
  pcStack_9c = (char *)0x1016fd1c;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))();
  pcStack_9c = pcStack_88;
  pppiStack_a0 = (int ***)0x1016fd2d;
  (**(code **)(*piVar3 + 0xc))();
  pcStack_6c = pcStack_7c + iStack_80 + -1;
  pppiStack_a0 = (int ***)0x1016fd57;
  pcStack_88 = (char *)FUN_10323720();
  pppiStack_a0 = (int ***)0x1016fd67;
  iVar2 = FUN_10323720();
  pcStack_6c = pcStack_78 + iStack_84 + -1;
  pppiStack_a0 = (int ***)0x1016fd93;
  iStack_8c = FUN_10323720();
  pppiStack_a0 = (int ***)0x1016fda3;
  iVar5 = FUN_10323720();
  iVar6 = 0;
  if (DAT_1051f818 == '\0') {
    if ((_DAT_105203dc & 0x200) != 0) {
      pppiStack_a0 = (int ***)0x1016fe1d;
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_74 = (1.0 - *(float *)(iVar6 * 0x10 + 0x2c + DAT_105203e4)) * 0.5;
    if ((_DAT_10520454 & 0x200) != 0) {
      pppiStack_a0 = (int ***)0x1016fe51;
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
  }
  else {
    if ((_DAT_105204cc & 0x200) != 0) {
      pppiStack_a0 = (int ***)0x1016fdc8;
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_74 = (1.0 - *(float *)(iVar6 * 0x10 + 0x2c + DAT_105204d4)) * 0.5;
    if ((_DAT_10520544 & 0x200) != 0) {
      pppiStack_a0 = (int ***)0x1016fdfc;
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
  }
  fStack_70 = (float)((iVar2 - (int)pcStack_88) + 1);
  pppiStack_a0 = (int ***)0x1016fe80;
  pcStack_6c = (char *)FUN_10323720();
  fStack_74 = (float)((iVar5 - iStack_8c) + 1);
  pppiStack_a0 = (int ***)0x1016fe9a;
  puStack_68 = (undefined1 *)FUN_10323720();
  param_1[3] = (int)fStack_74 * (int)fStack_70;
  piStack_44 = (int *)0xffffffff;
  iVar6 = 0;
  ppiStack_60 = (int **)((uint)ppiStack_60 & 0xffffff00);
  if ((_DAT_1051fc5c & 0x200) != 0) {
    pppiStack_a0 = (int ***)0x1016fef6;
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051fc64) == 0) {
    pppiStack_a0 = (int ***)param_1[1];
    pcVar8 = *(code **)(*piVar1 + 0x140);
  }
  else {
    piStack_44 = (int *)0x1;
    ppiStack_60 = (int **)CONCAT31(ppiStack_60._1_3_,1);
    pcVar8 = *(code **)(*piVar1 + 0x1d0);
    pppiStack_a0 = &ppiStack_60;
  }
  uStack_a4 = 0x1016ff50;
  (*pcVar8)();
  iStack_d4 = iStack_8c + (int)fStack_70;
  fStack_b8 = (float)(iVar5 - (int)pcStack_6c);
  iStack_d0 = iStack_90 + (int)pcStack_6c;
  uStack_a4 = 1;
  uStack_a8 = 1;
  fStack_bc = (float)(iVar2 - (int)fStack_70);
  uStack_ac = 0;
  fStack_c0 = (float)iStack_d0;
  iStack_b0 = (int)pcStack_88;
  iStack_b4 = iStack_84;
  fStack_c4 = (float)iStack_d4;
  iVar5 = ((iVar5 - (int)pcStack_6c) - iStack_d0) + 1;
  iVar6 = ((iVar2 - (int)fStack_70) - iStack_d4) + 1;
  uStack_d8 = puStack_68;
  iStack_dc = 0x1016ffe1;
  iStack_cc = iVar6;
  iStack_c8 = iVar5;
  iStack_90 = iStack_d0;
  iStack_8c = iStack_d4;
  pcStack_78 = (char *)fStack_c4;
  fStack_74 = fStack_c0;
  fStack_70 = fStack_bc;
  pcStack_6c = (char *)fStack_b8;
  (**(code **)(*piVar1 + 0x19c))();
  iVar2 = 0;
  if ((_DAT_1051fc5c & 0x200) != 0) {
    iStack_dc = 0x1016fffc;
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051fc64) != 0) {
    iStack_dc = param_1[1];
    ppppiStack_e0 = (int ****)0x10170022;
    (**(code **)(*piVar1 + 0x140))();
    pppiStack_a0 = (int ***)CONCAT31(pppiStack_a0._1_3_,1);
    pcStack_88 = (char *)0x1;
    uStack_94 = 1;
    iStack_90 = 3;
    pcStack_9c = (char *)0x1;
    pcStack_98 = (char *)0x1;
    iStack_8c = 1;
    ppppiStack_e0 = &pppiStack_a0;
    uStack_e4 = 0x10170059;
    (**(code **)(*piVar1 + 0x1d0))();
    uStack_e4 = 0;
    uStack_e8 = 1;
    pcStack_ec = "Other textures";
    uVar7 = (**(code **)(*DAT_10562cc8 + 0x11c))("dev/no_pixel_write");
    (**(code **)(*piVar1 + 0x19c))
              (uVar7,iStack_dc,ppppiStack_e0,iVar6,iVar5,iStack_c8,fStack_c4,fStack_c0,fStack_bc,
               iStack_d4,uStack_d8,0,1,1);
    pcStack_ec = (char *)((uint)pcStack_ec & 0xffffff00);
    (**(code **)(*piVar1 + 0x1d0))(&pcStack_ec);
  }
  iStack_dc = param_1[1];
  ppppiStack_e0 = (int ****)0x101700e8;
  (**(code **)(*piVar1 + 0x144))();
  param_1[2] = (int)pcStack_7c;
  *param_1 = (*param_1 != 0) + 1;
  ppppiStack_e0 = (int ****)0x10170104;
  (**(code **)(*piVar1 + 0xc))();
  ppppiStack_e0 = (int ****)0x1017010d;
  (**(code **)(*piVar1 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10170120(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_4;
  
  FUN_1016ed00();
  param_1[0x155] = param_1[0x155] + 1;
  iVar1 = 0;
  local_4 = 0;
  iVar7 = 0x1f;
  if ((_DAT_105205bc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105205c4) == 1) {
    iVar7 = 0x11;
  }
  if (iVar7 != 0) {
    piVar5 = param_1;
    do {
      if (*piVar5 == 0) {
        if (local_4 < 1) {
          FUN_1016fc30(param_1[0x155]);
          local_4 = local_4 + 1;
        }
      }
      else if ((*piVar5 - 1U < 2) && (piVar5[2] + 2 < param_1[0x155])) {
        piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
        }
        iVar1 = (**(code **)(*piVar2 + 0x148))(piVar5[1]);
        if (iVar1 != -1) {
          piVar5[4] = iVar1;
          *piVar5 = 3;
        }
        (**(code **)(*piVar2 + 0xc))();
        (**(code **)(*piVar2 + 4))();
      }
      piVar5 = piVar5 + 0xb;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (0 < local_4) {
      return;
    }
  }
  while( true ) {
    iVar1 = 0;
    iVar7 = 0x1f;
    if ((_DAT_105205bc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_105205c4) == 1) {
      iVar7 = 0x11;
    }
    iVar1 = -1;
    iVar4 = 0;
    if (iVar7 == 0) break;
    iVar6 = -0x2c;
    iVar3 = 0;
    do {
      if ((*(int *)(iVar3 + (int)param_1) == 3) &&
         ((iVar1 == -1 || (*(int *)(iVar3 + 8 + (int)param_1) < *(int *)(iVar6 + 8 + (int)param_1)))
         )) {
        iVar1 = iVar4;
        iVar6 = iVar3;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x2c;
    } while (iVar4 < iVar7);
    if (iVar1 == -1) {
      return;
    }
    FUN_1016fc30(param_1[0x155]);
    local_4 = local_4 + 1;
    if (0 < local_4) {
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __thiscall FUN_101702c0(int param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float unaff_retaddr;
  float fVar12;
  
  iVar4 = 0;
  if ((_DAT_105205bc & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_105205c4) == 1) {
    iVar4 = 0;
    if (param_2 == '\x01') {
      if ((_DAT_105206ac & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_105206b4);
      uVar2 = 0xbf800000;
    }
    else {
      if ((_DAT_10520634 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar2 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_1052063c);
      iVar4 = 0;
      if ((_DAT_105206ac & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar1 = *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_105206b4);
    }
    fVar8 = (float10)FUN_1016ea50(uVar1,uVar2);
    if ((fVar8 < (float10)0) && ((_DAT_10520634 & 0x200) != 0)) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((_DAT_10520634 & 0x200) != 0) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar8 = (float10)FUN_1016ea50(0x42480000,0xbf800000);
    if (((float10)0 < fVar8) && ((_DAT_10520724 & 0x200) != 0)) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x264))();
    fVar12 = *pfVar6 * unaff_retaddr;
    if (fVar12 < 0.001) {
      fVar12 = 0.001;
    }
    (**(code **)(*piVar5 + 0xc))();
    (**(code **)(*piVar5 + 4))();
    return (float10)fVar12;
  }
  fVar9 = (float10)0;
  fVar12 = (float)fVar9;
  iVar4 = 0;
  fVar8 = (float10)1;
  if ((*(int *)(param_1 + 0x528) == 3) || (*(int *)(param_1 + 0x528) == 2)) {
    iVar7 = 0;
    fVar8 = (fVar8 / (float10)*(int *)(param_1 + 0x538)) * (float10)*(int *)(param_1 + 0x534);
    fVar3 = (float)fVar8;
    if ((_DAT_1051fcd4 & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar9 = (float10)fVar12;
      fVar8 = (float10)fVar3;
    }
    if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051fcdc) != 0) {
      (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c,0x14,"Scale value = %f",(double)fVar8);
      fVar9 = (float10)fVar12;
      fVar8 = (float10)fVar3;
    }
  }
  fVar11 = (float10)1;
  if (((uint)(float)fVar8 & 0x7f800000) == 0x7f800000) {
    fVar8 = fVar11;
  }
  fVar10 = (float10)0.5;
  pfVar6 = (float *)(param_1 + 0x14);
  iVar7 = 3;
  do {
    if ((pfVar6[-5] == 4.2039e-45) || (pfVar6[-5] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[-2];
      fVar9 = ((float10)pfVar6[1] + (float10)*pfVar6) * (float10)(int)pfVar6[-1] * fVar8 * fVar10 +
              fVar9;
    }
    if ((pfVar6[6] == 4.2039e-45) || (pfVar6[6] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[9];
      fVar9 = ((float10)pfVar6[0xc] + (float10)pfVar6[0xb]) * (float10)(int)pfVar6[10] * fVar8 *
              fVar10 + fVar9;
    }
    if ((pfVar6[0x11] == 4.2039e-45) || (pfVar6[0x11] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[0x14];
      fVar9 = ((float10)pfVar6[0x17] + (float10)pfVar6[0x16]) * (float10)(int)pfVar6[0x15] * fVar8 *
              fVar10 + fVar9;
    }
    if ((pfVar6[0x1c] == 4.2039e-45) || (pfVar6[0x1c] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[0x1f];
      fVar9 = ((float10)pfVar6[0x22] + (float10)pfVar6[0x21]) * (float10)(int)pfVar6[0x20] * fVar8 *
              fVar10 + fVar9;
    }
    if ((pfVar6[0x27] == 4.2039e-45) || (pfVar6[0x27] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[0x2a];
      fVar9 = ((float10)pfVar6[0x2d] + (float10)pfVar6[0x2c]) * (float10)(int)pfVar6[0x2b] * fVar8 *
              fVar10 + fVar9;
    }
    if ((pfVar6[0x32] == 4.2039e-45) || (pfVar6[0x32] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[0x35];
      fVar9 = ((float10)pfVar6[0x38] + (float10)pfVar6[0x37]) * (float10)(int)pfVar6[0x36] * fVar8 *
              fVar10 + fVar9;
    }
    if ((pfVar6[0x3d] == 4.2039e-45) || (pfVar6[0x3d] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[0x40];
      fVar9 = ((float10)pfVar6[0x43] + (float10)pfVar6[0x42]) * (float10)(int)pfVar6[0x41] * fVar8 *
              fVar10 + fVar9;
    }
    if ((pfVar6[0x48] == 4.2039e-45) || (pfVar6[0x48] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[0x4b];
      fVar9 = ((float10)pfVar6[0x4e] + (float10)pfVar6[0x4d]) * (float10)(int)pfVar6[0x4c] * fVar8 *
              fVar10 + fVar9;
    }
    if ((pfVar6[0x53] == 4.2039e-45) || (pfVar6[0x53] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[0x56];
      fVar9 = ((float10)pfVar6[0x59] + (float10)pfVar6[0x58]) * (float10)(int)pfVar6[0x57] * fVar8 *
              fVar10 + fVar9;
    }
    if ((pfVar6[0x5e] == 4.2039e-45) || (pfVar6[0x5e] == 2.8026e-45)) {
      iVar4 = iVar4 + (int)pfVar6[0x61];
      fVar9 = ((float10)pfVar6[100] + (float10)pfVar6[99]) * (float10)(int)pfVar6[0x62] * fVar8 *
              fVar10 + fVar9;
    }
    pfVar6 = pfVar6 + 0x6e;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (0 < iVar4) {
    fVar9 = ((float10)1 / (float10)iVar4) * fVar9;
    fVar10 = (float10)0.0001;
    if (fVar10 <= fVar9) {
      return (fVar11 / fVar9) * (float10)0.005;
    }
  }
  return (fVar11 / fVar10) * (float10)0.005;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101707b0(void)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  undefined1 *puStack_cc;
  undefined1 *puStack_c8;
  undefined1 *puStack_c4;
  undefined1 auStack_ac [36];
  float fStack_88;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float local_74;
  int iStack_70;
  float fStack_6c;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [76];
  
  puStack_c4 = (undefined1 *)0x101707d1;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  iVar8 = 0;
  if (piVar2 != (int *)0x0) {
    puStack_c4 = (undefined1 *)0x101707e2;
    (**(code **)(*piVar2 + 8))();
  }
  puStack_c4 = (undefined1 *)0x101707ee;
  (**(code **)(*piVar2 + 0x1b0))();
  puStack_c4 = auStack_58;
  puStack_c8 = auStack_60;
  puStack_cc = auStack_54;
  puStack_d0 = auStack_50;
  uStack_d8._4_4_ = (char *)0x1017080e;
  (**(code **)(*piVar2 + 0x9c))();
  iVar3 = 0;
  fStack_88 = 4.2039e-44;
  if ((_DAT_105205bc & 0x200) != 0) {
    uStack_d8._4_4_ = (char *)0x10170832;
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_105205c4) == 1) {
    fStack_88 = 2.24208e-44;
  }
  fVar7 = 0.0;
  local_74 = 0.0;
  fStack_80 = 0.0;
  fStack_7c = 0.0;
  if (0 < (int)fStack_88) {
    pfVar6 = (float *)(iStack_84 + 0x10);
    fStack_7c = fStack_88;
    do {
      if ((pfVar6[-4] == 4.2039e-45) || (pfVar6[-4] == 2.8026e-45)) {
        fVar9 = *pfVar6;
        fStack_80 = (float)((int)fStack_80 + (int)fVar9);
        if ((int)fVar7 < (int)fVar9) {
          fVar7 = fVar9;
        }
      }
      uStack_d8._4_4_ = (char *)0x101708aa;
      iVar3 = FUN_10323720();
      pfVar6 = pfVar6 + 0xb;
      fStack_7c = (float)((int)fStack_7c + -1);
      iVar8 = iVar8 + 2 + iVar3;
    } while (fStack_7c != 0.0);
    fStack_7c = (float)iVar8;
    local_74 = fVar7;
  }
  fVar7 = fStack_7c;
  uStack_d8._4_4_ = "(Histogram luminance is in linear space)";
  uStack_d8._0_4_ = 0x17;
  (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c);
  uStack_d8._4_4_ = (char *)0xbf800000;
  uStack_d8._0_4_ = 0x42480000;
  fVar10 = (float10)FUN_1016ea50();
  fVar11 = (float10)0;
  if (fVar11 <= fVar10) {
    uStack_d8._4_4_ = (char *)0xbf800000;
    uStack_d8._0_4_ = 0x42480000;
    fVar11 = (float10)FUN_1016ea50();
  }
  iVar8 = 0;
  fStack_78 = (float)fVar11;
  if ((_DAT_10520724 & 0x200) != 0) {
    uStack_d8._4_4_ = (char *)0x10170945;
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uStack_d8._4_4_ = (char *)fStack_80;
  dVar1 = (double)*(float *)(iVar8 * 0x10 + 0x2c + DAT_1052072c);
  uStack_d8._0_4_ = (undefined4)((ulonglong)dVar1 >> 0x20);
  (**(code **)(*DAT_104f319c + 0x74))
            (DAT_104f319c,0x1b,"AvgLum @ %4.2f%%  mat_tonemap_min_avglum = %4.2f%%  Using %d pixels"
             ,(double)(fStack_78 * 100.0),SUB84(dVar1,0));
  iVar8 = 0;
  if ((_DAT_105201fc & 0x200) != 0) {
    uStack_d8._4_4_ = (char *)0x1017099a;
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_78 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_10520204);
  iVar8 = 0;
  if ((_DAT_10520274 & 0x200) != 0) {
    uStack_d8._4_4_ = (char *)0x101709c2;
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_80 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_1052027c);
  if (DAT_1051f802 == '\0') {
    iVar8 = 0;
    if ((_DAT_1051f89c & 0x200) != 0) {
      uStack_d8._4_4_ = (char *)0x101709fb;
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar9 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_1051f8a4);
  }
  else {
    fVar9 = _DAT_1051f80c;
  }
  uStack_d8 = (double)fStack_78;
  (**(code **)(*DAT_104f319c + 0x74))
            (DAT_104f319c,0x1d,
             "BloomScale = %4.2f  mat_hdr_manual_tonemap_rate = %4.2f  mat_accelerate_adjust_exposure_down = %4.2f"
             ,(double)fVar9,(double)fStack_80);
  fVar7 = (float)((iStack_70 - (int)fVar7) + -10);
  fStack_6c = fVar7;
  if (0 < (int)fStack_88) {
    fStack_78 = (float)(iStack_84 + 0x18);
    do {
      fVar9 = fStack_78;
      fStack_80 = 0.0;
      if ((*(int *)((int)fStack_78 + -0x18) == 3) || (*(int *)((int)fStack_78 + -0x18) == 2)) {
        fStack_80 = *(float *)((int)fStack_78 + -8);
      }
      uStack_d8._4_4_ = (char *)0x10170aa8;
      iVar8 = FUN_10323720();
      if (fStack_80 == 0.0) {
        uStack_d8._4_4_ = (char *)0x0;
        uStack_d8._0_4_ = 0;
        (**(code **)(*piVar2 + 0x120))(0);
        (**(code **)(*piVar2 + 0x98))(fVar7,0xcb,iVar8,1);
        (**(code **)(*piVar2 + 0x30))(1,1,0);
      }
      else {
        uStack_d8._4_4_ = "j";
        iVar3 = FUN_10323720();
        uStack_d8._4_4_ = (char *)0x0;
        uStack_d8._0_4_ = 0;
        (**(code **)(*piVar2 + 0x120))(0xff);
        (**(code **)(*piVar2 + 0x98))(fVar7,0xcc - iVar3,iVar8,iVar3);
        (**(code **)(*piVar2 + 0x30))(1,1,0);
        fVar9 = fStack_78;
      }
      fStack_78 = (float)((int)fVar9 + 0x2c);
      fStack_88 = (float)((int)fStack_88 + -1);
      fVar7 = (float)(iVar8 + 2 + (int)fVar7);
    } while (fStack_88 != 0.0);
    fStack_88 = 0.0;
  }
  iVar8 = 0;
  if ((_DAT_105205bc & 0x200) != 0) {
    uStack_d8._4_4_ = (char *)0x10170b94;
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar8 + 3) * 0x10 + DAT_105205c4) == 1) {
    iVar8 = 0;
    if ((_DAT_10520634 & 0x200) != 0) {
      uStack_d8._4_4_ = (char *)0x10170bc1;
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_80 = (float)(int)fStack_7c;
    fStack_88 = (float)(int)fStack_6c;
    iVar3 = 0;
    local_74 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_1052063c) * fStack_80 * 0.01 + fStack_88;
    if ((_DAT_10520724 & 0x200) != 0) {
      uStack_d8._4_4_ = (char *)0x10170c07;
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar8 = 0;
    fStack_78 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1052072c) * fStack_80 * 0.01 + fStack_88;
    if ((_DAT_10520634 & 0x200) != 0) {
      uStack_d8._4_4_ = (char *)0x10170c43;
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_6c = *(float *)(iVar8 * 0x10 + 0x2c + DAT_1052063c);
    iVar8 = 0;
    if ((_DAT_105206ac & 0x200) != 0) {
      uStack_d8._4_4_ = (char *)0x10170c6b;
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_d8._0_4_ = *(undefined4 *)(iVar8 * 0x10 + 0x2c + DAT_105206b4);
    uStack_d8._4_4_ = (char *)fStack_6c;
    fVar11 = (float10)FUN_1016ea50();
    fStack_6c = (float)(fVar11 * (float10)fStack_80 + (float10)fStack_88);
    uStack_d8._4_4_ = (char *)0xbf800000;
    uStack_d8._0_4_ = 0x42480000;
    fVar11 = (float10)FUN_1016ea50();
    iVar8 = *piVar2;
    uStack_d8._4_4_ = (char *)0xc8;
    uStack_d8._0_4_ = 8;
    fStack_80 = (float)(fVar11 * (float10)fStack_80 + (float10)fStack_88);
    uVar4 = FUN_10323720(4);
    (**(code **)(iVar8 + 0x98))(uVar4);
    (**(code **)(*piVar2 + 0x120))(0,0xff,0);
    (**(code **)(*piVar2 + 0x30))(1,1,0);
    iVar8 = *piVar2;
    uVar4 = FUN_10323720(4,4,200);
    (**(code **)(iVar8 + 0x98))(uVar4);
    (**(code **)(*piVar2 + 0x120))(0,0,0);
    (**(code **)(*piVar2 + 0x30))(1,1,0);
    iVar8 = *piVar2;
    uVar4 = FUN_10323720(4,4,200);
    (**(code **)(iVar8 + 0x98))(uVar4);
    (**(code **)(*piVar2 + 0x120))(0,0xff,0);
    (**(code **)(*piVar2 + 0x30))(1,1,0);
    iVar8 = *piVar2;
    uVar4 = FUN_10323720(4,8,200);
    (**(code **)(iVar8 + 0x98))(uVar4);
    (**(code **)(*piVar2 + 0x120))(0,0xff,0xff);
    (**(code **)(*piVar2 + 0x30))(1,1,0);
    iVar8 = *piVar2;
    uVar13 = 200;
    uVar12 = 4;
    uVar5 = 4;
    uVar4 = FUN_10323720();
    (**(code **)(iVar8 + 0x98))(uVar4,uVar5,uVar12,uVar13);
    (**(code **)(*piVar2 + 0x120))();
    (**(code **)(*piVar2 + 0x30))(1,1,0);
    iVar8 = *piVar2;
    uVar4 = FUN_10323720(4,4,200);
    (**(code **)(iVar8 + 0x98))(uVar4);
    (**(code **)(*piVar2 + 0x120))(0,0xff,0xff);
    (**(code **)(*piVar2 + 0x30))(1,1,0);
  }
  uStack_d8._4_4_ = (char *)&fStack_80;
  uStack_d8._0_4_ = 0x10170e8a;
  FUN_1016ec20();
  local_74 = (float)(int)fStack_7c;
  fStack_78 = ((float)iStack_70 - local_74) - 10.0;
  uStack_d8._4_4_ = (char *)0x10170eac;
  uVar4 = FUN_10323720();
  uStack_d8._4_4_ = (char *)0x10170eb3;
  uVar5 = FUN_10323720();
  uStack_d8._4_4_ = (char *)0x4;
  uStack_d8._0_4_ = uVar4;
  (**(code **)(*piVar2 + 0x98))(uVar5,0xdc);
  (**(code **)(*piVar2 + 0x120))(200,200,200);
  (**(code **)(*piVar2 + 0x30))(1,1,0);
  (**(code **)(*piVar2 + 0x98))(uVar5,0xdd,uVar4,2);
  (**(code **)(*piVar2 + 0x120))(0,0,0);
  (**(code **)(*piVar2 + 0x30))(1,1,0);
  iVar8 = *piVar2;
  (**(code **)(iVar8 + 0x264))(auStack_ac);
  uVar4 = FUN_10323720(0xd5,6,0x12);
  (**(code **)(iVar8 + 0x98))(uVar4);
  (**(code **)(*piVar2 + 0x120))(0,0,0);
  (**(code **)(*piVar2 + 0x30))(1,1,0);
  iVar8 = *piVar2;
  (**(code **)(iVar8 + 0x264))(&uStack_d8);
  uVar4 = FUN_10323720(0xd6,4,0x10);
  (**(code **)(iVar8 + 0x98))(uVar4);
  (**(code **)(*piVar2 + 0x120))(0xff,0xff,0);
  (**(code **)(*piVar2 + 0x30))(1,1,0);
  (**(code **)(*DAT_104f319c + 0x74))
            (DAT_104f319c,0x15,
             "%.2f                                                                             %.2f                                                                           %.2f"
            );
  (**(code **)(*piVar2 + 0x98))(0,0,1,1);
  (**(code **)(*piVar2 + 0x120))(0,0,0);
  (**(code **)(*piVar2 + 0x30))(1,1,0);
  (**(code **)(*piVar2 + 0x1b4))();
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



void FUN_10171090(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  DAT_1051f81c = 0;
  (**(code **)(*piVar1 + 0x254))(param_1);
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x101710df. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101710f0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  
  pcVar1 = "dev/downsample";
  if (param_5 == '\0') {
    pcVar1 = "dev/downsample_non_hdr";
  }
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))(pcVar1,"Other textures",1,0);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x2c))("$bloomexp",0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))(_DAT_104b7150);
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0x2c))("$bloomsaturation",0,0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))(_DAT_104b7154);
  }
  FUN_1016fbc0();
  (**(code **)(_DAT_00000000 + 0x19c))
            (piVar2,0,0,(int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2,
             (int)(param_3 + (param_3 >> 0x1f & 3U)) >> 2,0,0,(float)(param_2 + -2),
             (float)(param_3 + -2),param_2,param_3,0,1,1);
  return;
}



void FUN_101711f0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  
  (**(code **)(*unaff_ESI + 0x1b0))();
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))("_rt_FullFrameFB","RenderTargets",1);
  iVar2 = (**(code **)(*piVar1 + 0xc))();
  iVar3 = (**(code **)(*piVar1 + 0x10))();
  (**(code **)(*DAT_10562cc8 + 0x11c))("dev/blurfilterx_nohdr","Other textures",1,0);
  (**(code **)(*DAT_10562cc8 + 0x11c))("dev/blurfiltery_nohdr","Other textures",1,0);
  pcVar7 = "RenderTargets";
  (**(code **)(*DAT_10562cc8 + 0x134))("_rt_SmallFB0","RenderTargets",1);
  (**(code **)(*DAT_10562cc8 + 0x134))("_rt_SmallFB1","RenderTargets",1);
  FUN_101710f0();
  FUN_1016fbc0();
  iVar3 = (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2;
  iVar4 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  piVar6 = (int *)0x0;
  uVar5 = 0;
  iVar2 = iVar3;
  (**(code **)(*unaff_ESI + 0x19c))
            (pcVar7,0,0,iVar4,iVar3,0,0,(float)(iVar4 + -1),(float)(iVar3 + -1),iVar4,iVar3,0,1,1);
  FUN_1016fbc0();
  piVar1 = (int *)(**(code **)(*piVar6 + 0x2c))("$bloomamount",0,1);
  (**(code **)(*piVar1 + 0xc))(0x3f800000);
  (**(code **)(*unaff_ESI + 0x19c))(piVar6,0,0,iVar4,iVar3,0,0,iVar2,uVar5,iVar4,iVar3,0,1,1);
                    // WARNING: Could not recover jumptable at 0x101713c1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*unaff_ESI + 0x1b4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101713d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,float param_6)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_EAX;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar11;
  float10 fVar10;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_4c [72];
  
  iVar6 = 0;
  if ((_DAT_1051fb6c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051fb74) == 0) {
    iVar6 = 0;
    if ((_DAT_1051feb4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051febc) == 0) {
      return;
    }
  }
  if (DAT_1051f81b == '\0') {
    FUN_1011a750(0,param_1,param_2,param_3,param_4,1,0);
    DAT_1051f81b = '\x01';
  }
  FUN_10170120();
  iVar6 = 0;
  if ((_DAT_1051fb6c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051fb74) == 0) {
    iVar6 = 0;
    if ((_DAT_1051feb4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051febc) == 0) {
      return;
    }
  }
  fVar8 = (float10)FUN_101702c0(0);
  fVar9 = (float10)param_6;
  if (fVar8 <= fVar9) {
    fVar11 = fVar8;
  }
  else {
    fVar11 = fVar9;
  }
  fVar10 = (float10)param_5;
  if (fVar10 <= fVar11) {
    if (fVar8 <= fVar9) {
      fVar10 = fVar8;
    }
    else {
      fVar10 = fVar9;
    }
    fStack_5c = (float)fVar10;
  }
  else {
    fStack_5c = param_5;
  }
  fVar8 = (float10)0.001;
  if (fVar10 < fVar8) {
    fStack_5c = (float)fVar8;
    fVar10 = fVar8;
  }
  iVar6 = 0;
  if ((_DAT_1051fb6c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar10 = (float10)fStack_5c;
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051fb74) != 0) {
    FUN_1016f050((float)fVar10,param_5,param_6);
  }
  iVar6 = 0;
  if ((_DAT_1051fcd4 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051fcdc) == 0) {
    iVar6 = 0;
    if ((_DAT_1051feb4 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051febc) == 0) {
      return;
    }
  }
  iVar6 = 0;
  if ((_DAT_105205bc & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_105205c4) == 0) {
    iVar6 = 0;
    if ((_DAT_1051ff2c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar4 = *DAT_104f319c;
    fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1051ff34);
    pfVar7 = (float *)(**(code **)(*in_EAX + 0x264))(auStack_4c);
    (**(code **)(iVar4 + 0x74))
              (DAT_104f319c,0x19,
               "(Original algorithm) Target Scalar = %4.2f  Min/Max( %4.2f, %4.2f )  Final Scalar: %4.2f  Actual: %4.2f"
               ,(double)fVar1,(double)param_5,(double)param_6,(double)fStack_60,(double)*pfVar7);
    return;
  }
  iVar6 = 0;
  if ((_DAT_1051ff2c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar2 = *(undefined4 *)(iVar6 * 0x10 + 0x2c + DAT_1051ff34);
  iVar6 = 0;
  if ((_DAT_10520634 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1052063c);
  iVar6 = 0;
  if ((_DAT_105206ac & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar3 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_105206b4);
  iVar6 = 0;
  if ((_DAT_10520634 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar5 = *(undefined4 *)((iVar6 + 3) * 0x10 + DAT_1052063c);
  if ((_DAT_105206ac & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar6 = *DAT_104f319c;
  pfVar7 = (float *)(**(code **)(*in_EAX + 0x264))(auStack_4c);
  dVar16 = (double)*pfVar7;
  dVar15 = (double)fVar1;
  dVar14 = (double)param_6;
  dVar13 = (double)param_5;
  fVar8 = (float10)FUN_101702c0();
  dVar12 = (double)fVar8;
  fVar8 = (float10)FUN_1016ea50(uVar2,fStack_60);
  (**(code **)(iVar6 + 0x74))
            (DAT_104f319c,0x19,
             "%.2f%% of pixels above %d%% target @ %4.2f%%  Target Scalar = %4.2f  Min/Max( %4.2f, %4.2f )  Final Scalar: %4.2f  Actual: %4.2f"
             ,(double)fVar3,uVar5,(double)(fVar8 * (float10)100.0),dVar12,dVar13,dVar14,dVar15,
             dVar16);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10171800(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1051feb4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051febc) != 0) {
    iVar1 = (**(code **)(*DAT_104f319c + 0xbc))();
    if (0x59 < iVar1) {
      FUN_101707b0();
      return;
    }
  }
  return;
}



void FUN_10171850(float param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined4 uStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  if (0.0001 <= param_1) {
    iStack_20 = 0x10171877;
    puVar1 = (undefined4 *)(**(code **)(*DAT_1051dfc0 + 0x34))();
    pcStack_28 = (char *)puVar1[3];
    pcStack_2c = (char *)puVar1[2];
    iStack_20 = 0;
    uStack_24 = 0;
    uStack_30 = puVar1[1];
    FUN_1011a750(0,*puVar1);
    iStack_20 = 0x101718a4;
    piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar2 != (int *)0x0) {
      iStack_20 = 0x101718b3;
      (**(code **)(*piVar2 + 8))();
    }
    iStack_20 = 0;
    uStack_24 = 0x101718ba;
    FUN_101711f0();
    iStack_20 = 0;
    uStack_24 = 1;
    pcStack_28 = "Other textures";
    pcStack_2c = "dev/fade_blur";
    uStack_30 = 0x101718db;
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
    uStack_30 = 1;
    uStack_24 = uStack_24 & 0xffffff;
    piVar4 = (int *)(**(code **)(*piVar3 + 0x2c))("$c0_x",(int)&uStack_24 + 3);
    (**(code **)(*piVar4 + 0xc))(unaff_ESI);
    (**(code **)(*piVar2 + 0x9c))(&uStack_24,&pcStack_28,&pcStack_2c,&uStack_30);
    (**(code **)(*piVar2 + 0x19c))
              (piVar3,pcStack_28,uStack_24,iStack_20,unaff_EDI,0,0,(float)iStack_20,(float)unaff_EDI
               ,iStack_20,unaff_EDI,0,1,1);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10171990(int param_1)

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
  undefined *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float *pfVar16;
  float *pfVar17;
  int *unaff_EDI;
  float *pfVar18;
  bool bVar19;
  float10 fVar20;
  char *pcVar21;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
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
  float afStack_30 [3];
  int iStack_24;
  float fStack_20;
  float fStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  
  iVar11 = 0;
  if ((_DAT_10521424 & 0x200) != 0) {
    iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar11 + 3) * 0x10 + DAT_1052142c) == 0) {
    return;
  }
  iVar11 = (**(code **)(*DAT_10562cd8 + 0x44))();
  if (iVar11 < 0x5a) {
    return;
  }
  if (*(int *)(param_1 + 0x74) == 1) {
    return;
  }
  bVar19 = *(int *)(param_1 + 0x74) == 3;
  iVar11 = 0;
  if ((_DAT_1052167c & 0x200) != 0) {
    iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar12 = 0;
  fVar2 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_10521684) * 0.15;
  if ((_DAT_10521604 & 0x200) != 0) {
    iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_74 = *(float *)(iVar12 * 0x10 + 0x2c + DAT_1052160c);
  iVar11 = 0;
  if ((_DAT_10521514 & 0x200) != 0) {
    iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_44 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_1052151c);
  iVar11 = 0;
  if ((_DAT_1052158c & 0x200) != 0) {
    iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_78 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_10521594);
  iVar11 = 0;
  if ((_DAT_105216f4 & 0x200) != 0) {
    iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_60 = *(float *)(iVar11 * 0x10 + 0x2c + DAT_105216fc);
  if ((_DAT_10521c30 & 1) == 0) {
    _DAT_10521c30 = _DAT_10521c30 | 1;
    _vector_constructor_iterator_(&DAT_10521b98,0x4c,2,(_func_void_ptr_void_ptr *)&LAB_1016e990);
  }
  iVar11 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar11 = iVar11 * 0x4c;
  pfVar16 = (float *)(&DAT_10521b98 + iVar11);
  if (bVar19) {
    *pfVar16 = 0.0;
    *(undefined4 *)(&DAT_10521be0 + iVar11) = 0;
    fStack_7c = *(float *)(param_1 + 0x78);
    *(undefined4 *)(&DAT_10521ba4 + iVar11) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(&DAT_10521ba8 + iVar11) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(&DAT_10521bac + iVar11) = *(undefined4 *)(param_1 + 0x84);
    FUN_102bc180((float *)(param_1 + 0x88),&DAT_10521bb0 + iVar11);
    fVar1 = *(float *)(param_1 + 0x88);
    *(float *)(&DAT_10521b9c + iVar11) = fVar1;
    while (180.0 < fVar1) {
      *(float *)(&DAT_10521b9c + iVar11) = *(float *)(&DAT_10521b9c + iVar11) - 360.0;
      fVar1 = *(float *)(&DAT_10521b9c + iVar11);
    }
    fVar1 = *(float *)(&DAT_10521b9c + iVar11);
    while (fVar1 < -180.0) {
      *(float *)(&DAT_10521b9c + iVar11) = *(float *)(&DAT_10521b9c + iVar11) + 360.0;
      fVar1 = *(float *)(&DAT_10521b9c + iVar11);
    }
    fVar1 = *(float *)(param_1 + 0x8c);
    *(float *)(&DAT_10521ba0 + iVar11) = fVar1;
    while (180.0 < fVar1) {
      *(float *)(&DAT_10521ba0 + iVar11) = *(float *)(&DAT_10521ba0 + iVar11) - 360.0;
      fVar1 = *(float *)(&DAT_10521ba0 + iVar11);
    }
    fVar1 = *(float *)(&DAT_10521ba0 + iVar11);
    while (fVar1 < -180.0) {
      *(float *)(&DAT_10521ba0 + iVar11) = *(float *)(&DAT_10521ba0 + iVar11) + 360.0;
      fVar1 = *(float *)(&DAT_10521ba0 + iVar11);
    }
  }
  else {
    fStack_7c = *(float *)PTR_DAT_104aa844 - *pfVar16;
  }
  fStack_80 = *(float *)(param_1 + 0x38);
  iVar12 = param_1 + 0x38;
  if (bVar19) {
    fStack_80 = *(float *)(param_1 + 0xa0);
  }
  if (180.0 < fStack_80) {
    do {
      fStack_80 = fStack_80 - 360.0;
    } while (180.0 < fStack_80);
  }
  if (fStack_80 < -180.0) {
    do {
      fStack_80 = fStack_80 + 360.0;
    } while (fStack_80 < -180.0);
  }
  fStack_88 = *(float *)(param_1 + 0x3c);
  if (bVar19) {
    fStack_88 = *(float *)(param_1 + 0xa4);
  }
  if (180.0 < fStack_88) {
    do {
      fStack_88 = fStack_88 - 360.0;
    } while (180.0 < fStack_88);
  }
  if (fStack_88 < -180.0) {
    do {
      fStack_88 = fStack_88 + 360.0;
    } while (fStack_88 < -180.0);
  }
  if (bVar19) {
    iVar12 = param_1 + 0xa0;
  }
  FUN_102bc180(iVar12,afStack_30);
  fStack_70 = *(float *)(param_1 + 0x2c);
  fStack_40 = afStack_30[1];
  fStack_6c = *(float *)(param_1 + 0x30);
  fStack_68 = *(float *)(param_1 + 0x34);
  fStack_3c = fStack_1c;
  fStack_38 = fStack_c;
  fStack_50 = afStack_30[0];
  fStack_4c = fStack_20;
  fStack_48 = fStack_10;
  if (bVar19) {
    fStack_70 = *(float *)(param_1 + 0x94);
    fStack_6c = *(float *)(param_1 + 0x98);
    fStack_68 = *(float *)(param_1 + 0x9c);
  }
  fStack_5c = *(float *)(&DAT_10521ba4 + iVar11) - fStack_70;
  fStack_58 = *(float *)(&DAT_10521ba8 + iVar11) - fStack_6c;
  fStack_54 = *(float *)(&DAT_10521bac + iVar11) - fStack_68;
  fVar20 = (float10)FUN_100181e0(&fStack_5c);
  if (((fVar20 <= (float10)30.0) || (NAN(fStack_7c) || 0.5 < fStack_7c == (fStack_7c == 0.5))) ||
     (bVar19)) {
    if ((0.06666667 < fStack_7c) && (!bVar19)) {
      _DAT_1051f878 = 0.0;
      _DAT_1051f87c = 0.0;
      _DAT_1051f880 = 0.0;
      _DAT_1051f884 = 0.0;
      goto LAB_10172150;
    }
    fVar20 = (float10)FUN_100181e0(&fStack_5c);
    if (((float10)50.0 < fVar20) && (!bVar19)) {
      *(float *)(&DAT_10521be0 + iVar11) = *(float *)PTR_DAT_104aa844 + 1.0;
      goto LAB_10172150;
    }
    fStack_34 = *(float *)(param_1 + 0x24);
    fStack_84 = *(float *)(param_1 + 0x24);
    if (0.0 < *(float *)(param_1 + 0x54)) {
      fStack_84 = fStack_84 / *(float *)(param_1 + 0x54);
    }
    iVar12 = 0;
    fStack_64 = fStack_58 * fStack_4c + fStack_5c * fStack_50 + fStack_54 * fStack_48;
    if ((_DAT_1052149c & 0x200) != 0) {
      iVar12 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = fStack_64;
    if (*(int *)((iVar12 + 3) * 0x10 + DAT_105214a4) == 0) {
      fVar1 = ABS(fStack_48) * fStack_64;
    }
    fVar3 = *(float *)(&DAT_10521ba0 + iVar11) - fStack_88;
    if ((180.0 < fVar3) || (fVar3 < -180.0)) {
      fVar7 = *(float *)(&DAT_10521ba0 + iVar11) + fStack_88;
      fVar5 = fVar3;
      if ((-180.0 < fVar7) && (fVar5 = fVar7, 180.0 <= fVar7)) goto LAB_10171efe;
    }
    else {
LAB_10171efe:
      fVar5 = fVar3;
    }
    fVar7 = 0.0;
    fVar3 = (fStack_58 * fStack_3c + fStack_54 * fStack_38 + fStack_5c * fStack_40) * 0.33333334 +
            fVar5;
    if (0.0 <= fVar5) {
      fVar6 = fVar5;
      if ((fVar3 <= fVar5) && (fVar6 = fVar3, fVar3 < 0.0)) {
        fVar6 = fVar7;
      }
    }
    else {
      fVar6 = fVar7;
      if ((fVar3 <= 0.0) && (fVar6 = fVar3, fVar3 < fVar5)) {
        fVar6 = fVar5;
      }
    }
    fVar5 = 1.0;
    fVar9 = *(float *)(&DAT_10521b9c + iVar11) - fStack_80;
    fVar3 = fStack_64 * 0.5 * (1.0 - (1.0 - ABS(fStack_48)) * (1.0 - ABS(fStack_48)));
    if (fStack_80 <= 0.0) {
      fVar3 = fVar3 + fVar9;
    }
    else {
      fVar3 = fVar9 - fVar3;
    }
    if (0.0 <= fVar9) {
      fVar4 = fVar9;
      if ((fVar3 <= fVar9) && (fVar4 = fVar3, fVar3 < 0.0)) {
        fVar4 = fVar7;
      }
    }
    else {
      fVar4 = fVar7;
      if ((fVar3 <= 0.0) && (fVar4 = fVar3, fVar3 < fVar9)) {
        fVar4 = fVar9;
      }
    }
    fVar3 = ABS(fStack_80) * 0.011111111;
    fVar9 = fVar7;
    if (0.0 < fStack_7c) {
      fVar9 = fVar1 / (fStack_7c * 30.0);
    }
    fVar8 = (ABS(fVar9) - fStack_44) / (fStack_78 - fStack_44);
    fVar1 = fVar5;
    if ((fVar8 <= 1.0) && (fVar1 = fVar8, fVar8 < 0.0)) {
      fVar1 = fVar7;
    }
    fVar8 = fVar5;
    if (fVar9 < 0.0) {
      fVar8 = -1.0;
    }
    _DAT_1051f878 = (1.0 - ABS(fStack_80) * 0.011111111) * (fVar6 / fStack_34) * fStack_60 * fVar2;
    _DAT_1051f87c = (fVar4 / fStack_84) * fStack_60 * fVar2;
    _DAT_1051f880 = fVar8 * fVar1 * 0.033333335 * fStack_60 * fStack_74;
    _DAT_1051f884 = fVar3 * fVar3 * fVar3 * (fVar6 / fStack_34) * fStack_60 * 0.3;
    if (!bVar19) {
      fVar1 = fVar7;
      if (0.0 < fStack_7c) {
        fVar1 = 1.0 / fStack_7c;
      }
      fVar1 = (fVar1 - 30.0) * 0.05;
      if ((fVar1 <= 1.0) && (fVar5 = fVar1, fVar1 < 0.0)) {
        fVar5 = fVar7;
      }
      _DAT_1051f878 = fVar5 * _DAT_1051f878;
      _DAT_1051f87c = _DAT_1051f87c * fVar5;
      _DAT_1051f880 = fVar5 * _DAT_1051f880;
      _DAT_1051f884 = _DAT_1051f884 * fVar5;
      goto LAB_10172150;
    }
  }
  else {
    _DAT_1051f878 = 0.0;
    _DAT_1051f87c = 0.0;
    _DAT_1051f880 = 0.0;
    _DAT_1051f884 = 0.0;
LAB_10172150:
    if (*(float *)PTR_DAT_104aa844 < *(float *)(&DAT_10521be0 + iVar11)) {
      _DAT_1051f878 = 0.0;
      _DAT_1051f87c = 0.0;
      _DAT_1051f884 = 0.0;
      goto LAB_10172183;
    }
  }
  *(undefined4 *)(&DAT_10521be0 + iVar11) = 0;
LAB_10172183:
  puVar10 = PTR_DAT_104aa844;
  *(float *)(&DAT_10521ba4 + iVar11) = fStack_70;
  *(float *)(&DAT_10521ba8 + iVar11) = fStack_6c;
  *(float *)(&DAT_10521bac + iVar11) = fStack_68;
  pfVar17 = afStack_30;
  pfVar18 = (float *)(&DAT_10521bb0 + iVar11);
  for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar18 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    pfVar18 = pfVar18 + 1;
  }
  *(float *)(&DAT_10521b9c + iVar11) = fStack_80;
  *(float *)(&DAT_10521ba0 + iVar11) = fStack_88;
  *pfVar16 = *(float *)puVar10;
  FUN_1001e8b0(DAT_10562cc8);
  pcVar21 = "RenderTargets";
  piVar13 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))("_rt_FullFrameFB","RenderTargets",1);
  uVar14 = (**(code **)(*piVar13 + 0xc))();
  (**(code **)(*piVar13 + 0x10))();
  pfVar16 = &fStack_80;
  (**(code **)(*unaff_EDI + 0x9c))(pfVar16,pfVar16,&fStack_84,&fStack_6c);
  FUN_1011a750(0,uStack_14,fStack_10,fStack_c,uStack_8,0,0);
  iVar11 = (**(code **)(*DAT_10562cc8 + 0x11c))("dev/motion_blur","Other textures",1,0);
  if (iVar11 != 0) {
    piVar13 = (int *)FUN_10097a10();
    iVar12 = *unaff_EDI;
    uVar15 = (**(code **)(*piVar13 + 0x14))(1,1);
    (**(code **)(iVar12 + 0x19c))
              (iVar11,0,0,pcVar21,fVar2,(float)iStack_24,(float)(int)fStack_20,
               (float)(iStack_24 + -1 + (int)fStack_1c),(float)((int)fStack_20 + -1 + iStack_18),
               uVar14,pfVar16,uVar15);
  }
  FUN_1001e770();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10172320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 uStack_18;
  undefined4 auStack_14 [5];
  
  cVar1 = FUN_1016fa90();
  if (cVar1 == '\0') {
    return;
  }
  FUN_1011a750(0,param_2,param_3,param_4,param_5,1);
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  pcVar14 = "RenderTargets";
  pcVar13 = "_rt_FullFrameFB";
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))("_rt_FullFrameFB","RenderTargets",1);
  iVar4 = (**(code **)(*piVar3 + 0xc))();
  iVar9 = iVar4;
  uVar5 = (**(code **)(*piVar3 + 0x10))();
  iVar6 = 0;
  if ((_DAT_10521b2c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_10521b34) < 2) {
    (**(code **)(*piVar2 + 0x1b0))();
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))("_rt_SmallFB0","RenderTargets",1);
    FUN_101710f0(piVar2,iVar4,uVar5,piVar3,1);
    iVar6 = 0;
    pcVar11 = "Other textures";
    iVar4 = (**(code **)(*DAT_10562cc8 + 0x11c))("dev/blurgaussian_3x3","Other textures",1,0);
    if (iVar4 == 0) goto LAB_101727cc;
    iVar7 = (**(code **)(*piVar3 + 0xc))();
    FUN_1016e9c0(0.5 / (float)iVar7);
    iVar7 = (**(code **)(*piVar3 + 0x10))();
    FUN_1016e9c0(0.5 / (float)iVar7);
    iVar7 = (**(code **)(*piVar3 + 0xc))();
    FUN_1016e9c0(-0.5 / (float)iVar7);
    iVar7 = (**(code **)(*piVar3 + 0x10))();
    FUN_1016e9c0(0.5 / (float)iVar7);
    (**(code **)(*DAT_10562cc8 + 0x134))("_rt_SmallFB1","RenderTargets",1);
    FUN_1016fbc0();
    iVar7 = *piVar2;
    uVar5 = (**(code **)(*piVar3 + 0x10))(0,1,1);
    uVar5 = (**(code **)(*piVar3 + 0xc))(uVar5);
    iVar8 = (**(code **)(*piVar3 + 0x10))(uVar5);
    iVar8 = (**(code **)(*piVar3 + 0xc))((float)(iVar8 + -1));
    (**(code **)(iVar7 + 0x19c))
              (iVar4,0,0,(int)(pcVar11 + ((int)pcVar11 >> 0x1f & 3)) >> 2,
               (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2,0,0,(float)(iVar8 + -1));
    iVar4 = iVar9;
    (**(code **)(*piVar2 + 0x1b4))();
    iVar9 = iVar4;
  }
  puVar12 = &uStack_18;
  auStack_14[0] = 0;
  uStack_18 = 0;
  (**(code **)(*piVar2 + 0x9c))(auStack_14 + -3,auStack_14 + -3,auStack_14,puVar12);
  iVar6 = (**(code **)(*DAT_10562cc8 + 0x11c))("dev/depth_of_field","Other textures",1,0);
  if (iVar6 != 0) {
    FUN_1016e9c0(*(undefined4 *)(iVar9 + 0x44));
    FUN_1016e9c0(*(undefined4 *)(iVar9 + 0x48));
    if ((*(byte *)(iVar9 + 0xbc) & 8) == 0) {
      fVar10 = (float10)FUN_1016f850();
      FUN_1016e9c0((float)fVar10);
      fVar10 = (float10)FUN_1016f8b0();
      FUN_1016e9c0((float)fVar10);
      fVar10 = (float10)FUN_1016f910();
      FUN_1016e9c0((float)fVar10);
      fVar10 = (float10)FUN_1016f970();
      FUN_1016e9c0((float)fVar10);
      fVar10 = (float10)FUN_1016f9d0();
      FUN_1016e9c0((float)fVar10);
      fVar10 = (float10)FUN_1016fa30();
      FUN_1016e9c0((float)fVar10);
      iVar9 = 0;
      if ((_DAT_10521b2c & 0x200) != 0) {
        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      FUN_1016ea10(*(undefined4 *)((iVar9 + 3) * 0x10 + DAT_10521b34));
    }
    else {
      FUN_1016e9c0(*(undefined4 *)(iVar9 + 0x58));
      FUN_1016e9c0(*(undefined4 *)(iVar9 + 0x5c));
      FUN_1016e9c0(*(undefined4 *)(iVar9 + 0x60));
      FUN_1016e9c0(*(undefined4 *)(iVar9 + 100));
      FUN_1016e9c0(*(undefined4 *)(iVar9 + 0x68));
      FUN_1016e9c0(*(undefined4 *)(iVar9 + 0x6c));
      FUN_1016ea10(*(undefined4 *)(iVar9 + 0x70));
    }
    piVar3 = (int *)FUN_10097a10();
    iVar9 = *piVar2;
    uVar5 = (**(code **)(*piVar3 + 0x14))(1,1);
    (**(code **)(iVar9 + 0x19c))
              (iVar6,0,0,pcVar14,pcVar13,0,0,(float)(iVar4 + -1),(float)((int)puVar12 + -1),iVar4,
               puVar12,uVar5);
  }
LAB_101727cc:
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101727f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,char param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  int *piVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar15;
  char cVar16;
  char cVar17;
  uint uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 *puStack_60;
  float fStack_5c;
  undefined4 uStack_54;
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
  undefined4 uStack_10;
  int *piStack_c;
  float fStack_8;
  float fStack_4;
  
  if (DAT_1051f81a != '\0') {
    return;
  }
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  iVar6 = 0;
  if ((_DAT_105212ac & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar6 + 3) * 0x10 + DAT_105212b4) != 0) &&
     (puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x248))(), puVar7 != (undefined4 *)0x0)) {
    puVar8 = (undefined4 *)FUN_10001310(0x28);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[3] = 1;
      puVar8[5] = param_1;
      puVar8[6] = param_2;
      puVar8[7] = param_3;
      puVar8[8] = param_4;
      *puVar8 = CFunctor6<>::vftable;
      puVar8[2] = CFunctor6<>::vftable;
      puVar8[4] = FUN_101727f0;
      *(undefined1 *)(puVar8 + 9) = param_5;
      *(char *)((int)puVar8 + 0x25) = param_6;
    }
    (**(code **)*puVar7)(puVar8);
    (**(code **)(*piVar5 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x101728f2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar5 + 4))();
    return;
  }
  FUN_1006c7c0();
  fVar15 = (float10)FUN_1016f680();
  fStack_6c = (float)fVar15;
  fVar9 = (float)(**(code **)(*DAT_10562cd8 + 0x80))();
  DAT_1051f818 = param_5;
  fStack_64 = fVar9;
  FUN_1016ec20(&piStack_70);
  iVar6 = 0;
  if ((_DAT_1052010c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_10520114) == 1) {
    FUN_1016e770(param_2,param_3,param_4);
  }
  DAT_1051f81b = '\0';
  if (fVar9 != 0.0) {
    FUN_101713d0(param_1,param_2,param_3,param_4,piStack_70,fStack_68);
  }
  iVar6 = 0;
  if ((_DAT_10520f64 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_10520f6c) == -1.0) {
    FUN_102c6670(0);
  }
  iVar6 = 0;
  if ((_DAT_10521234 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_1052123c) == -1.0) {
    FUN_102c6670(0x3f800000);
  }
  iVar6 = 0;
  if ((_DAT_10520f64 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_68 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10520f6c);
  iVar6 = (**(code **)(*DAT_104f319c + 0xbc))();
  if (iVar6 < 0x5a) {
LAB_10172a9f:
    piStack_70 = (int *)((uint)piStack_70 & 0xffffff00);
  }
  else {
    piStack_70 = (int *)CONCAT31(piStack_70._1_3_,1);
    if (fStack_68 == 0.0) goto LAB_10172a9f;
  }
  if ((((param_6 != '\0') || (fStack_6c <= 0.0)) && (param_6 != '\0')) ||
     ((iVar6 = (**(code **)(*DAT_10562cd8 + 0x44))(), iVar6 < 0x5a ||
      (cVar4 = FUN_100bba20(), cVar4 == '\0')))) {
LAB_10172b1b:
    fStack_78 = (float)((uint)fStack_78 & 0xffffff00);
  }
  else {
    iVar6 = 0;
    if ((_DAT_10520184 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fStack_78 = (float)CONCAT31(fStack_78._1_3_,1);
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_1052018c) == 0) goto LAB_10172b1b;
  }
  cVar4 = '\0';
  uStack_7c = (uint)(uint3)uStack_7c;
  piVar10 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))("dev/engine_post","Other textures",1);
  if ((piVar10 != (int *)0x0) &&
     (piVar10 = (int *)(**(code **)(*piVar10 + 0x2c))("$localcontrastenable",0,0),
     piVar10 != (int *)0x0)) {
    iVar6 = (**(code **)(*piVar10 + 0x68))();
    if (iVar6 != 0) {
      iVar6 = 0;
      if ((_DAT_10520904 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      unaff_EBP = CONCAT13(1,(int3)unaff_EBP);
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_1052090c) != 0) goto LAB_10172b9d;
    }
    unaff_EBP = unaff_EBP & 0xffffff;
  }
LAB_10172b9d:
  (**(code **)(*piVar5 + 0x2a8))(unaff_EDI);
  cVar16 = (char)unaff_EDI;
  cVar17 = (char)unaff_EBX;
  if ((((cVar16 != '\0') || (cVar17 != '\0')) || ((char)unaff_EBP != '\0')) ||
     ((cVar4 != '\0' || (fVar9 == 2.8026e-45)))) {
    piVar10 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))("_rt_FullFrameFB","RenderTargets",1);
    piVar11 = (int *)(**(code **)(*piVar10 + 0xc))();
    piStack_70 = piVar11;
    iVar6 = (**(code **)(*piVar10 + 0x10))();
    fStack_6c = (float)iVar6;
    piVar10 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))("_rt_SmallFB1","RenderTargets",1);
    if (DAT_1051f81b == '\0') {
      FUN_1011a750(0,uStack_10,piStack_c,fStack_8,fStack_4,1,0);
      DAT_1051f81b = '\x01';
    }
    if ((cVar16 != '\0') || (cVar4 != '\0')) {
      FUN_101711f0(1);
    }
    fVar13 = fStack_4;
    fVar12 = fStack_8;
    fVar9 = (float)(((int)((int)piVar11 + ((int)piVar11 >> 0x1f & 3U)) >> 2) + -1);
    fVar3 = (float)(((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) + -1);
    puVar7 = (undefined4 *)(float)((int)piVar11 + -1);
    fStack_5c = (float)(iVar6 + -1);
    fStack_4c = (float)(int)fStack_64;
    fStack_48 = (float)(int)puStack_60;
    fStack_64 = (float)(int)fStack_8;
    fStack_2c = (fStack_4c - fStack_4c / fStack_64) / (float)puVar7;
    fStack_50 = (float)(int)fStack_4;
    fStack_28 = (fStack_48 - fStack_48 / fStack_50) / fStack_5c;
    fStack_3c = fVar9 * 0.5;
    fVar2 = (fVar3 - 0.5) * 0.5;
    fVar9 = fVar9 * 0.5 * fStack_2c;
    fStack_44 = fStack_3c - fVar9;
    fStack_38 = fStack_28 * (fVar3 - -0.5) * 0.5;
    fStack_40 = fVar2 - fStack_38;
    fStack_3c = fStack_3c + fVar9;
    fStack_38 = fStack_38 + fVar2;
    iVar6 = 0;
    uStack_74 = uStack_10;
    fStack_2c = (float)puVar7 * 0.5 * fStack_2c;
    fStack_6c = fStack_8;
    fStack_68 = fStack_4;
    fStack_34 = (float)puVar7 * 0.5 - fStack_2c;
    fStack_28 = fStack_28 * fStack_5c * 0.5;
    piStack_70 = piStack_c;
    fStack_30 = fStack_5c * 0.5 - fStack_28;
    fStack_2c = (float)puVar7 * 0.5 + fStack_2c;
    fStack_28 = fStack_28 + fStack_5c * 0.5;
    puStack_60 = puVar7;
    fStack_24 = fStack_44;
    fStack_20 = fStack_40;
    fStack_1c = fStack_3c;
    fStack_18 = fStack_38;
    if ((_DAT_1051fa04 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051fa0c) == 2) {
      uStack_74 = FUN_10323720();
      piStack_70 = (int *)FUN_10323720();
      fVar12 = (float)FUN_10323720();
      fVar13 = (float)FUN_10323720();
      fStack_50 = (float)((int)fStack_4 + -1);
      puStack_60 = (undefined4 *)(1.0 - (float)((int)fStack_8 / 2) / (float)((int)fStack_8 + -1));
      fStack_5c = 1.0 - (float)((int)fStack_4 / 2) / (float)(int)fStack_50;
      FUN_1016e8f0();
    }
    if ((s___AV__CFunctor6_P6AXHHHH_N0_ZHHH_104b7240[0x6b] == '\0') || ((char)unaff_EBP == '\0')) {
      iVar6 = 0;
      if ((_DAT_1051faf4 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051fafc) == 0) {
        if (fStack_78 == 2.8026e-45) {
          Warning("Postprocessing in separate passes not supported in HDR_TYPE_FLOAT\n");
          (**(code **)(*piVar5 + 0x1c8))(0xb,0);
          (**(code **)(*piVar5 + 0x18))(0);
        }
        if (cVar17 != '\0') {
          fStack_50 = (float)FUN_1016f4e0(&fStack_24,&fStack_34,&fStack_4c,unaff_EBX,0,0,uStack_7c,
                                          unaff_ESI);
          piVar11 = (int *)FUN_10097a10();
          puStack_60 = (undefined4 *)(*piVar5 + 0x19c);
          uVar14 = (**(code **)(*piVar11 + 0x14))(1,1);
          uVar14 = (**(code **)(*piVar10 + 0x10))(uVar14);
          uVar14 = (**(code **)(*piVar10 + 0xc))(uVar14);
          (*(code *)*puStack_60)
                    (fStack_50,uStack_74,piStack_70,fVar12,fVar13,fStack_44,fStack_40,fStack_3c,
                     fStack_38,uVar14);
        }
        if (cVar16 != '\0') {
          fStack_50 = (float)FUN_1016f4e0(&fStack_24,&fStack_34,&fStack_4c,0,unaff_EDI,0,uStack_7c,
                                          unaff_ESI);
          piVar11 = (int *)FUN_10097a10();
          puStack_60 = (undefined4 *)(*piVar5 + 0x19c);
          uVar14 = (**(code **)(*piVar11 + 0x14))(1,1);
          uVar14 = (**(code **)(*piVar10 + 0x10))(uVar14);
          uVar14 = (**(code **)(*piVar10 + 0xc))(uVar14);
          (*(code *)*puStack_60)
                    (fStack_50,uStack_74,piStack_70,fVar12,fVar13,fStack_44,fStack_40,fStack_3c,
                     fStack_38,uVar14);
        }
        if ((char)unaff_EBP != '\0') {
          if (cVar16 != '\0' || cVar17 != '\0') {
            FUN_1011a750(0,uStack_10,piStack_c,fStack_8,fStack_4,0,&puStack_60);
          }
          fStack_50 = (float)FUN_1016f4e0(&fStack_24,&fStack_34,&fStack_4c,0,0,unaff_EBP,uStack_7c,
                                          unaff_ESI);
          piVar11 = (int *)FUN_10097a10();
          puStack_60 = (undefined4 *)(*piVar5 + 0x19c);
          uVar14 = (**(code **)(*piVar11 + 0x14))(1,1);
          uVar14 = (**(code **)(*piVar10 + 0x10))(uVar14);
          uVar14 = (**(code **)(*piVar10 + 0xc))(uVar14);
          (*(code *)*puStack_60)
                    (fStack_50,uStack_74,piStack_70,fVar12,fVar13,fStack_44,fStack_40,fStack_3c,
                     fStack_38,uVar14);
        }
      }
      else {
        if (fStack_78 == 2.8026e-45) {
          (**(code **)(*piVar5 + 0x1c8))(0xb,0);
          (**(code **)(*piVar5 + 0x18))(0);
        }
        fStack_64 = (float)FUN_1016f4e0(&fStack_24,&fStack_34,&fStack_4c,unaff_EBX,unaff_EDI,
                                        unaff_EBP,uStack_7c,unaff_ESI);
        (**(code **)(*piVar5 + 0x1b0))();
        (**(code **)(*piVar5 + 0x98))(uStack_74,piStack_70,fVar12,fVar13);
        piStack_70 = (int *)FUN_10097a10();
        iVar6 = 0;
        if ((_DAT_1052139c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        puStack_60 = *(undefined4 **)((iVar6 + 3) * 0x10 + DAT_105213a4);
        iVar6 = 0;
        if ((_DAT_10521324 & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar1 = *piVar5;
        uVar14 = (**(code **)(*piStack_70 + 0x14))
                           (*(undefined4 *)((iVar6 + 3) * 0x10 + DAT_1052132c),puStack_60);
        uVar14 = (**(code **)(*piVar10 + 0x10))(uVar14);
        uVar14 = (**(code **)(*piVar10 + 0xc))(uVar14);
        (**(code **)(iVar1 + 0x19c))
                  (uStack_74,0,0,fVar12,fVar13,uStack_54,fStack_50,fStack_4c,fStack_48,uVar14);
        (**(code **)(*piVar5 + 0x1b4))();
      }
    }
    s___AV__CFunctor6_P6AXHHHH_N0_ZHHH_104b7240[0x6b] = '\0';
    fVar9 = fStack_78;
  }
  if (fVar9 != 0.0) {
    FUN_10171800();
  }
  (**(code **)(*piVar5 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017338a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar5 + 4))();
  return;
}



undefined4 FUN_101733b0(byte *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0x4c;
  do {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_101733d8;
    uVar2 = uVar2 - 4;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  } while (3 < uVar2);
  if (uVar2 != 0) {
LAB_101733d8:
    iVar1 = (uint)*param_1 - (uint)*param_2;
    if (iVar1 == 0) {
      if (uVar2 == 1) {
        return 0;
      }
      iVar1 = (uint)param_1[1] - (uint)param_2[1];
      if (iVar1 == 0) {
        if (uVar2 == 2) {
          return 0;
        }
        iVar1 = (uint)param_1[2] - (uint)param_2[2];
        if (iVar1 == 0) {
          if (uVar2 == 3) {
            return 0;
          }
          iVar1 = (uint)param_1[3] - (uint)param_2[3];
          if (iVar1 == 0) {
            return 0;
          }
        }
      }
    }
    if (iVar1 < 1) {
      return 0xffffff01;
    }
  }
  return 0;
}



uint __fastcall FUN_10173460(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 0x800) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 5;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 6;
  }
  if ((param_1 & 0x40) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 0x40000) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 0x100000) != 0) {
    uVar1 = uVar1 | 0x40;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x80;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x100;
  }
  return uVar1;
}



void FUN_101734c0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  if ((param_3 == '\0') && (iVar1 = (**(code **)(*DAT_104f319c + 0xbc))(), iVar1 < 0x5a)) {
    return;
  }
  FUN_10135910(1,"dev/blurfiltery_and_add_nohdr",param_1,param_2,0);
  FUN_10135910(1,"dev/blurfilterx",param_1,param_2,0);
  FUN_10135910(1,"dev/blurfilterx_nohdr",param_1,param_2,0);
  FUN_10135910(1,"dev/blurfiltery",param_1,param_2,0);
  FUN_10135910(1,"dev/blurfiltery_nohdr",param_1,param_2,0);
  FUN_10135910(1,"dev/bloomadd",param_1,param_2,0);
  FUN_10135910(1,"dev/downsample",param_1,param_2,0);
  FUN_10135910(1,"dev/downsample_non_hdr",param_1,param_2,0);
  FUN_10135910(1,"dev/no_pixel_write",param_1,param_2,0);
  FUN_10135910(1,"dev/lumcompare",param_1,param_2,0);
  FUN_10135910(1,"dev/floattoscreen_combine",param_1,param_2,0);
  FUN_10135910(1,"dev/copyfullframefb_vanilla",param_1,param_2,0);
  FUN_10135910(1,"dev/copyfullframefb",param_1,param_2,0);
  FUN_10135910(1,"dev/engine_post",param_1,param_2,0);
  FUN_10135910(1,"dev/motion_blur",param_1,param_2,0);
  FUN_10135910(1,"dev/ent_glow",param_1,param_2,0);
  FUN_10135910(1,"dev/halo_add_to_screen",param_1,param_2,0);
  FUN_10135910(1,"dev/depth_of_field",param_1,param_2,0);
  FUN_10135910(1,"dev/blurgaussian_3x3",param_1,param_2,0);
  FUN_10135910(1,"dev/fade_blur",param_1,param_2,0);
  return;
}



undefined * FUN_10173660(void)

{
  return &DAT_10521c48;
}



undefined * FUN_10173670(void)

{
  return &DAT_10521c54;
}



undefined * FUN_10173680(void)

{
  return &DAT_10521c60;
}



undefined * FUN_10173690(void)

{
  return &DAT_10521c6c;
}



undefined * FUN_101736a0(void)

{
  return &DAT_10521c78;
}



undefined * FUN_101736b0(void)

{
  return &DAT_10522fe0;
}



void FUN_101736c0(undefined1 param_1)

{
  DAT_10521c40 = param_1;
  return;
}



undefined1 FUN_101736d0(void)

{
  return DAT_10521c40;
}



undefined4 FUN_101736e0(void)

{
  return DAT_104b72ac;
}



void __thiscall FUN_101736f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c8);
  *(int **)(*(int *)(param_1 + 4) + 0x3c8) = param_2;
  (**(code **)(*param_2 + 0xc))();
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c8) = uVar1;
  return;
}



void FUN_10173720(void)

{
  FUN_10283860();
  return;
}



undefined4 __fastcall FUN_10173730(int param_1)

{
  return *(undefined4 *)(param_1 + 0x360);
}



void __thiscall FUN_10173740(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x360) = param_2;
  return;
}



void __thiscall FUN_10173750(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_4 == (int *)0x0) || (*param_4 == 0)) {
    iVar1 = *DAT_104f31a8;
    uVar2 = (**(code **)(*param_1 + 0x98))(1,param_2 + 0x2c,param_3);
    (**(code **)(iVar1 + 0xa8))(uVar2);
    return;
  }
  iVar1 = *DAT_104f31a8;
  uVar2 = (**(code **)(*param_1 + 0x98))(*param_4,param_4 + 1,param_3);
  (**(code **)(iVar1 + 0xa8))(uVar2);
  return;
}



void FUN_101737d0(void)

{
  FUN_1017fec0();
  FUN_1017f580();
  return;
}



void __thiscall FUN_101737e0(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (param_2 == 0.0) {
    *(undefined1 *)(param_1 + 0x3d4 + iVar2 * 8) = 0;
    *(undefined4 *)(param_1 + 0x3d8 + iVar2 * 8) = 0;
    return;
  }
  if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(param_1 + 0x3d8 + iVar2 * 8)) {
    *(float *)(param_1 + 0x3d8 + iVar2 * 8) = param_2 + *(float *)(param_1 + 0x3d8 + iVar2 * 8);
    return;
  }
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  *(undefined1 *)(param_1 + 0x3d4 + iVar2 * 8) = 1;
  *(float *)(param_1 + 0x3d8 + iVar2 * 8) = param_2 + fVar1;
  return;
}



void __thiscall FUN_10173860(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x288) = param_2;
  return;
}



void __thiscall FUN_10173870(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28c) = param_2;
  return;
}



void __thiscall FUN_10173880(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0x288);
  *param_3 = *(undefined4 *)(param_1 + 0x28c);
  return;
}



undefined4 __fastcall FUN_101738a0(int param_1)

{
  return *(undefined4 *)(param_1 + 200);
}



void __thiscall FUN_101738b0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CViewRender::DrawTranslucentWorldInLeaves",0,
             "World Rendering",false,4);
  iVar1 = *(int *)(param_1 + 0xe4);
  uVar2 = *(uint *)(iVar1 + 0xc);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 == 0) {
      uVar5 = uVar2;
    }
    else {
      uVar5 = (uint)*(ushort *)(iVar3 + uVar2 * 2);
    }
    cVar4 = (**(code **)(*DAT_104f31a8 + 0x84))
                      (*(undefined4 *)(param_1 + 0xdc),uVar5,*(undefined4 *)(param_1 + 0xd4));
    if (cVar4 != '\0') {
      (**(code **)(*DAT_104f31a8 + 0x48))
                (*(undefined4 *)(param_1 + 0xdc),uVar5,*(undefined4 *)(param_1 + 0xd4),param_2);
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_10173950(int param_1)

{
  (**(code **)(*DAT_104f319c + 0x168))(param_1 + 0x34);
  return;
}



undefined4 __thiscall FUN_10173970(int param_1,float param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(param_1 + 0xd4) & 1) != 0) {
    piVar1 = (int *)FUN_10145350();
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    uVar2 = (**(code **)(*piVar1 + 0xc))();
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = (**(code **)(*piVar1 + 0x10))();
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    return 1;
  }
  if ((*(uint *)(param_1 + 0xd4) & 2) == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_101452f0();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar2 = (**(code **)(*piVar1 + 0xc))();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 0x10))();
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(float *)(param_1 + 0x40) = -*(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x48) = -*(float *)(param_1 + 0x48);
  param_2 = *(float *)(param_1 + 0x3c) - param_2;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) - (param_2 + param_2);
  return 1;
}



undefined4 __fastcall FUN_10173a10(int param_1)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar2 = (int *)FUN_101452f0();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar3 = (**(code **)(*piVar2 + 0xc))();
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = (**(code **)(*piVar2 + 0x10))();
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  fVar1 = ((*(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x104) +
           *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x108) +
           *(float *)(param_1 + 0x3c) * *(float *)(param_1 + 0x10c)) - *(float *)(param_1 + 0x110))
          * -2.0;
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x104) * fVar1 + *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x108) * fVar1 + *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = fVar1 * *(float *)(param_1 + 0x10c) + *(float *)(param_1 + 0x3c);
  FUN_102bbd80(param_1 + 0x40,&fStack_c,0,&fStack_18);
  fVar1 = (*(float *)(param_1 + 0x108) * fStack_8 + *(float *)(param_1 + 0x10c) * fStack_4 +
          *(float *)(param_1 + 0x104) * fStack_c) * -2.0;
  fStack_c = *(float *)(param_1 + 0x104) * fVar1 + fStack_c;
  fStack_8 = *(float *)(param_1 + 0x108) * fVar1 + fStack_8;
  fStack_4 = *(float *)(param_1 + 0x10c) * fVar1 + fStack_4;
  fVar1 = (*(float *)(param_1 + 0x108) * fStack_14 + *(float *)(param_1 + 0x10c) * fStack_10 +
          *(float *)(param_1 + 0x104) * fStack_18) * -2.0;
  fStack_18 = *(float *)(param_1 + 0x104) * fVar1 + fStack_18;
  fStack_14 = *(float *)(param_1 + 0x108) * fVar1 + fStack_14;
  fStack_10 = fStack_10 + *(float *)(param_1 + 0x10c) * fVar1;
  FUN_102bbfb0(&fStack_c,&fStack_18,param_1 + 0x40);
  return 1;
}



undefined4 __fastcall FUN_10173b90(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_10145350();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar2 = (**(code **)(*piVar1 + 0xc))();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*piVar1 + 0x10))();
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return 1;
}



void FUN_10173bd0(int *param_1)

{
  double dVar1;
  float local_4;
  
  if (*param_1 == 2) {
    dVar1 = _atof((char *)param_1[0x103]);
    (**(code **)(*DAT_1051dfc0 + 0x40))((float)dVar1);
    return;
  }
  (**(code **)(*DAT_1051dfc0 + 0x48))(&param_1,&local_4);
  Warning("r_cheapwaterstart: %f\n",(double)local_4);
  return;
}



void FUN_10173c30(int *param_1)

{
  double dVar1;
  float local_4;
  
  if (*param_1 == 2) {
    dVar1 = _atof((char *)param_1[0x103]);
    (**(code **)(*DAT_1051dfc0 + 0x44))((float)dVar1);
    return;
  }
  (**(code **)(*DAT_1051dfc0 + 0x48))(&local_4,&param_1);
  Warning("r_cheapwaterend: %f\n",(double)local_4);
  return;
}



undefined4 * __fastcall FUN_10173c90(undefined4 *param_1)

{
  *param_1 = CViewRender::vftable;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x30) = 4;
  param_1[0x17] = 0x41a00000;
  *(undefined1 *)(param_1 + 0x60) = 4;
  param_1[0x18] = 0x42c80000;
  param_1[0x1d] = 0;
  param_1[0x19] = 0x437a0000;
  param_1[0x4d] = 0;
  param_1[0x1a] = 0x447a0000;
  param_1[0x1e] = 2;
  param_1[0x4e] = 2;
  param_1[0x1b] = 0x41200000;
  param_1[0x1c] = 0x40a00000;
  param_1[0x46] = 0;
  param_1[0x47] = 0x41a00000;
  param_1[0x48] = 0x42c80000;
  param_1[0x49] = 0x437a0000;
  param_1[0x4a] = 0x447a0000;
  param_1[0x4b] = 0x41200000;
  param_1[0x4c] = 0x40a00000;
  param_1[0x85] = 0;
  param_1[0x86] = 2;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x98) = 4;
  param_1[0x7f] = 0x41a00000;
  param_1[0x80] = 0x42c80000;
  param_1[0x81] = 0x437a0000;
  param_1[0x82] = 0x447a0000;
  param_1[0x83] = 0x41200000;
  param_1[0x84] = 0x40a00000;
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  param_1[0xb9] = 0;
  param_1[0xba] = 0x41a00000;
  param_1[0xbb] = 0x42c80000;
  param_1[0xbc] = 0x437a0000;
  param_1[0xbd] = 0x447a0000;
  param_1[0xbe] = 0x41200000;
  param_1[0xc0] = 0;
  param_1[0xc1] = 2;
  param_1[0xbf] = 0x40a00000;
  *(undefined1 *)(param_1 + 0xd3) = 4;
  param_1[0xf4] = param_1;
  param_1[0xf3] = CSimpleRenderExecutor::vftable;
  param_1[0xf6] = 0;
  param_1[0xf8] = 0;
  *(undefined1 *)(param_1 + 0xf5) = 0;
  *(undefined1 *)(param_1 + 0xf7) = 0;
  param_1[0xa2] = 0;
  param_1[0xd7] = 0;
  param_1[0xa3] = 0x3dcccccd;
  param_1[0xf2] = 0;
  param_1[0xd8] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  return param_1;
}



undefined4 __fastcall FUN_10173e70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x268);
  if (iVar1 != 0) {
    iVar2 = 0;
    if ((*(uint *)(iVar1 + 0x14) & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + *(int *)(iVar1 + 0x1c)) == 0) {
      return 0;
    }
  }
  return 1;
}



undefined4 __fastcall FUN_10173eb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x26c);
  if (iVar1 != 0) {
    iVar2 = 0;
    if ((*(uint *)(iVar1 + 0x14) & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + *(int *)(iVar1 + 0x1c)) == 0) {
      return 0;
    }
  }
  return 1;
}



undefined4 __fastcall FUN_10173ef0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x278);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10173f00(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = 0;
    if ((_DAT_10522e14 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *param_1 = *(undefined4 *)(iVar1 * 0x10 + 0x2c + DAT_10522e1c);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = 0;
    if ((_DAT_10522e8c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *param_2 = *(undefined4 *)(iVar1 * 0x10 + 0x2c + DAT_10522e94);
  }
  return;
}



void FUN_10173f70(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if (((*param_2 == *param_3) && (param_2[1] == param_3[1])) && (param_2[2] == param_3[2])) {
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
    return;
  }
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_2 = (*param_3 - *param_2) * param_1 + *param_2;
  param_2[1] = (fVar1 - param_2[1]) * param_1 + param_2[1];
  param_2[2] = param_2[2] + (fVar2 - param_2[2]) * param_1;
  return;
}



void __thiscall FUN_10173ff0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_1 != 0) {
    fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
    fVar1 = *(float *)(param_1 + 0x3c);
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      fVar2 = 1.0 - (*(float *)(param_1 + 0x3c) - *(float *)(PTR_DAT_104aa844 + 0xc)) /
                    *(float *)(param_1 + 0x40);
      local_18 = (float)*(byte *)(param_1 + 0x18);
      local_14 = (float)*(byte *)(param_1 + 0x19);
      local_10 = (float)*(byte *)(param_1 + 0x1a);
      local_c = (float)*(byte *)(param_1 + 0x1c);
      local_8 = (float)*(byte *)(param_1 + 0x1d);
      local_4 = (float)*(byte *)(param_1 + 0x1e);
      FUN_10173f70(fVar2,param_2,&local_18,*(byte *)(param_1 + 0x1e),fVar2);
      FUN_10173f70(fVar2,param_3,&local_c);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_101740b0(char param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EDI;
  
  iVar2 = 0;
  if ((_DAT_1051e74c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1051e754);
  uVar4 = CONCAT22((short)((uint)(iVar2 * 0x10) >> 0x10),
                   (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 0.0) << 0xe);
  if (0.0 >= fVar1) {
    piVar3 = (int *)FUN_101c1910();
    uVar4 = (**(code **)(*piVar3 + 0x3c))();
    if ((char)uVar4 != '\0') {
      iVar2 = 0;
      if ((_DAT_105222d4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar4 = (iVar2 + 3) * 0x10;
      if ((*(int *)(uVar4 + DAT_105222dc) != 0) && (param_1 == '\0')) {
        iVar2 = 0;
        if ((_DAT_1052261c & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar2 = (iVar2 + 3) * 0x10;
        return CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(iVar2 + DAT_10522624) != 0);
      }
      if (unaff_EDI != 0) {
        return (uint)(*(char *)(unaff_EDI + 0x44) != '\0');
      }
    }
  }
  return uVar4 & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10174170(char param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    return (float10)0;
  }
  iVar2 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_105222dc) != 0) && (param_1 == '\0')) {
    iVar2 = 0;
    if ((_DAT_10522694 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_1052269c) != -1.0) {
      iVar1 = 0;
      if ((_DAT_10522694 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1052269c);
    }
  }
  return (float10)*(float *)(iVar1 + 0xebc);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10174220(char param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    return (float10)0;
  }
  iVar2 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_105222dc) != 0) && (param_1 == '\0')) {
    iVar2 = 0;
    if ((_DAT_1052270c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_10522714) != -1.0) {
      iVar1 = 0;
      if ((_DAT_1052270c & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10522714);
    }
  }
  return (float10)*(float *)(iVar1 + 0xec0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_101742d0(char param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = FUN_100579a0();
  if (iVar2 == 0) {
    return (float10)1;
  }
  iVar3 = 0;
  if ((_DAT_1051e74c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar3 * 0x10 + 0x2c + DAT_1051e754) <= 0.0) {
    piVar4 = (int *)FUN_101c1910();
    cVar1 = (**(code **)(*piVar4 + 0x3c))();
    if (cVar1 != '\0') {
      iVar3 = 0;
      if ((_DAT_105222d4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(int *)((iVar3 + 3) * 0x10 + DAT_105222dc) != 0) && (param_1 == '\0')) {
        iVar3 = 0;
        if ((_DAT_10522784 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar3 * 0x10 + 0x2c + DAT_1052278c) != -1.0) {
          iVar2 = 0;
          if ((_DAT_10522784 & 0x200) != 0) {
            iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_1052278c);
        }
      }
      return (float10)*(float *)(iVar2 + 0xec8);
    }
  }
  return (float10)1;
}



void __thiscall FUN_101743c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x358) = 1;
  FUN_10098b30(param_2);
  *(undefined4 *)(param_1 + 0x350) = param_3;
  *(undefined4 *)(param_1 + 0x354) = param_4;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10174400(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  float fStack_8;
  byte local_4;
  
  *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x6c008) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x6c00c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x6c010) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x6c014) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x6c018) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x6c01c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x6c020) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x6c024) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x6c028) = 0;
  iVar5 = *(int *)(*(int *)(param_1 + 0xcc) + 0x268);
  if (iVar5 != 0) {
    iVar3 = 0;
    if ((*(uint *)(iVar5 + 0x14) & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + *(int *)(iVar5 + 0x1c)) == 0) {
      return;
    }
  }
  local_4 = local_4 | 3;
  if (*(int *)(param_1 + 0xe4) == 0) {
    local_30 = 0;
  }
  else {
    local_30 = *(int *)(param_1 + 0xe4) + 8;
  }
  iStack_10 = (*(int **)(param_1 + 0xcc))[0xd9];
  uStack_c = (**(code **)(**(int **)(param_1 + 0xcc) + 0x3c))();
  uStack_2c = *(undefined4 *)(param_1 + 0xe0);
  piVar4 = (int *)FUN_101c1910();
  cVar1 = (**(code **)(*piVar4 + 0x2c))();
  if (cVar1 != '\0') {
    iVar5 = 0;
    if ((_DAT_105221e4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_105221ec) != 0) {
      bVar2 = 1;
      goto LAB_10174535;
    }
  }
  bVar2 = 0;
LAB_10174535:
  uStack_28 = *(undefined4 *)(param_1 + 0x34);
  uStack_24 = *(undefined4 *)(param_1 + 0x38);
  uStack_20 = *(undefined4 *)(param_1 + 0x3c);
  uStack_1c = _DAT_10521c60;
  local_4 = (param_2 != 7) * '\x02' | bVar2 | local_4 & 0xfc;
  uStack_18 = _DAT_10521c64;
  iVar5 = 0;
  uStack_14 = _DAT_10521c68;
  if ((_DAT_10521d34 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_8 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10521d3c);
  if ((param_2 == 7) && (*(float *)(param_1 + 0x50) < fStack_8)) {
    fStack_8 = *(float *)(param_1 + 0x50);
  }
  fStack_8 = fStack_8 * fStack_8;
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x3c))(&local_30);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101745f0(int param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float local_4;
  
  local_4 = 1.0;
  iVar1 = FUN_100579a0();
  if (iVar1 != 0) {
    fVar3 = (float10)FUN_1001a720();
    local_4 = (float)fVar3;
  }
  iVar1 = 0;
  if ((_DAT_1051e74c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0.0 < *(float *)(iVar1 * 0x10 + 0x2c + DAT_1051e754)) {
    local_4 = -1.0;
  }
  (**(code **)(*DAT_104f31d0 + 0x14))(param_1 + 0x34,local_4);
  piVar2 = (int *)FUN_100bf5e0();
  (**(code **)(*piVar2 + 0x38))(param_1 + 0x34);
  return;
}



void __thiscall FUN_10174680(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar2 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  if (param_2 != 7) {
    (**(code **)(*DAT_104f31a8 + 0xb8))();
  }
  piVar1 = (int *)(*(int *)(param_1 + 0xcc) + 0x364);
  *piVar1 = *piVar1 + 1;
  iVar6 = *(int *)(*(int *)(param_1 + 0xcc) + 0x268);
  iVar5 = *(int *)(param_1 + 0xe4);
  if (iVar6 != 0) {
    iVar3 = 0;
    if ((*(uint *)(iVar6 + 0x14) & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + *(int *)(iVar6 + 0x1c)) == 0) goto LAB_10174727;
  }
  if (param_2 != 7) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x38))
              (*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),
               *(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x364),
               param_2);
  }
LAB_10174727:
  FUN_10174400(param_2);
  if (param_2 != 7) {
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0xe0) + 0x60008);
    iVar6 = *(int *)(*(int *)(param_1 + 0xe0) + 0x6c028);
    if (0 < iVar6) {
      do {
        piVar1 = (int *)*puVar7;
        uVar4 = (**(code **)(*piVar1 + 0x28))();
        (**(code **)(*DAT_104f31a8 + 0xb4))(uVar4,piVar1);
        puVar7 = puVar7 + 3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0xe0) + 0xc008);
    iVar6 = *(int *)(*(int *)(param_1 + 0xe0) + 0x6c00c);
    if (0 < iVar6) {
      do {
        iVar5 = (**(code **)(*(int *)*puVar7 + 0x28))();
        if ((iVar5 != 0) && (iVar5 = (**(code **)(*DAT_104f31b8 + 0x24))(iVar5), iVar5 == 1)) {
          piVar1 = (int *)*puVar7;
          uVar4 = (**(code **)(*piVar1 + 0x28))();
          (**(code **)(*DAT_104f31a8 + 0xb4))(uVar4,piVar1);
        }
        puVar7 = puVar7 + 3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    (**(code **)(*DAT_104f31a8 + 0xbc))();
  }
  (**(code **)(*piVar2 + 0x68))();
  return;
}



void __thiscall
FUN_10174800(int param_1,uint param_2,int param_3,undefined4 param_4,int *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_EDI;
  uint uVar6;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CViewRender::DrawTranslucentWorldAndDetailPropsInLeaves",0,"World Rendering",false,4);
  iVar1 = *(int *)(param_1 + 0xe4);
  if (param_3 <= (int)param_2) {
    do {
      iVar2 = *(int *)(iVar1 + 0x18);
      uVar6 = param_2;
      if (iVar2 != 0) {
        uVar6 = (uint)*(ushort *)(iVar2 + param_2 * 2);
      }
      cVar3 = (**(code **)(*DAT_104f31a8 + 0x84))(*(undefined4 *)(param_1 + 0xdc),uVar6,param_4);
      if (cVar3 != '\0') {
        piVar4 = (int *)FUN_100bf5e0();
        (**(code **)(*piVar4 + 0x44))
                  (&DAT_10521c48,&DAT_10521c60,&DAT_10521c6c,&DAT_10521c78,*param_5,param_3);
        *param_5 = 0;
        (**(code **)(*DAT_104f31a8 + 0x48))(*(undefined4 *)(param_1 + 0xdc),uVar6,param_4,unaff_EDI)
        ;
      }
      iVar2 = *(int *)PTR_DAT_104aadd8;
      uVar5 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x3c))();
      cVar3 = (**(code **)(iVar2 + 0x2c))
                        (*(undefined2 *)(*(int *)(unaff_EBX + 0x10) + unaff_EBP * 2),uVar5);
      if (cVar3 != '\0') {
        *(undefined2 *)(param_6 + *param_5 * 2) =
             *(undefined2 *)(*(int *)(iVar1 + 0x10) + param_2 * 2);
        *param_5 = *param_5 + 1;
      }
      param_2 = param_2 - 1;
    } while (param_3 <= (int)param_2);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_10174940(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105222dc) == 0) {
    return (uint)(*(char *)(iVar1 + 0xee0) != '\0');
  }
  iVar1 = 0;
  if ((_DAT_10522874 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_1052287c) != 0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_101749c0(int param_1)

{
  int iVar1;
  
  if (param_1 != 1) {
    iVar1 = 0;
    if ((_DAT_10521f14 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_10521f1c) != 2) {
      return 0;
    }
  }
  iVar1 = 0;
  if ((_DAT_10521f14 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((*(int *)((iVar1 + 3) * 0x10 + DAT_10521f1c) == 0) || (iVar1 = FUN_100579a0(), iVar1 == 0))
     || (*(int *)(iVar1 + 0xe98) == 0xff)) {
    return 0;
  }
  return iVar1 + 0xe84;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10174a50(int param_1,int param_2,float *param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  if (param_5 == '\0') {
    *param_3 = *(float *)(param_2 + 0x10);
    *param_4 = 0.0;
    return;
  }
  iVar3 = 0;
  *param_3 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_1 + 0x3c) - *(float *)(param_2 + 0x10);
  if ((_DAT_10522f7c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10522f84);
  *param_4 = 0.0;
  if (ABS(fVar2) < fVar1) {
    if (0.0 < fVar2) {
      *param_3 = *(float *)(param_1 + 0x3c) - fVar1;
      *param_4 = *param_3 - *(float *)(param_2 + 0x10);
      return;
    }
    *param_3 = fVar1 + *(float *)(param_1 + 0x3c);
    *param_4 = *param_3 - *(float *)(param_2 + 0x10);
    return;
  }
  return;
}



void __thiscall FUN_10174b10(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x180))();
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 0xc))();
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
  }
  *param_1 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  *param_1 = (int)piVar1;
  (**(code **)(*piVar1 + 8))();
  return;
}



undefined2 * __thiscall FUN_10174b60(int param_1,ushort param_2)

{
  if ((DAT_10523180 & 1) == 0) {
    DAT_10523180 = DAT_10523180 | 1;
    DAT_10523178 = 0xffff;
    DAT_1052317a = 0xffff;
    DAT_1052317c = 0xffff;
    DAT_1052317e = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10523178;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



undefined4 * __thiscall
FUN_10174bc0(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4)

{
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    (**(code **)*param_3)();
  }
  param_1[0x13] = param_3;
  if (param_4 == 0) {
    param_4 = 0;
  }
  else {
    LOCK();
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
    UNLOCK();
  }
  param_1[0x14] = param_4;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x10);
  *param_1 = *(undefined4 *)(param_2 + 0x14);
  param_1[1] = *(undefined4 *)(param_2 + 0x18);
  param_1[2] = *(undefined4 *)(param_2 + 0x1c);
  param_1[3] = *(undefined4 *)(param_2 + 0x20);
  param_1[4] = *(undefined4 *)(param_2 + 0x24);
  param_1[5] = *(undefined4 *)(param_2 + 0x2c);
  param_1[6] = *(undefined4 *)(param_2 + 0x30);
  param_1[7] = *(undefined4 *)(param_2 + 0x34);
  param_1[8] = *(undefined4 *)(param_2 + 0x38);
  param_1[9] = *(undefined4 *)(param_2 + 0x3c);
  param_1[10] = *(undefined4 *)(param_2 + 0x40);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x44);
  param_1[0xc] = *(undefined4 *)(param_2 + 0x48);
  param_1[0xd] = *(undefined4 *)(param_2 + 0x54);
  *(byte *)((int)param_1 + 0x49) = *(byte *)(param_2 + 0xbc) & 1;
  param_1[0xe] = *(undefined4 *)(param_2 + 0xac);
  param_1[0xf] = *(undefined4 *)(param_2 + 0xb0);
  param_1[0x10] = *(undefined4 *)(param_2 + 0xb4);
  param_1[0x11] = *(undefined4 *)(param_2 + 0xb8);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_10174ca0(char param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != '\0') {
    iVar2 = 0;
    if ((_DAT_10522004 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1052200c) != 0) {
      iVar2 = FUN_100579a0();
      if (iVar2 != 0) {
        FUN_100579a0();
        cVar1 = FUN_100581d0();
        if (cVar1 == '\0') {
          cVar1 = FUN_10173e70();
          if (cVar1 != '\0') {
            iVar2 = (**(code **)(*DAT_104f31a8 + 0x6c))();
            return iVar2 <= *(int *)(PTR_DAT_104aa844 + 0x14);
          }
        }
      }
    }
  }
  return false;
}



void __thiscall FUN_10174d20(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar1 = param_2[3];
  iVar7 = 0;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0x360) = 0;
    return;
  }
  do {
    piVar4 = (int *)(**(code **)**(undefined4 **)(*param_2 + iVar7 * 4))();
    piVar5 = (int *)(**(code **)(*piVar4 + 0x14))();
    cVar3 = (**(code **)(*piVar5 + 0xc))();
    if (cVar3 != '\0') {
      iVar2 = *piVar5;
      uVar6 = (**(code **)(*DAT_104f319c + 0x1f0))();
      cVar3 = (**(code **)(iVar2 + 0xb4))(uVar6);
      if (cVar3 != '\0') {
        uVar6 = (**(code **)(*piVar4 + 0x1c))();
        *(undefined4 *)(param_1 + 0x360) = uVar6;
        (**(code **)(*piVar5 + 0x2c))(param_3 | 1);
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < iVar1);
  *(undefined4 *)(param_1 + 0x360) = 0;
  return;
}



void FUN_10174de0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      if (iVar1 != 0) {
        (**(code **)(*DAT_105831ac + 8))(iVar1,*param_2,param_2[1]);
        (**(code **)(*DAT_105831ac + 0x10))(iVar1,param_2[2],param_2[3]);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[3]);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10174e40(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  char unaff_SI;
  int unaff_EDI;
  bool bVar14;
  int iVar15;
  
  *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xa1 | 0x21;
  piVar3 = (int *)param_1[5];
  if (*param_1 == -1) {
    return;
  }
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar6 = (**(code **)(*DAT_104f319c + 0xbc))();
  if ((((0x59 < iVar6) &&
       (piVar7 = (int *)(**(code **)(*piVar3 + 0x2c))("$underwateroverlay",0,0),
       piVar7 != (int *)0x0)) && (cVar4 = (**(code **)(*piVar7 + 0x44))(), cVar4 != '\0')) &&
     (pcVar8 = (char *)(**(code **)(*piVar7 + 0x18))(), *pcVar8 != '0')) {
    uVar9 = (**(code **)(*DAT_10562cc8 + 0x11c))(pcVar8,"Other textures",1,0);
    FUN_10283860(uVar9);
    *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 0x40;
  }
  iVar6 = 0;
  if ((_DAT_10522d24 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *(byte *)(param_2 + 4) =
       *(byte *)(param_2 + 4) ^
       ((*(int *)((iVar6 + 3) * 0x10 + DAT_10522d2c) != 0) << 4 ^ *(byte *)(param_2 + 4)) & 0x10;
  if ((*(byte *)(param_2 + 4) & 0x10) == 0) {
    *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xdf;
    return;
  }
  if ((_DAT_10522acc & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((_DAT_10522b44 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  cVar4 = (**(code **)(*piVar3 + 0x44))();
  *(byte *)(param_2 + 4) =
       *(byte *)(param_2 + 4) ^ ((cVar4 == '\0') << 5 ^ *(byte *)(param_2 + 4)) & 0x20;
  iVar6 = (**(code **)(*DAT_104f319c + 0xbc))();
  if (iVar6 < 0x50) {
    return;
  }
  iVar15 = 0;
  iVar6 = 0;
  piVar7 = (int *)(**(code **)(*piVar3 + 0x2c))("$forcecheap");
  piVar10 = (int *)(**(code **)(*piVar3 + 0x2c))("$forceexpensive",0,0);
  if (((piVar7 == (int *)0x0) || (cVar4 = (**(code **)(*piVar7 + 0x44))(), cVar4 == '\0')) ||
     (iVar6 = (uint)CONCAT21((short)((uint)iVar6 >> 0x10),piVar7[2] != 0) << 8, piVar7[2] == 0)) {
    if (((piVar10 != (int *)0x0) && (cVar4 = (**(code **)(*piVar10 + 0x44))(), cVar4 != '\0')) &&
       ((unaff_SI != '\0' || (unaff_SI = '\0', piVar10[2] != 0)))) {
      unaff_SI = '\x01';
    }
  }
  else {
    unaff_SI = '\0';
  }
  iVar11 = 0;
  if ((_DAT_10522a54 & 0x200) != 0) {
    iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  bVar14 = *(int *)((iVar11 + 3) * 0x10 + DAT_10522a5c) != 0;
  uVar9 = CONCAT13(bVar14,(int3)iVar6);
  if (bVar14) {
    pcVar8 = "true";
    if (unaff_SI == '\0') {
      pcVar8 = "false";
    }
    pcVar12 = "true";
    if ((char)((uint)iVar6 >> 8) == '\0') {
      pcVar12 = "false";
    }
    uVar13 = (**(code **)*piVar3)((double)*(float *)(unaff_EDI + 0xc),pcVar12,pcVar8);
    Msg("Water material: %s dist to water: %f\nforcecheap: %s forceexpensive: %s\n",uVar13);
  }
  if (unaff_SI != '\0') {
    iVar6 = 0;
    if ((_DAT_10522c34 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (((*(int *)((iVar6 + 3) * 0x10 + DAT_10522c3c) != 0) &&
        (iVar6 = (**(code **)(*piVar3 + 0x2c))(), iVar6 != 0)) &&
       ((*(byte *)(iVar6 + 0x1c) & 0xf) == 3)) {
      cVar4 = '\x01';
      goto LAB_10175112;
    }
  }
  cVar4 = '\0';
LAB_10175112:
  fVar1 = *(float *)(iVar15 + 0x28c);
  fVar2 = *(float *)(unaff_EDI + 0xc);
  if ((((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) || (cVar4 != '\0')) &&
     ((char)((uint)uVar9 >> 8) == '\0')) {
    iVar6 = 0;
    if ((_DAT_10522bbc & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_10522bc4) == 0) {
      *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xfb;
    }
    else {
      iVar6 = (**(code **)(*piVar3 + 0x2c))();
      if ((iVar6 == 0) || ((*(byte *)(iVar6 + 0x1c) & 0xf) != 3)) {
        cVar5 = '\0';
      }
      else {
        cVar5 = '\x01';
      }
      *(byte *)(param_2 + 4) =
           *(byte *)(param_2 + 4) ^ (cVar5 * '\x04' ^ *(byte *)(param_2 + 4)) & 4;
      if ((*(byte *)(param_2 + 4) & 4) != 0) {
        *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xdf;
      }
    }
    *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) ^ (cVar4 * '\x02' ^ *(byte *)(param_2 + 4)) & 2;
    if ((*(byte *)(param_2 + 4) & 2) != 0) {
      if ((char)((uint)uVar9 >> 0x10) == '\0') {
        iVar6 = (**(code **)(*piVar3 + 0x2c))();
        if ((iVar6 == 0) || (*(int *)(iVar6 + 8) == 0)) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
        *(byte *)(param_2 + 4) =
             *(byte *)(param_2 + 4) ^ (cVar4 * '\b' ^ *(byte *)(param_2 + 4)) & 8;
      }
      else {
        *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 8;
      }
    }
    *(byte *)(param_2 + 4) =
         *(byte *)(param_2 + 4) ^ (*(byte *)(param_2 + 4) ^ (*(byte *)(param_2 + 4) & 6) == 0) & 1;
    if ((char)((uint)uVar9 >> 0x18) != '\0') {
      Warning();
    }
  }
  return;
}



undefined4 * __thiscall FUN_10175260(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[1] = 1;
  param_1[0x17] = 0;
  param_1[0x1e] = 0;
  param_1[0x18] = 0x41a00000;
  param_1[0x1f] = 2;
  *(undefined1 *)(param_1 + 0x31) = 4;
  param_1[0x19] = 0x42c80000;
  param_1[0x1a] = 0x437a0000;
  param_1[0x1b] = 0x447a0000;
  param_1[0x1c] = 0x41200000;
  param_1[0x1d] = 0x40a00000;
  param_1[0x33] = param_2;
  *param_1 = CBase3dView::vftable;
  param_1[0x32] = param_2 + 0x368;
  uVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  param_1[0x34] = uVar1;
  return param_1;
}



undefined4 * __thiscall FUN_10175300(undefined4 *param_1,undefined4 param_2)

{
  FUN_10175260(param_2);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *param_1 = CRendering3dView::vftable;
  return param_1;
}



void __fastcall FUN_10175340(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  
  if (*(int **)(param_1 + 0xdc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 4))();
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  piVar3 = *(int **)(param_1 + 0xe0);
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      cVar4 = (**(code **)(*piVar3 + 4))();
      if (cVar4 != '\0') {
        (**(code **)*piVar3)(1);
      }
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  piVar3 = *(int **)(param_1 + 0xe4);
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      cVar4 = (**(code **)(*piVar3 + 4))();
      if (cVar4 != '\0') {
        (**(code **)*piVar3)(1);
      }
    }
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101753e0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((_DAT_10523188 & 1) == 0) {
    _DAT_10523188 = _DAT_10523188 | 1;
    DAT_10523184 = CVProfile::FindOrCreateCounter
                             ((CVProfile *)g_VProfCurrentProfile_exref,"RenderWorld",0);
    _atexit((_func_4879 *)&DAT_103682d0);
  }
  *DAT_10523184 = *DAT_10523184 + 1;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"DrawWorld",0,"World Rendering",false,4);
  iVar1 = 0;
  if ((_DAT_10521e24 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10521e2c) == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  iVar1 = *DAT_104f31a8;
  uVar2 = FUN_10173460(param_2);
  (**(code **)(iVar1 + 0x34))(*(undefined4 *)(param_1 + 0xdc),uVar2);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101754c0(int *param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 local_810;
  undefined4 local_80c;
  int local_808 [514];
  
  if (param_1 != in_EAX) {
    local_810 = 0x3f800000;
    local_80c = 0x3f800000;
    local_808[0] = 0x3f800000;
    local_808[1] = 0x3f800000;
    (**(code **)(*DAT_104f31a8 + 0x18))(&local_810);
    (**(code **)(*DAT_104f31a8 + 0x10))(0x3f800000);
    iVar2 = 0;
    iVar1 = 0x200;
    if (in_EAX < param_1) {
      do {
        if (*in_EAX != 0) {
          local_808[iVar2] = *in_EAX;
          iVar1 = iVar1 + -1;
          iVar2 = iVar2 + 1;
          if (iVar1 < 1) {
            iVar1 = 0;
            if ((_DAT_104e0d7c & 0x200) != 0) {
              iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            iVar1 = (iVar1 + 3) * 0x10;
            (**(code **)(*DAT_104f31d0 + 0x34))
                      (local_808,iVar2,unaff_retaddr,
                       CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_104e0d84) != 0));
            iVar2 = 0;
            iVar1 = 0x200;
          }
        }
        in_EAX = in_EAX + 3;
      } while (in_EAX < param_1);
      if (iVar2 != 0) {
        iVar1 = 0;
        if ((_DAT_104e0d7c & 0x200) != 0) {
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar1 = (iVar1 + 3) * 0x10;
        (**(code **)(*DAT_104f31d0 + 0x34))
                  (local_808,iVar2,unaff_retaddr,
                   CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_104e0d84) != 0));
      }
    }
  }
  return;
}



byte * __thiscall FUN_101755f0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10175619;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10175676:
    iVar2 = 0;
  }
  else {
LAB_10175619:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10175676;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10175676;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10175676;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x4c))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_101756a0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_101756c9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10175726:
    iVar2 = 0;
  }
  else {
LAB_101756c9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10175726;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10175726;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10175726;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x50))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



byte * __thiscall FUN_10175750(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 4;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10175779;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_101757d6:
    iVar2 = 0;
  }
  else {
LAB_10175779:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_101757d6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_101757d6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_101757d6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(param_1 + -0x54))(param_1);
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



ushort * __thiscall
FUN_10175800(int param_1,undefined4 *param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar4 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar2 = (uint)uVar1 * 0xc;
    cVar3 = FUN_101733b0(*param_2,*(undefined4 *)(iVar2 + 8 + *(int *)(param_1 + 4)));
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10523178;
      }
      else {
        puVar4 = (ushort *)(*(int *)(param_1 + 4) + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10523178;
        uVar1 = DAT_10523178;
      }
      else {
        puVar4 = (ushort *)(*(int *)(param_1 + 4) + iVar2);
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + iVar2);
      }
    }
  }
  return puVar4;
}



void __thiscall FUN_10175900(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10174b60(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10174b60(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10174b60(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10174b60(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10174b60(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10174b60(param_2);
    psVar4 = (short *)FUN_10174b60(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10174b60(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_10174b60(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10175a00(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_10174b60(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_10174b60(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_10174b60(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_10174b60(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_10174b60(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_10174b60(param_2);
    iVar4 = FUN_10174b60(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_10174b60(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_10174b60(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined4 * __thiscall FUN_10175b00(undefined4 *param_1,undefined4 param_2)

{
  FUN_10175260(param_2);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *param_1 = CFreezeFrameView::vftable;
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  return param_1;
}



undefined4 * __thiscall FUN_10175b60(undefined4 *param_1,undefined4 param_2)

{
  FUN_10175260(param_2);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *param_1 = CSimpleWorldView::vftable;
  return param_1;
}



undefined4 * __thiscall FUN_10175ba0(undefined4 *param_1,byte param_2)

{
  *param_1 = CRendering3dView::vftable;
  FUN_10175340();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10175bd0(undefined4 *param_1,undefined4 param_2)

{
  FUN_10175260(param_2);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *param_1 = CReflectiveGlassView::vftable;
  return param_1;
}



undefined4 * __thiscall FUN_10175c10(undefined4 *param_1,undefined4 param_2)

{
  FUN_10175260(param_2);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *param_1 = CRefractiveGlassView::vftable;
  return param_1;
}



void FUN_10175c50(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  byte bStack_1c;
  byte bStack_18;
  byte bStack_17;
  byte bStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 auStack_10 [16];
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*piVar1 + 0xd0))(&uStack_14);
  iVar2 = (**(code **)(*DAT_10562cd8 + 0x80))();
  if (iVar2 == 1) {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x264))(auStack_10);
    fVar4 = (float10)FUN_102c09d0(*puVar3);
    bStack_1c = (byte)(int)ROUND((float10)bStack_18 * fVar4);
    bStack_18 = bStack_1c;
    bStack_1c = (byte)(int)ROUND((float10)bStack_17 * fVar4);
    bStack_17 = bStack_1c;
    bStack_1c = (byte)(int)ROUND(fVar4 * (float10)bStack_16);
    bStack_16 = bStack_1c;
  }
  (**(code **)(*piVar1 + 0x124))
            (CONCAT13(uStack_15,CONCAT12(bStack_16,CONCAT11(bStack_17,bStack_18))),
             CONCAT13(uStack_14,CONCAT12(uStack_15,CONCAT11(bStack_16,bStack_17))),
             CONCAT13(uStack_13,CONCAT12(uStack_14,CONCAT11(uStack_15,bStack_16))),0xff);
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10175d90(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  char unaff_DI;
  undefined4 unaff_retaddr;
  char cVar4;
  
  _DAT_10521c48 = *param_1;
  _DAT_10521c4c = param_1[1];
  _DAT_10521c50 = param_1[2];
  _DAT_10521c54 = *param_2;
  _DAT_10521c58 = param_2[1];
  _DAT_10521c5c = param_2[2];
  FUN_10164a80(param_1,param_2,&DAT_10521c60,&DAT_10521c6c,&DAT_10521c78,&DAT_10522fe0);
  iVar1 = param_3;
  cVar4 = (char)&param_1;
  DAT_10521c40 = 1;
  DAT_104b72ac = param_3;
  (**(code **)(*DAT_1051dfc0 + 0x6c))(&param_2);
  (**(code **)(*DAT_104f31b8 + 0x84))(unaff_retaddr,unaff_ESI);
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  if ((iVar1 == 0) || (iVar1 == 1)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  (**(code **)(*piVar2 + 0x1c8))(10,uVar3);
  (**(code **)(*piVar2 + 0x1c8))(0xc,unaff_DI != '\0');
  if (cVar4 != '\0') {
    (**(code **)(*piVar2 + 0x2e0))(1);
  }
  (**(code **)(*piVar2 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10175eb5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))();
  return;
}



undefined4 FUN_10175ec0(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param_1[3];
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      piVar3 = (int *)(**(code **)**(undefined4 **)(*param_1 + iVar4 * 4))();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
      cVar2 = (**(code **)(*piVar3 + 0x14))();
      if (cVar2 != '\0') {
        FUN_1011a6d0(0);
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 0;
}



void __thiscall FUN_10175f20(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  
  if (*(int **)(param_1 + 0x278) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x278) + 100))();
    if (cVar2 != '\0') {
      FUN_1016c600(*(undefined4 *)(param_1 + 0x278),unaff_retaddr,param_2,param_3,param_4);
      return;
    }
    cVar2 = (**(code **)(**(int **)(param_1 + 0x278) + 0x60))(1);
    uVar1 = param_3;
    if (cVar2 != '\0') {
      FUN_1011a600(param_1,unaff_retaddr,param_2,param_3,1);
      piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
      piVar4 = (int *)FUN_101453b0();
      iVar5 = (**(code **)(*piVar4 + 0xc))();
      iVar6 = (**(code **)(*piVar4 + 0x10))();
      param_3 = iVar5 + -1;
      (**(code **)(*piVar3 + 0x19c))
                (uRam00000279,param_1,unaff_retaddr,param_2,uVar1,0,0,(float)param_3,
                 (float)(iVar6 + -1),iVar5,iVar6,0,1,1);
      (**(code **)(*piVar3 + 0xc))();
      (**(code **)(*piVar3 + 4))();
      return;
    }
    param_2 = 0xffffffff;
    (**(code **)(*DAT_104f31a8 + 0x60))(&param_2,*(undefined4 *)(param_1 + 0x278));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10176080(float *param_1,char param_2,char param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int in_EAX;
  int iVar7;
  char *_Src;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar7 = FUN_100579a0();
  if (iVar7 == 0) {
    return;
  }
  if (in_EAX == 0) {
    return;
  }
  iVar7 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar7 + 3) * 0x10 + DAT_105222dc) == 0) || (param_2 != '\0')) {
    bVar6 = false;
  }
  else {
    iVar7 = 0;
    bVar6 = true;
    if ((_DAT_10522964 & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar7 * 0x10 + 0x2c + DAT_1052296c) != -1.0) {
      iVar7 = 0;
      if ((_DAT_10522964 & 0x200) != 0) {
        iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar3 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_1052296c);
      goto LAB_10176151;
    }
  }
  fVar3 = *(float *)(in_EAX + 0x48);
LAB_10176151:
  pfVar1 = param_1 + 2;
  pfVar2 = param_1 + 1;
  *pfVar1 = -1.0;
  *pfVar2 = -1.0;
  *param_1 = -1.0;
  if ((DAT_1052243c & 0x1000) == 0) {
    iVar7 = 0;
    if ((DAT_1052243c & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    _Src = *(char **)(iVar7 * 0x10 + 0x24 + DAT_10522444);
    if (_Src == (char *)0x0) {
      _Src = "";
    }
  }
  else {
    _Src = "FCVAR_NEVER_AS_STRING";
  }
  if ((bVar6) && (_Src != (char *)0x0)) {
    FID_conflict__sscanf(_Src,"%f %f %f",param_1,pfVar2,pfVar1);
  }
  if (((*param_1 == -1.0) && (*pfVar2 == -1.0)) && (*pfVar1 == -1.0)) {
    fStack_30 = (float)*(byte *)(in_EAX + 0x10);
    fStack_2c = (float)*(byte *)(in_EAX + 0x11);
    fStack_28 = (float)*(byte *)(in_EAX + 0x12);
    fStack_24 = (float)*(byte *)(in_EAX + 0x14);
    fStack_20 = (float)*(byte *)(in_EAX + 0x15);
    fStack_1c = (float)*(byte *)(in_EAX + 0x16);
    FUN_10173ff0(&fStack_30,&fStack_24);
    if (*(char *)(in_EAX + 0x45) == '\0') {
      *param_1 = fStack_30;
      *pfVar2 = fStack_2c;
      *pfVar1 = fStack_28;
    }
    else {
      FUN_1001a030(&fStack_c,0,0);
      uStack_10 = *(undefined4 *)(in_EAX + 0xc);
      uStack_18 = *(undefined4 *)(in_EAX + 4);
      uStack_14 = *(undefined4 *)(in_EAX + 8);
      (*(code *)PTR_FUN_104d4da8)();
      FUN_10058b50(&uStack_18);
      fVar4 = (*(float *)(in_EAX + 4) * fStack_c +
               *(float *)(in_EAX + 0xc) * fStack_4 + *(float *)(in_EAX + 8) * fStack_8 + 1.0) * 0.5;
      fVar5 = 1.0 - fVar4;
      *param_1 = fVar4 * fStack_30 + fVar5 * fStack_24;
      *pfVar2 = fVar4 * fStack_2c + fVar5 * fStack_20;
      *pfVar1 = fVar4 * fStack_28 + fVar5 * fStack_1c;
    }
  }
  if ((param_3 == '\0') && (iVar7 = (**(code **)(*DAT_10562cd8 + 0x80))(), iVar7 != 0)) {
    *param_1 = *param_1 * fVar3;
    *pfVar2 = fVar3 * *pfVar2;
    *pfVar1 = fVar3 * *pfVar1;
  }
  *param_1 = *param_1 * 0.003921569;
  *pfVar2 = *pfVar2 * 0.003921569;
  *pfVar1 = *pfVar1 * 0.003921569;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10176380(float *param_1,char param_2,char param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  char *_Src;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar7 = FUN_100579a0();
  if (iVar7 == 0) {
    return;
  }
  iVar8 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar8 + 3) * 0x10 + DAT_105222dc) == 0) || (param_2 != '\0')) {
    bVar6 = false;
  }
  else {
    iVar8 = 0;
    bVar6 = true;
    if ((_DAT_105229dc & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar8 * 0x10 + 0x2c + DAT_105229e4) != -1.0) {
      iVar8 = 0;
      if ((_DAT_105229dc & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar3 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_105229e4);
      goto LAB_10176444;
    }
  }
  fVar3 = *(float *)(iVar7 + 0xee4);
LAB_10176444:
  pfVar1 = param_1 + 2;
  *pfVar1 = -1.0;
  pfVar2 = param_1 + 1;
  *pfVar2 = -1.0;
  *param_1 = -1.0;
  if ((DAT_105227fc & 0x1000) == 0) {
    iVar8 = 0;
    if ((DAT_105227fc & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    _Src = *(char **)(iVar8 * 0x10 + 0x24 + DAT_10522804);
    if (_Src == (char *)0x0) {
      _Src = "";
    }
  }
  else {
    _Src = "FCVAR_NEVER_AS_STRING";
  }
  if ((bVar6) && (_Src != (char *)0x0)) {
    FID_conflict__sscanf(_Src,"%f %f %f",param_1,pfVar2,pfVar1);
  }
  if (((*param_1 == -1.0) && (*pfVar2 == -1.0)) && (*pfVar1 == -1.0)) {
    if (*(char *)(iVar7 + 0xee1) == '\0') {
      *param_1 = (float)*(byte *)(iVar7 + 0xeac);
      *pfVar2 = (float)*(byte *)(iVar7 + 0xead);
      *pfVar1 = (float)*(byte *)(iVar7 + 0xeae);
    }
    else {
      FUN_1001a030(&fStack_c,0,0);
      uStack_14 = *(undefined4 *)(iVar7 + 0xea4);
      uStack_18 = *(undefined4 *)(iVar7 + 0xea0);
      uStack_10 = *(undefined4 *)(iVar7 + 0xea8);
      (*(code *)PTR_FUN_104d4da8)();
      FUN_10058b50(&uStack_18);
      fVar4 = (fStack_c * *(float *)(iVar7 + 0xea0) +
               *(float *)(iVar7 + 0xea8) * fStack_4 + *(float *)(iVar7 + 0xea4) * fStack_8 + 1.0) *
              0.5;
      fVar5 = 1.0 - fVar4;
      *param_1 = (float)*(byte *)(iVar7 + 0xeac) * fVar4 + (float)*(byte *)(iVar7 + 0xeb0) * fVar5;
      *pfVar2 = (float)*(byte *)(iVar7 + 0xead) * fVar4 + (float)*(byte *)(iVar7 + 0xeb1) * fVar5;
      *pfVar1 = fVar4 * (float)*(byte *)(iVar7 + 0xeae) + (float)*(byte *)(iVar7 + 0xeb2) * fVar5;
    }
  }
  if ((param_3 == '\0') && (iVar7 = (**(code **)(*DAT_10562cd8 + 0x80))(), iVar7 != 0)) {
    *param_1 = *param_1 * fVar3;
    *pfVar2 = fVar3 * *pfVar2;
    *pfVar1 = fVar3 * *pfVar1;
  }
  *param_1 = *param_1 * 0.003921569;
  *pfVar2 = *pfVar2 * 0.003921569;
  *pfVar1 = *pfVar1 * 0.003921569;
  return;
}



void __thiscall FUN_10176680(int *param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = *param_3 & 0x22;
  *param_3 = *param_3 & ~uVar4;
  if ((*param_3 & 1) != 0) {
    *param_3 = *param_3 | uVar4;
  }
  iVar1 = (**(code **)(*DAT_10562cd8 + 0x80))();
  if (iVar1 == 2) {
    if ((*(byte *)(param_2 + 0xbc) & 0x10) != 0) {
      iVar1 = *DAT_104f31a8;
      uVar2 = (**(code **)(*param_1 + 0x28))();
      goto LAB_1017672f;
    }
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*piVar3 + 0x1c8))(0xb,1);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  iVar1 = *DAT_104f31a8;
  uVar2 = (**(code **)(*param_1 + 0x28))();
  param_4 = 0;
LAB_1017672f:
  (**(code **)(iVar1 + 0x98))(param_2,*param_3,param_4,uVar2);
  *param_3 = *param_3 ^ uVar4;
  if ((*param_3 & 1) != 0) {
    *param_3 = *param_3 & 0xfffffffa;
  }
  return;
}



void __fastcall FUN_10176760(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*DAT_10562cd8 + 0x80))();
  if (iVar1 == 2) {
    piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    (**(code **)(*piVar2 + 0x1c8))(0xb,0);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  iVar1 = *DAT_104f31a8;
  uVar3 = (**(code **)(*param_1 + 0x28))();
  (**(code **)(iVar1 + 0xa0))(uVar3);
  return;
}



void FUN_101767e0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 auStack_16 [10];
  undefined1 auStack_c [12];
  
  iVar1 = (**(code **)(*DAT_10562cd8 + 0x80))();
  if (iVar1 == 1) {
    piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x264))(auStack_c);
    DAT_104b72cc = *puVar3;
    DAT_104b72d0 = puVar3[1];
    DAT_104b72d4 = puVar3[2];
    (**(code **)(*piVar2 + 0x260))(auStack_16 + -6);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  return;
}



undefined1 FUN_101768b0(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [8];
  float fStack_114;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [56];
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [68];
  float fStack_c;
  undefined4 uStack_8;
  
  if (param_2 == -1) {
    return 0;
  }
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  (**(code **)(*piVar4 + 0x78))(0,auStack_80);
  (**(code **)(*piVar4 + 0x78))(1,auStack_108);
  FUN_102c0050(auStack_110,auStack_90,auStack_d0);
  FUN_102bfb50(auStack_d0,auStack_50);
  FUN_102bc3e0(&uStack_158,auStack_11c + -0x48);
  uStack_14c = 0xbf800000;
  uStack_148 = 0xbf800000;
  bVar1 = false;
  bVar2 = false;
  uStack_144 = 0;
  puVar6 = &uStack_14c;
  iVar5 = 4;
  uStack_140 = 0xbf800000;
  uStack_13c = 0x3f800000;
  uStack_134 = 0x3f800000;
  uStack_128 = 0x3f800000;
  uStack_124 = 0x3f800000;
  uStack_138 = 0;
  uStack_12c = 0;
  uStack_120 = 0;
  uStack_130 = 0xbf800000;
  do {
    FUN_102c0370(auStack_50,puVar6,auStack_11c);
    FUN_102bc410(auStack_11c,&uStack_158,auStack_11c + -0x48);
    if (fStack_c < fStack_114 + 7.0) {
      bVar1 = true;
    }
    if (fStack_114 - 7.0 < fStack_c) {
      bVar2 = true;
    }
    puVar6 = puVar6 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if ((bVar1) && (bVar2)) {
    uStack_158 = uStack_158 - 7.0;
    fStack_154 = fStack_154 - 7.0;
    fStack_150 = fStack_150 - 7.0;
    uVar3 = (**(code **)(*DAT_104f31a8 + 0x88))(&uStack_158,auStack_11c + -0x48,uStack_8);
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
    return uVar3;
  }
  (**(code **)(*piVar4 + 0xc))();
  (**(code **)(*piVar4 + 4))();
  return 0;
}



void __thiscall FUN_10176ac0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 8);
  }
  for (iVar2 = 0x30; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    puVar1 = puVar1 + 1;
  }
  FUN_10175340();
  puVar1 = (undefined4 *)FUN_102cd920(0x6c02c);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    return;
  }
  puVar1[1] = 1;
  *puVar1 = CClientRenderablesList::vftable;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 **)(param_1 + 0xe0) = puVar1;
  return;
}



undefined4 __thiscall FUN_10176b30(undefined4 param_1,byte param_2)

{
  if ((param_2 & 1) != 0) {
    FUN_102cd830(param_1);
  }
  return param_1;
}



void __fastcall FUN_10176b50(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  char cVar10;
  float *in_EAX;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  float *pfVar20;
  undefined4 *puStack_734;
  int iStack_72c;
  float *apfStack_700 [2];
  float local_6f8;
  int *piStack_6f4;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  float fStack_6e4;
  float fStack_6e0;
  float fStack_6dc;
  float afStack_6d8 [8];
  float fStack_6b8;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  float fStack_6a4;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  float afStack_694 [4];
  float fStack_684;
  float fStack_680;
  float fStack_67c;
  float fStack_678;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  float fStack_664;
  float fStack_660;
  float fStack_65c;
  float fStack_658;
  float fStack_654;
  float fStack_650;
  int *piStack_64c;
  float fStack_648;
  float fStack_644;
  float fStack_640;
  float fStack_63c;
  float afStack_638 [4];
  float fStack_628;
  float fStack_624;
  float local_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  int iStack_5e8;
  undefined4 uStack_59c;
  int iStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined1 uStack_588;
  int *piStack_584;
  int *piStack_580;
  char cStack_57c;
  int *piStack_578;
  int *piStack_574;
  undefined4 uStack_570;
  undefined1 uStack_56c;
  int *piStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  uint uStack_55c;
  undefined4 uStack_558;
  uint uStack_548;
  float afStack_544 [16];
  undefined4 uStack_504;
  uint uStack_4f4;
  float *pfStack_4f0;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  int *piStack_4b8;
  undefined4 uStack_4ac;
  undefined4 uStack_4a4;
  int *piStack_4a0;
  undefined1 uStack_49c;
  undefined4 uStack_498;
  int iStack_494;
  undefined4 uStack_490;
  float *pfStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  int iStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  int aiStack_430 [10];
  int aiStack_408 [54];
  float afStack_330 [10];
  float afStack_308 [194];
  
  afStack_6d8[3] = in_EAX[1];
  local_6f8 = in_EAX[3];
  afStack_6d8[2] = *in_EAX;
  afStack_6d8[4] = in_EAX[2];
  (**(code **)(*param_1 + 0x54))(&local_620,afStack_638 + 3);
  pfVar11 = (float *)(**(code **)(*param_1 + 4))();
  fVar2 = pfVar11[1];
  fVar3 = *pfVar11;
  fVar4 = pfVar11[2];
  puVar12 = (undefined4 *)(**(code **)(*param_1 + 8))();
  uStack_61c = *puVar12;
  uStack_618 = puVar12[1];
  uStack_614 = puVar12[2];
  FUN_102bbd80(&uStack_61c,&fStack_6ac,&fStack_6b8,&fStack_6a0);
  fVar9 = afStack_6d8[2];
  fVar5 = fStack_6a0 * local_620;
  fVar1 = fStack_69c * local_620;
  local_620 = fStack_698 * local_620;
  fVar6 = fStack_6b8 * fStack_624;
  fStack_6e4 = fStack_6b4 * fStack_624;
  fStack_6ec = fStack_624 * fStack_6b0;
  fStack_6dc = fStack_6ac * fStack_628;
  local_6f8 = fStack_6a8 * fStack_628;
  fStack_6f0 = fStack_6a4 * fStack_628;
  afStack_694[0] = fVar3 + fStack_6dc + fVar6 + fVar5;
  afStack_694[1] = fVar2 + local_6f8 + fStack_6e4 + fVar1;
  afStack_694[2] = fVar4 + fStack_6f0 + fStack_6ec + local_620;
  piVar7 = (int *)(fStack_6ac * afStack_638[1]);
  piStack_6f4 = piVar7;
  fStack_6a8 = fStack_6a8 * afStack_638[1];
  afStack_638[1] = afStack_638[1] * fStack_6a4;
  afStack_694[3] = (float)piVar7 + fVar3 + fVar6 + fVar5;
  fStack_684 = fStack_6a8 + fVar2 + fStack_6e4 + fVar1;
  fStack_680 = afStack_638[1] + fVar4 + fStack_6ec + local_620;
  fStack_6e8 = fStack_6b8 * afStack_638[2];
  fStack_6e0 = fStack_6b4 * afStack_638[2];
  pfVar11 = (float *)(afStack_638[2] * fStack_6b0);
  apfStack_700[1] = pfVar11;
  fStack_67c = fStack_6dc + fVar3 + fStack_6e8 + fVar5;
  fStack_678 = local_6f8 + fVar2 + fStack_6e0 + fVar1;
  fStack_674 = fStack_6f0 + fVar4 + (float)pfVar11 + local_620;
  fStack_670 = fStack_6e8 + (float)piVar7 + fVar3 + fVar5;
  fStack_66c = fStack_6a8 + fVar2 + fStack_6e0 + fVar1;
  fStack_668 = afStack_638[1] + fVar4 + (float)pfVar11 + local_620;
  fStack_6a0 = fStack_6a0 * afStack_638[3];
  fStack_69c = fStack_69c * afStack_638[3];
  fStack_698 = fStack_698 * afStack_638[3];
  fStack_664 = fVar6 + fStack_6dc + fVar3 + fStack_6a0;
  fStack_660 = local_6f8 + fVar2 + fStack_6e4 + fStack_69c;
  fStack_65c = fStack_6f0 + fVar4 + fStack_6ec + fStack_698;
  fStack_658 = fVar6 + (float)piVar7 + fVar3 + fStack_6a0;
  fStack_654 = fStack_6a8 + fVar2 + fStack_6e4 + fStack_69c;
  fStack_650 = afStack_638[1] + fVar4 + fStack_6ec + fStack_698;
  piVar8 = (int *)(fStack_6e8 + fStack_6dc + fVar3 + fStack_6a0);
  pfVar14 = afStack_694 + 2;
  iVar15 = 0;
  piStack_64c = piVar8;
  fStack_648 = local_6f8 + fVar2 + fStack_6e0 + fStack_69c;
  fStack_644 = fStack_6f0 + fVar4 + (float)pfVar11 + fStack_698;
  fStack_640 = fStack_6e8 + (float)piVar7 + fVar3 + fStack_6a0;
  fStack_63c = fStack_6a8 + fVar2 + fStack_6e0 + fStack_69c;
  afStack_638[0] = afStack_638[1] + fVar4 + (float)pfVar11 + fStack_698;
  do {
    fVar2 = (fVar9 * *pfVar14 + pfVar14[-2] * afStack_6d8[0] + pfVar14[-1] * afStack_6d8[1]) -
            (float)apfStack_700[0];
    *(float *)((int)afStack_6d8 + iVar15) = fVar2;
    *(uint *)((int)aiStack_430 + iVar15 + 8) = (uint)(0.0 < fVar2);
    iVar15 = iVar15 + 4;
    pfVar14 = pfVar14 + 3;
  } while (iVar15 != 0x20);
  piVar19 = &DAT_103c6578;
  do {
    iVar15 = piVar19[1];
    iVar18 = *piVar19;
    iVar17 = aiStack_430[iVar15 + 2] + aiStack_430[iVar18 + 2];
    if (iVar17 == 1) {
      iVar17 = iVar18 + iVar15 * 8;
      if (aiStack_430[iVar18 + 2] == 1) {
        fVar6 = 1.0 / (afStack_6d8[iVar18] - afStack_6d8[iVar15]);
        fVar9 = afStack_6d8[iVar15] * fVar6;
        fVar2 = afStack_694[iVar18 * 3];
        fVar3 = afStack_694[iVar18 * 3 + 1];
        fVar5 = afStack_694[iVar18 * 3 + 2] * fVar9;
        iVar13 = iVar15 + iVar18 * 8;
        fVar6 = fVar6 * afStack_6d8[iVar18];
        aiStack_408[iVar13] = 3;
        fVar1 = afStack_694[iVar15 * 3];
        aiStack_408[iVar17] = 4;
        fVar4 = afStack_694[iVar15 * 3 + 2] * fVar6;
        fVar1 = fVar1 * fVar6 - fVar9 * fVar2;
        fVar2 = afStack_694[iVar15 * 3 + 1] * fVar6 - fVar3 * fVar9;
      }
      else {
        fVar9 = 1.0 / (afStack_6d8[iVar15] - afStack_6d8[iVar18]);
        fVar6 = fVar9 * afStack_6d8[iVar18];
        fVar2 = afStack_694[iVar15 * 3];
        fVar3 = afStack_694[iVar15 * 3 + 1];
        fVar5 = afStack_694[iVar15 * 3 + 2] * fVar6;
        iVar13 = iVar15 + iVar18 * 8;
        fVar9 = afStack_6d8[iVar15] * fVar9;
        aiStack_408[iVar13] = 4;
        aiStack_408[iVar17] = 3;
        fVar4 = afStack_694[iVar18 * 3 + 2] * fVar9;
        fVar1 = fVar9 * afStack_694[iVar18 * 3] - fVar6 * fVar2;
        fVar2 = afStack_694[iVar18 * 3 + 1] * fVar9 - fVar3 * fVar6;
      }
      afStack_308[iVar17 * 3] = fVar1;
      afStack_308[iVar17 * 3 + 1] = fVar2;
      afStack_308[iVar17 * 3 + 2] = fVar4 - fVar5;
      afStack_308[iVar13 * 3] = fVar1;
      afStack_308[iVar13 * 3 + 1] = afStack_308[iVar17 * 3 + 1];
      afStack_308[iVar13 * 3 + 2] = afStack_308[iVar17 * 3 + 2];
    }
    else {
      aiStack_408[iVar18 + iVar15 * 8] = iVar17;
      aiStack_408[iVar15 + iVar18 * 8] = iVar17;
    }
    piVar19 = piVar19 + 2;
  } while (piVar19 != (int *)"CViewRender::DrawTranslucentRenderables");
  pfVar14 = (float *)(**(code **)(*DAT_10562cc8 + 0x180))();
  apfStack_700[0] = pfVar14;
  if (pfVar14 != (float *)0x0) {
    (**(code **)((int)*pfVar14 + 8))();
  }
  (**(code **)((int)*pfVar14 + 0x24))(DAT_10523080,0);
  uStack_564 = 0;
  uStack_55c = uStack_55c & 0xffffff00;
  uStack_548 = 0;
  afStack_544[0] = 0.0;
  afStack_544[1] = 0.0;
  afStack_544[3] = 0.0;
  afStack_544[4] = 0.0;
  afStack_544[5] = -NAN;
  afStack_544[6] = 0.0;
  uStack_480 = 0;
  uStack_43c = 0xffffffff;
  uStack_438 = 0;
  uStack_474 = 0;
  uStack_470 = 0;
  uStack_478 = 0;
  uStack_440 = 0;
  uStack_4d8 = 0xffffffff;
  piVar19 = (int *)(**(code **)((int)*pfVar14 + 0xe0))(0,0,0,0);
  uStack_56c = 1;
  uStack_570 = 2;
  piStack_574 = piVar19;
  (**(code **)(*piVar19 + 0x28))(2);
  (**(code **)(*piStack_578 + 0x44))(0x36,0x36,afStack_638 + 3);
  piStack_568 = piVar19 + 1;
  uStack_55c = uStack_59c;
  uStack_56c = uStack_588;
  uStack_560 = 0;
  uStack_564 = 0x36;
  uStack_548 = uStack_548 & 0xffffff00;
  piStack_578 = (int *)uStack_594;
  piStack_4a0 = piVar19;
  pfVar14 = afStack_638;
  pfVar20 = afStack_544;
  for (iVar15 = 0x29; iVar15 != 0; iVar15 = iVar15 + -1) {
    *pfVar20 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    pfVar20 = pfVar20 + 1;
  }
  uStack_498 = 0x36;
  uStack_4f4 = -(uint)(iStack_5e8 != 0) & 2;
  iStack_494 = 0;
  uStack_49c = 0;
  if (iStack_45c == -1) {
    uStack_460 = 0;
    iStack_45c = iStack_598;
    uStack_458 = uStack_59c;
  }
  uStack_488 = uStack_4e4;
  pfStack_48c = pfStack_4f0;
  uStack_47c = uStack_4d0;
  uStack_484 = uStack_4d8;
  uStack_480 = uStack_4d4;
  uStack_470 = uStack_4c4;
  uStack_478 = uStack_4cc;
  uStack_474 = uStack_4c8;
  uStack_464 = uStack_4e0;
  uStack_558 = 0;
  uStack_490 = 0;
  uStack_46c = uStack_4c0;
  uStack_468 = uStack_4bc;
  puStack_734 = &DAT_103c6500;
LAB_10177650:
  iVar15 = 0;
  do {
    if (aiStack_430[puStack_734[iVar15 + 1] + puStack_734[iVar15] * 8] != 2) {
      if (iVar15 != 3) {
        iVar17 = puStack_734[iVar15 + 1];
        iVar18 = iVar17 + puStack_734[iVar15] * 8;
        iVar13 = aiStack_430[iVar18];
        iVar16 = 1;
        if (iVar13 == 0) {
          apfStack_700[0] = afStack_6d8 + iVar17 * 3 + 7;
LAB_101776cc:
          pfVar11 = afStack_6d8 + puStack_734[iVar15] * 3 + 7;
LAB_101776d6:
        }
        else {
          if (iVar13 == 3) {
            pfVar11 = afStack_330 + iVar18 * 3;
            apfStack_700[0] = afStack_6d8 + iVar17 * 3 + 7;
            goto LAB_101776d6;
          }
          if (iVar13 == 4) {
            apfStack_700[0] = afStack_330 + iVar18 * 3;
            goto LAB_101776cc;
          }
        }
        iVar18 = iVar15 + 1;
        if (iVar18 == 3) goto LAB_1017774c;
        piVar19 = puStack_734 + iVar15 + 2;
        iStack_72c = 3 - iVar18;
        iVar18 = iVar18 + iStack_72c;
        goto LAB_101776f6;
      }
      break;
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 != 3);
  goto LAB_1017781f;
LAB_101776f6:
  do {
    iVar17 = *piVar19;
    iVar15 = iVar17 + piVar19[-1] * 8;
    iVar13 = aiStack_430[iVar15];
    if (iVar13 == 0) {
LAB_10177731:
      pfVar14 = afStack_6d8 + iVar17 * 3 + 7;
LAB_1017773b:
      apfStack_700[iVar16] = pfVar14;
      iVar16 = iVar16 + 1;
    }
    else {
      if (iVar13 == 3) {
        apfStack_700[iVar16] = afStack_330 + iVar15 * 3;
        iVar16 = iVar16 + 1;
        goto LAB_10177731;
      }
      if (iVar13 == 4) {
        pfVar14 = afStack_330 + iVar15 * 3;
        goto LAB_1017773b;
      }
    }
    piVar19 = piVar19 + 1;
    iStack_72c = iStack_72c + -1;
  } while (iStack_72c != 0);
LAB_1017774c:
  iVar15 = puStack_734[iVar18 + 1] + puStack_734[iVar18] * 8;
  if (aiStack_430[iVar15] - 3U < 2) {
    apfStack_700[iVar16] = afStack_330 + iVar15 * 3;
    iVar16 = iVar16 + 1;
  }
  iVar15 = 0;
  if (iVar16 != 1) {
    do {
      *pfStack_48c = *pfVar11;
      pfStack_48c[1] = pfVar11[1];
      pfStack_48c[2] = pfVar11[2];
      FUN_1001e0e0();
      pfVar14 = apfStack_700[iVar15];
      *pfStack_48c = *pfVar14;
      pfStack_48c[1] = pfVar14[1];
      pfStack_48c[2] = pfVar14[2];
      FUN_1001e0e0();
      pfVar14 = apfStack_700[iVar15 + 1];
      *pfStack_48c = *pfVar14;
      pfStack_48c[1] = pfVar14[1];
      pfStack_48c[2] = pfVar14[2];
      FUN_1001e0e0();
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar16 + -1);
  }
  piVar19 = piVar8;
LAB_1017781f:
  puStack_734 = puStack_734 + 5;
  if (puStack_734 == &DAT_103c6578) {
    if (cStack_57c != '\0') {
      switch(piStack_580) {
      case (int *)0x4:
        iVar15 = iStack_494 * 2 + -2;
        break;
      case (int *)0x5:
        iVar15 = iStack_494 * 2;
        break;
      case (int *)0x6:
        iVar15 = iStack_494 * 3 + -6;
        break;
      case (int *)0x7:
        iVar15 = (int)(iStack_494 * 6 + (iStack_494 * 6 >> 0x1f & 3U)) >> 2;
        break;
      case (int *)0x8:
        iVar15 = 0;
        break;
      default:
        iVar15 = iStack_494;
      }
      FUN_1001e1c0(piStack_580,iVar15);
    }
    (**(code **)(*piStack_584 + 0x50))(iStack_494,uStack_560,afStack_638);
    piStack_574 = (int *)0x0;
    uStack_570 = 0;
    uStack_4a4 = 0;
    uStack_4ac = 0;
    uStack_504 = 0xffffffff;
    uStack_590 = 0;
    (**(code **)(*piVar19 + 0x30))(0xffffffff,0);
    (**(code **)(*piVar7 + 0x10))(0);
    if ((piStack_4b8 != (int *)0x0) && (cVar10 = (**(code **)(*piStack_4b8 + 8))(), cVar10 != '\0'))
    {
      (**(code **)(*piStack_4b8 + 0x10))();
    }
    if ((piStack_580 != (int *)0x0) && (cVar10 = (**(code **)(*piStack_580 + 8))(), cVar10 != '\0'))
    {
      (**(code **)(*piStack_580 + 0x10))();
    }
    (**(code **)(*piVar7 + 0xc))();
    (**(code **)(*piVar7 + 4))();
    return;
  }
  goto LAB_10177650;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10177990(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int *unaff_ESI;
  undefined4 uStack_14;
  char cStack_8;
  char cStack_4;
  
  iVar2 = *unaff_ESI;
  uStack_14 = 0x101779a6;
  uStack_14 = (**(code **)(*DAT_104f319c + 0x1f0))();
  cVar1 = (**(code **)(iVar2 + 0xb4))();
  if (cVar1 != '\0') {
    (**(code **)(*unaff_ESI + 0x3c))((int)register0x00000010 + -0x10);
    (**(code **)(*DAT_104f31a8 + 0x18))(&uStack_14);
    uVar6 = 1;
    if (cStack_8 != '\0') {
      uVar6 = 9;
    }
    if (cStack_4 != '\0') {
      uVar6 = uVar6 | 0x40000000;
    }
    iVar2 = 0;
    if ((_DAT_10521dac & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar2 + 3) * 0x10 + DAT_10521db4) == 0) ||
       (iVar2 = (**(code **)(*unaff_ESI + 0x9c))(), iVar2 == 0)) {
      piVar3 = (int *)(**(code **)*unaff_ESI)();
      iVar2 = *DAT_1051dfc0;
      uVar5 = (**(code **)(*piVar3 + 0x1c))();
      (**(code **)(iVar2 + 0x74))(uVar5);
      (**(code **)(*unaff_ESI + 0x2c))(uVar6);
      (**(code **)(*DAT_1051dfc0 + 0x74))(0);
    }
    else {
      piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
      cVar1 = (**(code **)(*DAT_10562cc8 + 0xfc))();
      if (cVar1 == '\0') {
        (**(code **)(*piVar3 + 0x1f8))(iVar2);
      }
      else {
        FUN_10176b50();
      }
      piVar4 = (int *)(**(code **)*unaff_ESI)();
      iVar2 = *DAT_1051dfc0;
      uVar5 = (**(code **)(*piVar4 + 0x1c))();
      (**(code **)(iVar2 + 0x74))(uVar5);
      (**(code **)(*unaff_ESI + 0x2c))(uVar6);
      (**(code **)(*DAT_1051dfc0 + 0x74))(0);
      cVar1 = (**(code **)(*DAT_10562cc8 + 0xfc))();
      if (cVar1 == '\0') {
        (**(code **)(*piVar3 + 0x1fc))();
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc))();
        (**(code **)(*piVar3 + 4))();
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10177b50(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int *unaff_ESI;
  undefined4 uStack_18;
  char cStack_c;
  char cStack_8;
  
  iVar2 = *unaff_ESI;
  uStack_18 = 0x10177b66;
  uStack_18 = (**(code **)(*DAT_104f319c + 0x1f0))();
  cVar1 = (**(code **)(iVar2 + 0xb4))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*unaff_ESI + 0x38))();
    if ((0.0 < (float)iVar2 * 0.003921569) &&
       (cVar1 = (**(code **)(*unaff_ESI + 0x1c))(), cVar1 == param_2)) {
      (**(code **)(*DAT_104f31a8 + 0x10))((float)iVar2 * 0.003921569);
      (**(code **)(*unaff_ESI + 0x3c))((int)register0x00000010 + -0x14);
      (**(code **)(*DAT_104f31a8 + 0x18))(&uStack_18);
      uVar6 = 0x80000001;
      if (cStack_c != '\0') {
        uVar6 = 0x80000009;
      }
      if (cStack_8 != '\0') {
        uVar6 = uVar6 | 0x40000000;
      }
      iVar2 = 0;
      if ((_DAT_10521dac & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(int *)((iVar2 + 3) * 0x10 + DAT_10521db4) == 0) ||
         (iVar2 = (**(code **)(*unaff_ESI + 0x9c))(), iVar2 == 0)) {
        piVar3 = (int *)(**(code **)*unaff_ESI)();
        iVar2 = *DAT_1051dfc0;
        uVar5 = (**(code **)(*piVar3 + 0x1c))();
        (**(code **)(iVar2 + 0x74))(uVar5);
        (**(code **)(*unaff_ESI + 0x2c))(uVar6);
        (**(code **)(*DAT_1051dfc0 + 0x74))(0);
      }
      else {
        piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))();
        }
        cVar1 = (**(code **)(*DAT_10562cc8 + 0xfc))();
        if (cVar1 == '\0') {
          (**(code **)(*piVar3 + 0x1f8))(iVar2);
        }
        else {
          FUN_10176b50();
        }
        piVar4 = (int *)(**(code **)*unaff_ESI)();
        iVar2 = *DAT_1051dfc0;
        uVar5 = (**(code **)(*piVar4 + 0x1c))();
        (**(code **)(iVar2 + 0x74))(uVar5);
        (**(code **)(*unaff_ESI + 0x2c))(uVar6);
        (**(code **)(*DAT_1051dfc0 + 0x74))(0);
        cVar1 = (**(code **)(*DAT_10562cc8 + 0xfc))();
        if (cVar1 == '\0') {
          (**(code **)(*piVar3 + 0x1fc))();
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc))();
          (**(code **)(*piVar3 + 4))();
          return;
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10177d60(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0xcc) + 0x268);
  if (iVar4 != 0) {
    iVar3 = 0;
    if ((*(uint *)(iVar4 + 0x14) & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + *(int *)(iVar4 + 0x1c)) == 0) {
      return;
    }
  }
  iVar4 = 0;
  if ((_DAT_1052207c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_10522084) != 0) {
    FUN_1011e5c0(param_2);
    iVar4 = *(int *)(*(int *)(param_1 + 0xe0) + 0x6c00c) + -1;
    param_2 = CONCAT31(param_2._1_3_,(char)(*(uint *)(param_1 + 0xd4) >> 0x14)) & 0xffffff01;
    if (-1 < iVar4) {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0xe0) + 0xc008 + iVar4 * 0xc);
      do {
        piVar1 = (int *)*puVar6;
        cVar2 = (**(code **)(*piVar1 + 0x14))();
        if (cVar2 != '\0') {
          FUN_1011a6d0(0);
        }
        cVar2 = (**(code **)(*piVar1 + 0x18))();
        if (cVar2 != '\0') {
          puVar5 = (undefined4 *)(**(code **)(*DAT_1051dfc0 + 0x34))();
          FUN_1011a750(0,*puVar5,puVar5[1],puVar5[2],puVar5[3],0,0);
        }
        FUN_10177b50(*(short *)((int)puVar6 + 6) != 0,param_2,0);
        iVar4 = iVar4 + -1;
        puVar6 = puVar6 + -3;
      } while (-1 < iVar4);
    }
    (**(code **)(*DAT_104f31a8 + 0x10))(0x3f800000);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10177ea0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uStack_4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0xcc) + 0x268);
  if (iVar4 != 0) {
    iVar3 = 0;
    if ((*(uint *)(iVar4 + 0x14) & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + *(int *)(iVar4 + 0x1c)) == 0) {
      return;
    }
  }
  iVar4 = 0;
  if ((_DAT_1052207c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_10522084) != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xe0) + 0x6c00c) + -1;
    uStack_4._1_3_ = (undefined3)((uint)param_1 >> 8);
    uStack_4 = CONCAT31(uStack_4._1_3_,(char)(*(uint *)(param_1 + 0xd4) >> 0x14)) & 0xffffff01;
    if (-1 < iVar4) {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0xe0) + 0xc008 + iVar4 * 0xc);
      do {
        piVar1 = (int *)*puVar6;
        cVar2 = (**(code **)(*piVar1 + 0x14))();
        if (cVar2 != '\0') {
          FUN_1011a6d0(0);
        }
        cVar2 = (**(code **)(*piVar1 + 0x18))();
        if (cVar2 != '\0') {
          puVar5 = (undefined4 *)(**(code **)(*DAT_1051dfc0 + 0x34))();
          FUN_1011a750(0,*puVar5,puVar5[1],puVar5[2],puVar5[3],0,0);
        }
        FUN_10177b50(*(short *)((int)puVar6 + 6) != 0,uStack_4,1);
        iVar4 = iVar4 + -1;
        puVar6 = puVar6 + -3;
      } while (-1 < iVar4);
    }
    (**(code **)(*DAT_104f31a8 + 0x10))(0x3f800000);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10177fd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint uVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined4 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined4 *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined4 *puVar44;
  undefined1 auStack_36 [2];
  undefined4 local_34 [6];
  int local_1c;
  undefined1 *local_14;
  int *local_10;
  int local_c;
  char local_6;
  char local_5;
  
  iVar3 = *(int *)(param_1 + 0xe4);
  if (DAT_104b72ac == 0) {
    FUN_1016b670();
  }
  else {
    piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    (**(code **)(*piVar8 + 0x2cc))();
  }
  iVar9 = 0;
  if ((_DAT_1050cca4 & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar9 + 3) * 0x10 + DAT_1050ccac) != 0) && ((char)param_2 == '\0')) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0xac))
              (param_1 + 8,*(undefined4 *)(*(int *)(param_1 + 0xe4) + 0xc));
  }
  iVar9 = 0;
  if ((_DAT_10521e9c & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar9 + 3) * 0x10 + DAT_10521ea4) == 0) {
    FUN_10177d60();
    return;
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CViewRender::DrawTranslucentRenderables",0,
             "DrawTranslucentRenderables",false,4);
  iVar9 = *(int *)(iVar3 + 0xc);
  local_1c = iVar9 + -1;
  local_10 = (int *)0x0;
  iVar5 = -(iVar9 * 2 + 0xfU & 0xfffffff0);
  *(undefined4 *)(auStack_36 + iVar5 + -0x12) = 0x101780fc;
  uVar10 = FUN_10173460();
  *(undefined4 *)(auStack_36 + iVar5 + -0x12) = 0x10178104;
  piVar8 = (int *)FUN_100bf5e0();
  pcVar4 = *(code **)(*piVar8 + 0x40);
  puVar17 = auStack_36 + iVar5 + -0x12;
  *(undefined4 *)(auStack_36 + iVar5 + -0x12) = 0x1017810d;
  (*pcVar4)();
  iVar9 = *(int *)(*(int *)(param_1 + 0xcc) + 0x268);
  if (iVar9 != 0) {
    iVar11 = 0;
    if ((*(uint *)(iVar9 + 0x14) & 0x200) != 0) {
      pcVar4 = *(code **)(*DAT_10580c6c + 0x48);
      puVar18 = (undefined4 *)(puVar17 + -4);
      puVar17 = puVar17 + -4;
      *puVar18 = 0x10178135;
      iVar11 = (*pcVar4)();
    }
    if (*(int *)((iVar11 + 3) * 0x10 + *(int *)(iVar9 + 0x1c)) == 0) goto LAB_1017855e;
  }
  iVar9 = 0;
  if ((_DAT_1052207c & 0x200) != 0) {
    pcVar4 = *(code **)(*DAT_10580c6c + 0x48);
    puVar19 = (undefined4 *)(puVar17 + -4);
    puVar17 = puVar17 + -4;
    *puVar19 = 0x10178163;
    iVar9 = (*pcVar4)();
  }
  piVar8 = DAT_105831c8;
  if (*(int *)((iVar9 + 3) * 0x10 + DAT_10522084) != 0) {
    pcVar4 = *(code **)(*DAT_105831c8 + 100);
    puVar20 = puVar17 + -4;
    *(undefined4 *)(puVar17 + -4) = 0x1017818b;
    (*pcVar4)();
    *(undefined4 *)(puVar20 + -4) = param_2;
    *(undefined4 *)(puVar20 + -8) = 0x10178194;
    FUN_1011e5c0();
    iVar9 = *(int *)(param_1 + 0xe0);
    local_c = *(int *)(iVar9 + 0x6c00c) + -1;
    local_5 = (*(byte *)(param_1 + 0xd4) & 3) != 0;
    if (-1 < local_c) {
      puVar44 = (undefined4 *)(iVar9 + 0xc008 + local_c * 0xc);
      do {
        local_14 = auStack_36 + iVar5 + -0xe;
        uVar16 = (uint)*(ushort *)(puVar44 + 1);
        *(undefined4 *)(puVar20 + -4) = param_3;
        *(undefined1 **)(puVar20 + -8) = local_14;
        *(int ***)(puVar20 + -0xc) = &local_10;
        *(undefined4 *)(puVar20 + -0x10) = uVar10;
        *(uint *)(puVar20 + -0x14) = uVar16;
        *(int *)(puVar20 + -0x18) = local_1c;
        *(undefined4 *)(puVar20 + -0x1c) = 0x101781f3;
        FUN_10174800();
        local_1c = uVar16 - 1;
        uVar15 = (uint)*(ushort *)(*(int *)(iVar3 + 0x10) + uVar16 * 2);
        iVar11 = *(int *)PTR_DAT_104aadd8;
        pcVar4 = *(code **)(**(int **)(param_1 + 0xcc) + 0x3c);
        puVar21 = puVar20 + -4;
        *(undefined4 *)(puVar20 + -4) = 0x1017821d;
        uVar12 = (*pcVar4)();
        pcVar4 = *(code **)(iVar11 + 0x2c);
        *(undefined4 *)(puVar21 + -4) = uVar12;
        *(uint *)(puVar21 + -8) = uVar15;
        puVar22 = puVar21 + -0xc;
        *(undefined4 *)(puVar21 + -0xc) = 0x1017822a;
        cVar6 = (*pcVar4)();
        if (cVar6 == '\0') {
          *(undefined4 *)(puVar22 + -4) = 0x101783d3;
          piVar13 = (int *)FUN_100bf5e0();
          pcVar4 = *(code **)(*piVar13 + 0x44);
          *(undefined1 **)(puVar22 + -4) = local_14;
          *(int **)(puVar22 + -8) = local_10;
          *(undefined **)(puVar22 + -0xc) = &DAT_10521c78;
          *(undefined **)(puVar22 + -0x10) = &DAT_10521c6c;
          *(undefined **)(puVar22 + -0x14) = &DAT_10521c60;
          *(undefined **)(puVar22 + -0x18) = &DAT_10521c48;
          puVar20 = puVar22 + -0x1c;
          *(undefined4 *)(puVar22 + -0x1c) = 0x101783f8;
          (*pcVar4)();
          uVar1 = *(ushort *)(puVar44 + 1);
          while ((uVar1 == uVar16 && (-1 < local_c))) {
            piVar13 = (int *)*puVar44;
            pcVar4 = *(code **)(*piVar13 + 0x14);
            puVar33 = puVar20 + -4;
            *(undefined4 *)(puVar20 + -4) = 0x1017841c;
            cVar6 = (*pcVar4)();
            pcVar4 = *(code **)(*piVar13 + 0x18);
            puVar20 = puVar33 + -4;
            *(undefined4 *)(puVar33 + -4) = 0x10178428;
            local_6 = (*pcVar4)();
            uVar12 = extraout_EDX_01;
            if (((cVar6 == '\0') && (local_6 == '\0')) || ((char)param_3 != '\0')) {
LAB_101784fe:
              sVar2 = *(short *)((int)puVar44 + 6);
              *(undefined4 *)(puVar20 + -4) = 0;
              *(undefined4 *)(puVar20 + -8) = param_3;
              *(uint *)(puVar20 + -0xc) = CONCAT31((int3)((uint)uVar12 >> 8),sVar2 != 0);
              *(undefined4 *)(puVar20 + -0x10) = 0x10178512;
              FUN_10177b50();
            }
            else if (local_5 == '\0') {
              pcVar4 = *(code **)(*DAT_10562cc8 + 0x180);
              puVar34 = puVar20 + -4;
              *(undefined4 *)(puVar20 + -4) = 0x1017845d;
              piVar13 = (int *)(*pcVar4)();
              if (piVar13 != (int *)0x0) {
                pcVar4 = *(code **)(*piVar13 + 8);
                puVar35 = (undefined4 *)(puVar34 + -4);
                puVar34 = puVar34 + -4;
                *puVar35 = 0x1017846f;
                (*pcVar4)();
              }
              pcVar4 = *(code **)(*piVar13 + 0x1c);
              puVar38 = puVar34 + -4;
              *(undefined4 *)(puVar34 + -4) = 0x10178478;
              piVar14 = (int *)(*pcVar4)();
              if (piVar14 == (int *)0x0) {
                if (cVar6 != '\0') {
                  *(undefined4 *)(puVar38 + -4) = 0;
                  *(undefined4 *)(puVar38 + -8) = 0x101784e3;
                  FUN_1011a6d0();
                }
              }
              else if (local_6 == '\0') {
                if (cVar6 != '\0') {
                  pcVar4 = *(code **)(*piVar14 + 0x10);
                  *(undefined4 *)(puVar38 + -4) = 0;
                  puVar39 = puVar38 + -8;
                  *(undefined4 *)(puVar38 + -8) = 0x101784bd;
                  uVar12 = (*pcVar4)();
                  iVar11 = *piVar14;
                  *(undefined4 *)(puVar39 + -4) = uVar12;
                  pcVar4 = *(code **)(iVar11 + 0xc);
                  puVar40 = puVar39 + -8;
                  *(undefined4 *)(puVar39 + -8) = 0x101784c7;
                  uVar12 = (*pcVar4)();
                  *(undefined4 *)(puVar40 + -4) = uVar12;
                  *(undefined4 *)(puVar40 + -8) = 0;
                  *(undefined4 *)(puVar40 + -0xc) = 0;
                  *(undefined4 *)(puVar40 + -0x10) = 0x101784d1;
                  FUN_1011a600();
                  puVar38 = puVar40 + 8;
                }
              }
              else {
                pcVar4 = *(code **)(*piVar14 + 0x10);
                *(undefined4 *)(puVar38 + -4) = 0;
                *(undefined4 *)(puVar38 + -8) = 1;
                puVar36 = puVar38 + -0xc;
                *(undefined4 *)(puVar38 + -0xc) = 0x10178491;
                uVar12 = (*pcVar4)();
                iVar11 = *piVar14;
                *(undefined4 *)(puVar36 + -4) = uVar12;
                pcVar4 = *(code **)(iVar11 + 0xc);
                puVar37 = puVar36 + -8;
                *(undefined4 *)(puVar36 + -8) = 0x1017849b;
                uVar12 = (*pcVar4)();
                *(undefined4 *)(puVar37 + -4) = uVar12;
                *(undefined4 *)(puVar37 + -8) = 0;
                *(undefined4 *)(puVar37 + -0xc) = 0;
                *(undefined4 *)(puVar37 + -0x10) = 0;
                *(undefined4 *)(puVar37 + -0x14) = 0x101784a7;
                FUN_1011a750();
                puVar38 = puVar37 + 0xc;
              }
              pcVar4 = *(code **)(*piVar13 + 0xc);
              puVar41 = puVar38 + -4;
              *(undefined4 *)(puVar38 + -4) = 0x101784f2;
              (*pcVar4)();
              pcVar4 = *(code **)(*piVar13 + 4);
              puVar20 = puVar41 + -4;
              *(undefined4 *)(puVar41 + -4) = 0x101784fb;
              (*pcVar4)();
              uVar12 = extraout_EDX_02;
              goto LAB_101784fe;
            }
            local_c = local_c + -1;
            uVar1 = *(ushort *)(iVar9 + 0xc00c + local_c * 0xc);
            puVar44 = (undefined4 *)(iVar9 + 0xc008 + local_c * 0xc);
          }
        }
        else {
          iVar11 = (int)local_10 + -1;
          *(undefined4 *)(puVar22 + -4) = 0x1017823d;
          piVar13 = (int *)FUN_100bf5e0();
          pcVar4 = *(code **)(*piVar13 + 0x44);
          *(undefined1 **)(puVar22 + -4) = local_14;
          *(int *)(puVar22 + -8) = iVar11;
          *(undefined **)(puVar22 + -0xc) = &DAT_10521c78;
          *(undefined **)(puVar22 + -0x10) = &DAT_10521c6c;
          *(undefined **)(puVar22 + -0x14) = &DAT_10521c60;
          *(undefined **)(puVar22 + -0x18) = &DAT_10521c48;
          puVar23 = puVar22 + -0x1c;
          *(undefined4 *)(puVar22 + -0x1c) = 0x1017825f;
          (*pcVar4)();
          uVar1 = *(ushort *)(puVar44 + 1);
          while ((uVar1 == uVar16 && (-1 < local_c))) {
            piVar13 = (int *)*puVar44;
            pcVar4 = *(code **)(*piVar13 + 4);
            puVar24 = puVar23 + -4;
            *(undefined4 *)(puVar23 + -4) = 0x10178280;
            uVar12 = (*pcVar4)();
            *(undefined4 *)(puVar24 + -4) = 0x10178287;
            piVar14 = (int *)FUN_100bf5e0();
            pcVar4 = *(code **)(*piVar14 + 0x48);
            *(undefined4 *)(puVar24 + -4) = uVar12;
            *(uint *)(puVar24 + -8) = uVar15;
            *(undefined **)(puVar24 + -0xc) = &DAT_10521c78;
            *(undefined **)(puVar24 + -0x10) = &DAT_10521c6c;
            *(undefined **)(puVar24 + -0x14) = &DAT_10521c60;
            *(undefined **)(puVar24 + -0x18) = &DAT_10521c48;
            puVar25 = puVar24 + -0x1c;
            *(undefined4 *)(puVar24 + -0x1c) = 0x101782a9;
            (*pcVar4)();
            pcVar4 = *(code **)(*piVar13 + 0x14);
            puVar26 = puVar25 + -4;
            *(undefined4 *)(puVar25 + -4) = 0x101782b2;
            cVar6 = (*pcVar4)();
            pcVar4 = *(code **)(*piVar13 + 0x18);
            puVar23 = puVar26 + -4;
            *(undefined4 *)(puVar26 + -4) = 0x101782bd;
            cVar7 = (*pcVar4)();
            uVar12 = extraout_EDX;
            if (((cVar6 == '\0') && (cVar7 == '\0')) || ((char)param_3 != '\0')) {
LAB_10178363:
              sVar2 = *(short *)((int)puVar44 + 6);
              *(undefined4 *)(puVar23 + -4) = 0;
              *(undefined4 *)(puVar23 + -8) = param_3;
              *(uint *)(puVar23 + -0xc) = CONCAT31((int3)((uint)uVar12 >> 8),sVar2 != 0);
              *(undefined4 *)(puVar23 + -0x10) = 0x10178377;
              FUN_10177b50();
            }
            else if (local_5 == '\0') {
              pcVar4 = *(code **)(*DAT_10562cc8 + 0x180);
              puVar27 = puVar23 + -4;
              *(undefined4 *)(puVar23 + -4) = 0x101782f0;
              local_10 = (int *)(*pcVar4)();
              if (local_10 != (int *)0x0) {
                pcVar4 = *(code **)(*local_10 + 8);
                puVar28 = (undefined4 *)(puVar27 + -4);
                puVar27 = puVar27 + -4;
                *puVar28 = 0x10178300;
                (*pcVar4)();
              }
              pcVar4 = *(code **)(*local_10 + 0x1c);
              puVar31 = puVar27 + -4;
              *(undefined4 *)(puVar27 + -4) = 0x1017830a;
              piVar13 = (int *)(*pcVar4)();
              if ((piVar13 == (int *)0x0) || (cVar7 == '\0')) {
                if (cVar6 != '\0') {
                  *(undefined4 *)(puVar31 + -4) = 0;
                  *(undefined4 *)(puVar31 + -8) = 0x1017834b;
                  FUN_1011a6d0();
                }
              }
              else {
                iVar11 = *piVar13;
                *(undefined4 *)(puVar31 + -4) = 0;
                pcVar4 = *(code **)(iVar11 + 0x10);
                *(undefined4 *)(puVar31 + -8) = 1;
                puVar29 = puVar31 + -0xc;
                *(undefined4 *)(puVar31 + -0xc) = 0x10178324;
                uVar12 = (*pcVar4)();
                iVar11 = *piVar13;
                *(undefined4 *)(puVar29 + -4) = uVar12;
                pcVar4 = *(code **)(iVar11 + 0xc);
                puVar30 = puVar29 + -8;
                *(undefined4 *)(puVar29 + -8) = 0x1017832f;
                uVar12 = (*pcVar4)();
                *(undefined4 *)(puVar30 + -4) = uVar12;
                *(undefined4 *)(puVar30 + -8) = 0;
                *(undefined4 *)(puVar30 + -0xc) = 0;
                *(undefined4 *)(puVar30 + -0x10) = 0;
                *(undefined4 *)(puVar30 + -0x14) = 0x1017833b;
                FUN_1011a750();
                puVar31 = puVar30 + 0xc;
              }
              piVar13 = local_10;
              pcVar4 = *(code **)(*local_10 + 0xc);
              puVar32 = puVar31 + -4;
              *(undefined4 *)(puVar31 + -4) = 0x1017835a;
              (*pcVar4)();
              pcVar4 = *(code **)(*piVar13 + 4);
              puVar23 = puVar32 + -4;
              *(undefined4 *)(puVar32 + -4) = 0x10178363;
              (*pcVar4)();
              uVar12 = extraout_EDX_00;
              goto LAB_10178363;
            }
            local_c = local_c + -1;
            uVar1 = *(ushort *)(iVar9 + 0xc00c + local_c * 0xc);
            puVar44 = (undefined4 *)(iVar9 + 0xc008 + local_c * 0xc);
          }
          *(undefined4 *)(puVar23 + -4) = 0x101783a6;
          piVar13 = (int *)FUN_100bf5e0();
          pcVar4 = *(code **)(*piVar13 + 0x48);
          *(undefined4 *)(puVar23 + -4) = 0;
          *(uint *)(puVar23 + -8) = uVar15;
          *(undefined **)(puVar23 + -0xc) = &DAT_10521c78;
          *(undefined **)(puVar23 + -0x10) = &DAT_10521c6c;
          *(undefined **)(puVar23 + -0x14) = &DAT_10521c60;
          *(undefined **)(puVar23 + -0x18) = &DAT_10521c48;
          puVar20 = puVar23 + -0x1c;
          *(undefined4 *)(puVar23 + -0x1c) = 0x101783c9;
          (*pcVar4)();
        }
        local_10 = (int *)0x0;
      } while (-1 < local_c);
    }
    pcVar4 = *(code **)(*piVar8 + 0x68);
    puVar17 = puVar20 + -4;
    *(undefined4 *)(puVar20 + -4) = 0x1017855e;
    (*pcVar4)();
  }
LAB_1017855e:
  *(undefined4 *)(puVar17 + -4) = param_3;
  *(undefined1 **)(puVar17 + -8) = auStack_36 + iVar5 + -0xe;
  *(int ***)(puVar17 + -0xc) = &local_10;
  *(undefined4 *)(puVar17 + -0x10) = uVar10;
  *(undefined4 *)(puVar17 + -0x14) = 0;
  *(int *)(puVar17 + -0x18) = local_1c;
  *(undefined4 *)(puVar17 + -0x1c) = 0x10178578;
  FUN_10174800();
  *(undefined4 *)(puVar17 + -4) = 0x1017857d;
  piVar13 = (int *)FUN_100bf5e0();
  piVar8 = local_10;
  pcVar4 = *(code **)(*piVar13 + 0x44);
  *(undefined1 **)(puVar17 + -4) = auStack_36 + iVar5 + -0xe;
  *(int **)(puVar17 + -8) = piVar8;
  *(undefined **)(puVar17 + -0xc) = &DAT_10521c78;
  *(undefined **)(puVar17 + -0x10) = &DAT_10521c6c;
  *(undefined **)(puVar17 + -0x14) = &DAT_10521c60;
  *(undefined **)(puVar17 + -0x18) = &DAT_10521c48;
  puVar42 = puVar17 + -0x1c;
  *(undefined4 *)(puVar17 + -0x1c) = 0x1017859f;
  (*pcVar4)();
  pcVar4 = *(code **)(*DAT_104f31a8 + 0x10);
  *(int **)(puVar42 + -4) = DAT_104f31a8;
  *(undefined4 *)(puVar42 + -4) = 0x3f800000;
  puVar43 = puVar42 + -8;
  *(undefined4 *)(puVar42 + -8) = 0x101785b2;
  (*pcVar4)();
  *(undefined4 *)(puVar43 + -4) = 0x101785be;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall
FUN_101785d0(int *param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_10176ac0(param_2);
  uVar1 = (**(code **)(*param_1 + 0x10))();
  *param_4 = uVar1;
  iVar2 = FUN_101749c0(uVar1);
  param_1[0x3b] = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  param_1[0x36] = *param_3;
  *param_3 = *param_3 & 0xffffffda | 2;
  param_1[0x35] = 0x70;
  iVar2 = 0;
  if ((_DAT_10521f8c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = (iVar2 + 3) * 0x10;
  if (*(int *)(iVar2 + DAT_10521f94) != 0) {
    param_1[0x35] = param_1[0x35] | 0x800;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



void __thiscall FUN_10178670(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_10176ac0(param_2);
  FUN_1015f030(param_1 + 0x104,param_1 + 0x108);
  uVar1 = (**(code **)(*DAT_104f319c + 0x1f0))
                    (param_1 + 0xf4,param_1 + 0xf8,param_1 + 0xfc,param_1 + 0x100);
  FUN_1015f050(uVar1);
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102c7020("UnlitGeneric");
  }
  FUN_102c7ea0("$basetexture","_rt_FullScreen");
  FUN_102c7fa0("$nocull",1);
  FUN_102c7fa0("$nofog",1);
  FUN_102c7fa0("$ignorez",1);
  FUN_10283a90("FreezeFrame_FullScreen","Other textures",uVar1);
  (**(code **)(**(int **)(param_1 + 0xec) + 0x94))();
  FUN_10283a30("debug/debugtranslucentsinglecolor","Other textures",1);
  return;
}



void __fastcall FUN_10178770(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  (**(code **)(*piVar5 + 0x19c))
            (*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 8),
             *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x14),(float)*(int *)(param_1 + 0xf4),
             (float)*(int *)(param_1 + 0xf8),
             (float)(*(int *)(param_1 + 0xfc) + -1 + *(int *)(param_1 + 0xf4)),
             (float)(*(int *)(param_1 + 0xf8) + -1 + *(int *)(param_1 + 0x100)),
             *(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x108),0,1,1);
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  fVar2 = *(float *)(&DAT_10521c38 + *(int *)(param_1 + 0xd0) * 4);
  if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
    cVar4 = (**(code **)(*DAT_104f319c + 0x150))();
    if (cVar4 == '\0') {
      piVar3 = *(int **)(param_1 + 0xf0);
      uVar6 = FUN_10323720();
      if (0xfe < (int)uVar6) {
        uVar6 = 0xff;
      }
      (**(code **)(*piVar3 + 0x6c))((float)(int)(((int)uVar6 < 0) - 1 & uVar6) * 0.003921569);
      (**(code **)(*piVar3 + 0x70))(0x3f800000,0x3f800000,0x3f800000);
      (**(code **)(*piVar3 + 0x74))(0x8000,1);
      (**(code **)(*piVar5 + 0x19c))
                (piVar3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 (float)*(int *)(param_1 + 0xf4),(float)*(int *)(param_1 + 0xf8),
                 (float)(*(int *)(param_1 + 0xfc) + -1 + *(int *)(param_1 + 0xf4)),
                 (float)(*(int *)(param_1 + 0xf8) + -1 + *(int *)(param_1 + 0x100)),
                 *(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x108),0,1,1);
    }
  }
  (**(code **)(*piVar5 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10178977. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar5 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10178980(int param_1,float param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float unaff_retaddr;
  
  if ((*(uint *)(param_1 + 0xd4) & 0x1000) == 0) {
    param_2 = param_2 - 2.0;
  }
  else {
    param_2 = param_2 + 2.0;
  }
  iVar6 = 0;
  if ((*(uint *)(param_1 + 0xd4) & 4) != 0) {
    iVar3 = 0;
    if ((_DAT_10522d9c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_10522da4) != 0) {
      iVar6 = 2 - (uint)((*(byte *)(param_1 + 0xd4) & 8) != 0);
    }
  }
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  if ((*(uint *)(param_1 + 0xd4) & 1) != 0) {
    (**(code **)(*piVar4 + 0xb8))(param_2);
    (**(code **)(*piVar4 + 0xa8))(unaff_retaddr);
    (**(code **)(*piVar4 + 0xa4))(iVar6);
    iVar6 = *DAT_104f31a8;
    uVar5 = FUN_10145350(*(undefined4 *)(param_1 + 200));
    (**(code **)(iVar6 + 0x98))(param_1 + 8,*(undefined4 *)(param_1 + 0xd8),uVar5);
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
    return;
  }
  if ((*(uint *)(param_1 + 0xd4) & 2) == 0) {
    uVar1 = *(uint *)(param_1 + 0xd8);
    if ((uVar1 & 0x23) != 0) {
      if ((uVar1 & 0x10) == 0) {
        iVar3 = 0;
        if ((_DAT_1050cca4 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((*(int *)((iVar3 + 3) * 0x10 + DAT_1050ccac) != 0) &&
           ((*(uint *)(param_1 + 0xd8) & 2) != 0)) {
          *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) | 0x20;
        }
        (**(code **)(*piVar4 + 0x30))
                  (*(byte *)(param_1 + 0xd8) & 1,*(uint *)(param_1 + 0xd8) >> 1 & 0xffffff01,
                   *(uint *)(param_1 + 0xd8) >> 5 & 0xffffff01);
      }
      else {
        (**(code **)(*piVar4 + 0x220))(*(byte *)(param_1 + 0xd8) & 1,uVar1 >> 1 & 0xffffff01);
      }
    }
    uVar5 = 0x10178c2d;
    (**(code **)(*piVar4 + 0xa4))(iVar6);
    if (iVar6 != 0) {
      (**(code **)(*piVar4 + 0xa8))(uVar5);
    }
  }
  else {
    uVar5 = FUN_101452f0();
    (**(code **)(*piVar4 + 0xb8))(param_2);
    cVar2 = (**(code **)(*DAT_10562cd8 + 0x40))();
    if (cVar2 != '\0') {
      iVar3 = 0;
      if ((_DAT_10522f7c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (unaff_retaddr - *(float *)(iVar3 * 0x10 + 0x2c + DAT_10522f84) <
          *(float *)(param_1 + 0x3c)) {
        iVar3 = 0;
        if ((_DAT_10522f7c & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        unaff_retaddr = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10522f84) + *(float *)(param_1 + 0x3c);
      }
    }
    (**(code **)(*piVar4 + 0xa8))(unaff_retaddr);
    (**(code **)(*piVar4 + 0xa4))(iVar6);
    (**(code **)(*DAT_104f31a8 + 0x98))
              (param_1 + 8,*(undefined4 *)(param_1 + 0xd8),uVar5,*(undefined4 *)(param_1 + 200));
    FUN_101767e0();
  }
  (**(code **)(*piVar4 + 0xc))();
  (**(code **)(*piVar4 + 4))();
  return;
}



void __fastcall FUN_10178c60(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*piVar1 + 0xa4))(0);
  if ((*(byte *)(param_1 + 0xd4) & 3) != 0) {
    (**(code **)(*DAT_104f31a8 + 0xa0))(*(undefined4 *)(param_1 + 200));
    if (!NAN(DAT_104b72cc) && 0.0 < DAT_104b72cc != (DAT_104b72cc == 0.0)) {
      (**(code **)(*piVar1 + 0x260))(&DAT_104b72cc);
      DAT_104b72cc = -1.0;
    }
  }
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10178cef. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void __thiscall
FUN_10178d00(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 *param_5,
            int param_6,undefined4 param_7)

{
  char cVar1;
  
  FUN_10176ac0(param_2);
  *(undefined4 *)(param_1 + 0xd8) = param_3;
  *(undefined4 *)(param_1 + 0xd4) = 0x2000;
  if ((*(byte *)(param_6 + 4) & 0x20) == 0) {
    *(undefined4 *)(param_1 + 0xd4) = 0x2030;
  }
  else {
    cVar1 = FUN_101768b0(param_5[4],*param_5);
    if (cVar1 == '\0') {
      if (*(char *)(param_5 + 2) == '\0') {
        *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0x20;
      }
      else {
        *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0x10;
      }
    }
    else {
      *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0x30;
    }
  }
  if ((*(byte *)(param_6 + 4) & 0x10) != 0) {
    *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0x40;
  }
  if ((*(char *)(param_5 + 2) == '\0') && (param_4 != '\0')) {
    *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0x800;
  }
  *(undefined4 *)(param_1 + 0xe8) = param_7;
  *(undefined4 *)(param_1 + 0xec) = *param_5;
  *(undefined4 *)(param_1 + 0xf0) = param_5[1];
  *(undefined4 *)(param_1 + 0xf4) = param_5[2];
  *(undefined4 *)(param_1 + 0xf8) = param_5[3];
  *(undefined4 *)(param_1 + 0xfc) = param_5[4];
  *(undefined4 *)(param_1 + 0x100) = param_5[5];
  return;
}



void __thiscall
FUN_10178de0(int param_1,undefined4 param_2,char param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  
  FUN_10176ac0(param_2);
  uVar1 = (**(code **)(*DAT_10562cd8 + 0x40))();
  *(char *)(param_1 + 0x1e8) = (char)uVar1;
  FUN_10174a50(param_4,param_1 + 0x1e0,(float *)(param_1 + 0x1e4),uVar1);
  if (*(float *)(param_1 + 0x1e4) == 0.0) {
    *(undefined1 *)(param_1 + 0x1e8) = 0;
  }
  *(undefined4 *)(param_1 + 0xd4) = 0x2020;
  *(undefined4 *)(param_1 + 0xd8) = 2;
  if (param_3 != '\0') {
    *(undefined4 *)(param_1 + 0xd4) = 0x2820;
  }
  if ((*(byte *)(param_5 + 1) & 0x10) != 0) {
    *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0x40;
  }
  if ((*(byte *)(param_5 + 1) & 0x24) == 0) {
    *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0x10;
  }
  *(undefined4 *)(param_1 + 0x1ec) = *param_4;
  *(undefined4 *)(param_1 + 0x1f0) = param_4[1];
  *(undefined4 *)(param_1 + 500) = param_4[2];
  *(undefined4 *)(param_1 + 0x1f8) = param_4[3];
  *(undefined4 *)(param_1 + 0x1fc) = param_4[4];
  *(undefined4 *)(param_1 + 0x200) = param_4[5];
  *(undefined4 *)(param_1 + 0x1d8) = *param_5;
  *(undefined4 *)(param_1 + 0x1dc) = param_5[1];
  return;
}



void __fastcall FUN_10178ed0(int param_1)

{
  if (param_1 == 0x3e0) {
    FUN_10176ac0(0);
    uRam000004b4 = 0x2014;
    return;
  }
  FUN_10176ac0(param_1 + -0x3d8);
  *(undefined4 *)(param_1 + 0xd4) = 0x2014;
  return;
}



void __thiscall
FUN_10178f10(int param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  
  FUN_10176ac0(param_2);
  uVar1 = (**(code **)(*DAT_10562cd8 + 0x40))();
  *(char *)(param_1 + 0x1e8) = (char)uVar1;
  FUN_10174a50(param_4,param_1 + 0x1e0,param_1 + 0x1e4,uVar1);
  *(undefined4 *)(param_1 + 0xd4) = 0x3010;
  *(undefined4 *)(param_1 + 0xd8) = 2;
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    *(undefined4 *)(param_1 + 0xd4) = 0x3014;
  }
  if ((*(byte *)(param_5 + 1) & 0x10) != 0) {
    *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0x40;
  }
  if ((*(byte *)(param_5 + 1) & 0x24) == 0) {
    *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0x20;
  }
  *(undefined4 *)(param_1 + 0x1ec) = *param_4;
  *(undefined4 *)(param_1 + 0x1f0) = param_4[1];
  *(undefined4 *)(param_1 + 500) = param_4[2];
  *(undefined4 *)(param_1 + 0x1f8) = param_4[3];
  *(undefined4 *)(param_1 + 0x1fc) = param_4[4];
  *(undefined4 *)(param_1 + 0x200) = param_4[5];
  *(undefined4 *)(param_1 + 0x1d8) = *param_5;
  *(undefined4 *)(param_1 + 0x1dc) = param_5[1];
  *(undefined1 *)(param_1 + 0x204) = param_3;
  return;
}



void __fastcall FUN_10178ff0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0x208) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + -0x200;
  }
  FUN_10176ac0(iVar1);
  *(undefined4 *)(param_1 + 0xd4) = 0x202c;
  *(undefined4 *)(param_1 + 0xd8) = 2;
  if (*(char *)(param_1 + -4) != '\0') {
    *(undefined4 *)(param_1 + 0xd8) = 3;
    *(undefined4 *)(param_1 + 0xd4) = 0x4282c;
  }
  return;
}



void __thiscall
FUN_10179040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 *param_7)

{
  FUN_10178d00(param_2,param_3,param_4,param_5,param_6,0);
  *(undefined4 *)(param_1 + 0x104) = *param_7;
  *(undefined4 *)(param_1 + 0x108) = param_7[1];
  *(undefined4 *)(param_1 + 0x10c) = param_7[2];
  *(undefined4 *)(param_1 + 0x110) = param_7[3];
  *(undefined1 *)(param_1 + 0x114) = *(undefined1 *)(param_7 + 4);
  *(undefined1 *)(param_1 + 0x115) = *(undefined1 *)((int)param_7 + 0x11);
  *(undefined1 *)(param_1 + 0x116) = *(undefined1 *)((int)param_7 + 0x12);
  *(undefined1 *)(param_1 + 0x117) = *(undefined1 *)((int)param_7 + 0x13);
  return;
}



void __fastcall FUN_101790c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + 8;
  }
  uStack_20 = *(undefined4 *)(param_1 + 200);
  iVar1 = *DAT_104f31a8;
  uVar2 = FUN_101452f0();
  (**(code **)(iVar1 + 0x98))(iVar4,*(undefined4 *)(param_1 + 0xd8),uVar2);
  uStack_20 = *(undefined4 *)(param_1 + 0x104);
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  (**(code **)(*piVar3 + 0x1f8))(&uStack_20);
  (**(code **)(*piVar3 + 0xc))();
  (**(code **)(*piVar3 + 4))();
  return;
}



void __fastcall FUN_10179180(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  float fStack_20;
  
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + 8;
  }
  fStack_20 = *(float *)(param_1 + 200);
  iVar1 = *DAT_104f31a8;
  uVar2 = FUN_10145350();
  (**(code **)(iVar1 + 0x98))(iVar4,*(undefined4 *)(param_1 + 0xd8),uVar2);
  fStack_20 = *(float *)(param_1 + 0x104) * -1.0;
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  (**(code **)(*piVar3 + 0x1f8))(&fStack_20);
  (**(code **)(*piVar3 + 0xc))();
  (**(code **)(*piVar3 + 4))();
  return;
}



void __fastcall FUN_10179250(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*piVar1 + 0x1fc))();
  (**(code **)(*DAT_104f31a8 + 0xa0))(*(undefined4 *)(param_1 + 200));
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x101792a8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void __fastcall FUN_101792b0(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  
  while( true ) {
    puVar4 = (undefined4 *)*param_1;
    iVar3 = param_1[1];
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    while (cVar2 = ThreadInterlockedAssignIf64(param_1,*puVar4,iVar3 + -1,puVar4,iVar3),
          cVar2 == '\0') {
      puVar4 = (undefined4 *)*param_1;
      iVar3 = param_1[1];
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
    }
    if (puVar4 == (undefined4 *)0x0) break;
    puVar1 = (undefined4 *)puVar4[1];
    FUN_100012f0(puVar4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}



ushort __thiscall FUN_10179320(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined2 *puVar5;
  ushort uVar6;
  
  uVar6 = *(ushort *)(param_1 + 0x10);
  if (uVar6 == 0xffff) {
    return 0xffff;
  }
  do {
    uVar1 = *param_2;
    iVar3 = (uint)uVar6 * 0xc;
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar3);
    cVar4 = FUN_101733b0(uVar1,uVar2);
    if (cVar4 == '\0') {
      cVar4 = FUN_101733b0(uVar2,uVar1);
      if (cVar4 == '\0') {
        return uVar6;
      }
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (uVar6 == 0xffff) {
        puVar5 = &DAT_10523178;
      }
      else {
        puVar5 = (undefined2 *)(*(int *)(param_1 + 4) + iVar3);
      }
      uVar6 = puVar5[1];
    }
    else {
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (uVar6 == 0xffff) {
        uVar6 = DAT_10523178;
      }
      else {
        uVar6 = *(ushort *)(*(int *)(param_1 + 4) + iVar3);
      }
    }
  } while (uVar6 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10179430(int param_1)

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
         (puVar4 = (ushort *)FUN_10174b60(local_4), *puVar4 != uVar7)) {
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



void __fastcall FUN_101794f0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10523180;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10523178 = 0xffff;
      DAT_1052317a = 0xffff;
      DAT_1052317c = 0xffff;
      DAT_1052317e = 1;
      DAT_10523180 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10523178;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10523178 = 0xffff;
      DAT_1052317a = 0xffff;
      DAT_1052317c = 0xffff;
      DAT_1052317e = 1;
      DAT_10523180 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10523178;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
  }
  return;
}



void __thiscall FUN_101795b0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10174b60(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10174b60(param_2);
    uVar5 = DAT_10523180;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
        DAT_10523180 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10523178;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
        DAT_10523180 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10523178;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
        DAT_10523180 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0xc;
    }
  }
  else {
    iVar2 = FUN_10174b60(param_2);
    uVar5 = DAT_10523180;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
        DAT_10523180 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10523178;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
        DAT_10523180 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10523178;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
    }
  }
  return;
}



void __thiscall FUN_10179770(int param_1,ushort param_2)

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
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10523178;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10523178;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10523178;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10523178;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10523178;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_10523180 & 1) == 0) {
        DAT_10523180 = DAT_10523180 | 1;
        DAT_10523178 = 0xffff;
        DAT_1052317a = 0xffff;
        DAT_1052317c = 0xffff;
        DAT_1052317e = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_10523178;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_10523180 & 1) == 0) {
          DAT_10523180 = DAT_10523180 | 1;
          DAT_10523178 = 0xffff;
          DAT_1052317a = 0xffff;
          DAT_1052317c = 0xffff;
          DAT_1052317e = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10523178;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_10523180 & 1) == 0) {
          DAT_10523180 = DAT_10523180 | 1;
          DAT_10523178 = 0xffff;
          DAT_1052317a = 0xffff;
          DAT_1052317c = 0xffff;
          DAT_1052317e = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10523178;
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
          if ((DAT_10523180 & 1) == 0) {
            DAT_10523180 = DAT_10523180 | 1;
            DAT_10523178 = 0xffff;
            DAT_1052317a = 0xffff;
            DAT_1052317c = 0xffff;
            DAT_1052317e = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10523178;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_10523180 & 1) == 0) {
            DAT_10523180 = DAT_10523180 | 1;
            DAT_10523178 = 0xffff;
            DAT_1052317a = 0xffff;
            DAT_1052317c = 0xffff;
            DAT_1052317e = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_10523178;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_10175900(uVar8);
            iVar5 = FUN_10174b60(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10174b60(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_10175a00(uVar7);
        }
      }
      else {
        if ((DAT_10523180 & 1) == 0) {
          DAT_10523180 = DAT_10523180 | 1;
          DAT_10523178 = 0xffff;
          DAT_1052317a = 0xffff;
          DAT_1052317c = 0xffff;
          DAT_1052317e = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_10523178;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_10523180 & 1) == 0) {
          DAT_10523180 = DAT_10523180 | 1;
          DAT_10523178 = 0xffff;
          DAT_1052317a = 0xffff;
          DAT_1052317c = 0xffff;
          DAT_1052317e = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10523178;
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
          if ((DAT_10523180 & 1) == 0) {
            DAT_10523180 = DAT_10523180 | 1;
            DAT_10523178 = 0xffff;
            DAT_1052317a = 0xffff;
            DAT_1052317c = 0xffff;
            DAT_1052317e = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10523178;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_10523180 & 1) == 0) {
            DAT_10523180 = DAT_10523180 | 1;
            DAT_10523178 = 0xffff;
            DAT_1052317a = 0xffff;
            DAT_1052317c = 0xffff;
            DAT_1052317e = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_10523178;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_10175a00(uVar8);
            iVar5 = FUN_10174b60(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10174b60(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_10175900(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



void __fastcall FUN_10179ce0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  
  for (uVar6 = FUN_101794f0(); uVar6 = uVar6 & 0xffff, uVar6 != 0xffff; uVar6 = FUN_101795b0(uVar6))
  {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 8 + uVar6 * 0xc);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x4c) != 0) {
        (**(code **)(**(int **)(iVar3 + 0x4c) + 4))();
      }
      piVar4 = *(int **)(iVar3 + 0x50);
      if (piVar4 != (int *)0x0) {
        piVar1 = piVar4 + 1;
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if ((iVar2 == 1) && (cVar5 = (**(code **)(*piVar4 + 4))(), cVar5 != '\0')) {
          (**(code **)*piVar4)(1);
        }
      }
      FUN_100012f0(iVar3);
    }
  }
  FUN_10179430();
  return;
}



undefined4 __thiscall
FUN_10179d70(int param_1,undefined1 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined1 local_54 [76];
  int *local_8;
  int *local_4;
  
  FUN_10174bc0(param_2,0,0);
  param_2 = local_54;
  uVar3 = FUN_10179320(&param_2);
  if ((uVar3 & 0xffff) == 0xffff) {
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
    if (local_4 != (int *)0x0) {
      piVar4 = local_4 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        cVar2 = (**(code **)(*local_4 + 4))();
        if (cVar2 != '\0') {
          (**(code **)*local_4)(1);
        }
      }
    }
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8 + (uVar3 & 0xffff) * 0xc);
  (**(code **)**(undefined4 **)(iVar1 + 0x4c))();
  *param_3 = *(undefined4 *)(iVar1 + 0x4c);
  piVar4 = (int *)(*(int *)(iVar1 + 0x50) + 4);
  LOCK();
  *piVar4 = *piVar4 + 1;
  UNLOCK();
  *param_4 = *(undefined4 *)(iVar1 + 0x50);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  if (local_4 != (int *)0x0) {
    piVar4 = local_4 + 1;
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      cVar2 = (**(code **)(*local_4 + 4))();
      if (cVar2 != '\0') {
        (**(code **)*local_4)(1);
      }
    }
  }
  return 1;
}



undefined4 * __thiscall FUN_10179e70(undefined4 *param_1,byte param_2)

{
  FUN_10283770();
  FUN_10283770();
  *param_1 = CRendering3dView::vftable;
  FUN_10175340();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10179eb0(undefined4 *param_1,undefined4 param_2)

{
  FUN_10175260(param_2);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *param_1 = CBaseWaterView::vftable;
  FUN_10175260(param_2);
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x3b] = CBaseWaterView::CSoftwareIntersectionView::vftable;
  FUN_10283af0(0,0,1);
  return param_1;
}



undefined4 * __thiscall FUN_10179f40(undefined4 *param_1,byte param_2)

{
  FUN_10283770();
  param_1[0x3b] = CRendering3dView::vftable;
  FUN_10175340();
  *param_1 = CRendering3dView::vftable;
  FUN_10175340();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10179f90(undefined4 *param_1,undefined4 param_2)

{
  FUN_10179eb0(param_2);
  *param_1 = CAboveWaterView::vftable;
  FUN_10175260(param_2);
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0x82] = CAboveWaterView::CReflectionView::vftable;
  FUN_10175260(param_2);
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xbd] = CAboveWaterView::CRefractionView::vftable;
  FUN_10175260(param_2);
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  param_1[0xf8] = CAboveWaterView::CIntersectionView::vftable;
  return param_1;
}



void __fastcall FUN_1017a060(undefined4 *param_1)

{
  param_1[0xf8] = CRendering3dView::vftable;
  FUN_10175340();
  param_1[0xbd] = CRendering3dView::vftable;
  FUN_10175340();
  param_1[0x82] = CRendering3dView::vftable;
  FUN_10175340();
  FUN_10283770();
  param_1[0x3b] = CRendering3dView::vftable;
  FUN_10175340();
  *param_1 = CRendering3dView::vftable;
  FUN_10175340();
  return;
}



undefined4 __thiscall FUN_1017a0c0(undefined4 param_1,byte param_2)

{
  FUN_1017a060();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1017a0e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_10179eb0(param_2);
  *param_1 = CUnderWaterView::vftable;
  FUN_10175260(param_2);
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0x82] = CUnderWaterView::CRefractionView::vftable;
  return param_1;
}



undefined4 * __thiscall FUN_1017a140(undefined4 *param_1,byte param_2)

{
  param_1[0x82] = CRendering3dView::vftable;
  FUN_10175340();
  FUN_10283770();
  param_1[0x3b] = CRendering3dView::vftable;
  FUN_10175340();
  *param_1 = CRendering3dView::vftable;
  FUN_10175340();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x1017a4cb)

void FUN_1017a1a0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  char cStack_11a;
  char cStack_119;
  int iStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *piStack_d0;
  undefined4 local_cc [9];
  undefined4 uStack_a8;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_78;
  
  iStack_10c = param_2;
  uStack_110 = 0x1017a1bc;
  cVar1 = FUN_10174ca0();
  uStack_f8 = (int *)CONCAT13(cVar1,(undefined3)uStack_f8);
  iStack_10c = 0x1017a1c7;
  cVar2 = FUN_10248c10();
  uStack_f8._0_3_ = CONCAT12(cVar2,(undefined2)uStack_f8);
  if ((cVar1 != '\0') || (cVar2 != '\0')) {
    iStack_10c = 0x1017a1e7;
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      iStack_10c = 0x1017a1f6;
      (**(code **)(*piVar3 + 8))();
    }
    iStack_10c = 1;
    uStack_110 = 0x1017a201;
    (**(code **)(*piVar3 + 0x50))();
    uStack_110 = 0x1017a20a;
    (**(code **)(*piVar3 + 0x54))();
    uStack_88 = param_1[0x13];
    puVar9 = param_1;
    puVar10 = local_cc;
    for (iVar8 = 0x30; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    uStack_84 = param_1[0x14];
    uStack_a8 = param_1[10];
    uStack_110 = 0x1017a245;
    fVar11 = (float10)(**(code **)(*DAT_104f319c + 0x174))();
    fStack_78 = (float)fVar11;
    iVar8 = *DAT_104f31a8;
    uStack_110 = 0x1017a265;
    uStack_110 = (**(code **)(*piStack_d0 + 0x28))();
    iStack_114 = 0;
    iStack_118 = 0;
    (**(code **)(iVar8 + 0x98))();
    (**(code **)(*piVar3 + 0x2c))(0);
    uStack_f4 = 0x20;
    uStack_110 = 0;
    iStack_10c = 0;
    uStack_fc = 0;
    uStack_f8 = (int *)0x0;
    uStack_f0 = 0;
    uStack_ec = 0;
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x40))(&uStack_110);
    cVar1 = FUN_10248c10();
    cStack_119 = (char)((uint)local_cc >> 0x18);
    if ((cVar1 != '\0') &&
       ((cStack_11a = (char)((uint)local_cc >> 0x10), iVar8 = iStack_10c, cStack_119 == '\0' ||
        (cStack_11a == '\0')))) {
      while (iVar8 = iVar8 + -1, piVar4 = uStack_f8, -1 < iVar8) {
        piVar4 = (int *)(**(code **)**(undefined4 **)(iStack_118 + iVar8 * 4))();
        iVar5 = (**(code **)(*piVar4 + 0x1c))();
        cVar1 = cStack_11a;
        if (iVar5 != 0) {
          cVar1 = cStack_119;
        }
        if ((cVar1 == '\0') && (0 < iStack_10c)) {
          *(undefined4 *)(iStack_118 + iVar8 * 4) =
               *(undefined4 *)(iStack_118 + -4 + iStack_10c * 4);
          iStack_10c = iStack_10c + -1;
        }
      }
      while (piVar4 = (int *)((int)piVar4 + -1), -1 < (int)piVar4) {
        piVar6 = (int *)(**(code **)**(undefined4 **)((int)piVar4 * 4))();
        iVar8 = (**(code **)(*piVar6 + 0x1c))();
        cVar1 = cStack_11a;
        if (iVar8 != 0) {
          cVar1 = cStack_119;
        }
        if ((cVar1 == '\0') && (0 < (int)uStack_f8)) {
          *(undefined4 *)((int)piVar4 * 4) = *(undefined4 *)((int)uStack_f8 * 4 + -4);
          uStack_f8 = (int *)((int)uStack_f8 + -1);
        }
      }
    }
    cVar1 = FUN_10175ec0(&iStack_118);
    FUN_10174d20(&iStack_118,0);
    if (cVar1 == '\0') {
      FUN_10175ec0(local_cc + -0xe);
    }
    FUN_10174d20(local_cc + -0xe,0x80000000);
    (**(code **)(*piVar3 + 0x2c))(0,0x3f800000);
    iVar8 = *DAT_104f31a8;
    uVar7 = (**(code **)(*uStack_f8 + 0x28))();
    (**(code **)(iVar8 + 0xa0))(uVar7);
    (**(code **)(*piVar3 + 0x50))(1);
    (**(code **)(*piVar3 + 0x58))();
    if (-1 < iStack_10c) {
      if (iStack_114 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_114);
        iStack_114 = 0;
      }
      uStack_110 = 0;
    }
    if (-1 < iStack_10c) {
      if (iStack_114 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_114);
        iStack_114 = 0;
      }
      uStack_110 = 0;
    }
    if (&uStack_fc != (undefined4 *)0x0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(&uStack_fc);
    }
    iStack_118 = 0;
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1017a500(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  char acStack_80 [128];
  
  if ((_DAT_10523190 & 1) == 0) {
    _DAT_10523190 = _DAT_10523190 | 1;
    DAT_1052318c = CVProfile::FindOrCreateCounter
                             ((CVProfile *)g_VProfCurrentProfile_exref,
                              "shadow depth textures rendered",0);
    _atexit((_func_4879 *)&DAT_103682c0);
  }
  *DAT_1052318c = *DAT_1052318c + 1;
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  uVar5 = (**(code **)*param_3)();
  _sprintf(acStack_80,"UpdateShadowDepthTexture (%s)",uVar5);
  piVar6 = (int *)FUN_10001310(0xf4);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_10175260(param_1);
    piVar6[0x35] = 0;
    piVar6[0x36] = 0;
    piVar6[0x37] = 0;
    piVar6[0x38] = 0;
    piVar6[0x39] = 0;
    piVar6[0x3a] = 0;
    *piVar6 = (int)CShadowDepthView::vftable;
  }
  FUN_10176ac0(param_4);
  piVar6[0x3b] = param_2;
  piVar6[0x3c] = (int)param_3;
  (*(code *)**(undefined4 **)(param_1 + 0x3cc))(piVar6);
  piVar1 = piVar6 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1) {
    cVar3 = (**(code **)(*piVar6 + 4))();
    if (cVar3 != '\0') {
      (**(code **)*piVar6)(1);
    }
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1017a660(char param_1)

{
  float *pfVar1;
  int iVar2;
  int unaff_ESI;
  float10 fVar3;
  
  if (unaff_ESI == 0) {
    return (float10)0;
  }
  iVar2 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_105222dc) == 0) || (param_1 != '\0')) {
    if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
      pfVar1 = (float *)(unaff_ESI + 0x30);
      if (*(float *)(unaff_ESI + 0x30) != *(float *)(unaff_ESI + 0x20)) {
        if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
          fVar3 = (float10)*(float *)(unaff_ESI + 0x20);
          return ((float10)*pfVar1 - fVar3) *
                 ((float10)1 -
                 ((float10)*(float *)(unaff_ESI + 0x3c) -
                 (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) /
                 (float10)*(float *)(unaff_ESI + 0x40)) + fVar3;
        }
        if (*pfVar1 != *(float *)(unaff_ESI + 0x20)) {
          FUN_1005b770(pfVar1);
        }
      }
    }
  }
  else {
    iVar2 = 0;
    if ((_DAT_1052234c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_10522354) != -1.0) {
      iVar2 = 0;
      if ((_DAT_1052234c & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_10522354);
    }
  }
  return (float10)*(float *)(unaff_ESI + 0x20);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1017a760(char param_1)

{
  float *pfVar1;
  int iVar2;
  int unaff_ESI;
  float10 fVar3;
  
  if (unaff_ESI == 0) {
    return (float10)0;
  }
  iVar2 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_105222dc) == 0) || (param_1 != '\0')) {
    if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
      pfVar1 = (float *)(unaff_ESI + 0x34);
      if (*(float *)(unaff_ESI + 0x34) != *(float *)(unaff_ESI + 0x24)) {
        if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
          fVar3 = (float10)*(float *)(unaff_ESI + 0x24);
          return ((float10)*pfVar1 - fVar3) *
                 ((float10)1 -
                 ((float10)*(float *)(unaff_ESI + 0x3c) -
                 (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) /
                 (float10)*(float *)(unaff_ESI + 0x40)) + fVar3;
        }
        if (*pfVar1 != *(float *)(unaff_ESI + 0x24)) {
          FUN_1005b820(pfVar1);
        }
      }
    }
  }
  else {
    iVar2 = 0;
    if ((_DAT_105223c4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_105223cc) != -1.0) {
      iVar2 = 0;
      if ((_DAT_105223c4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar2 * 0x10 + 0x2c + DAT_105223cc);
    }
  }
  return (float10)*(float *)(unaff_ESI + 0x24);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1017a860(char param_1)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  float10 fVar5;
  
  if (unaff_ESI == 0) {
    return (float10)1;
  }
  iVar3 = 0;
  if ((_DAT_1051e74c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar3 * 0x10 + 0x2c + DAT_1051e754) <= 0.0) {
    piVar4 = (int *)FUN_101c1910();
    cVar2 = (**(code **)(*piVar4 + 0x3c))();
    if (cVar2 != '\0') {
      iVar3 = 0;
      if ((_DAT_105222d4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(int *)((iVar3 + 3) * 0x10 + DAT_105222dc) == 0) || (param_1 != '\0')) {
        if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
          pfVar1 = (float *)(unaff_ESI + 0x38);
          if (*(float *)(unaff_ESI + 0x38) != *(float *)(unaff_ESI + 0x2c)) {
            if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
              fVar5 = (float10)*(float *)(unaff_ESI + 0x2c);
              return ((float10)*pfVar1 - fVar5) *
                     ((float10)1 -
                     ((float10)*(float *)(unaff_ESI + 0x3c) -
                     (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) /
                     (float10)*(float *)(unaff_ESI + 0x40)) + fVar5;
            }
            if (*pfVar1 != *(float *)(unaff_ESI + 0x2c)) {
              FUN_1005b8d0(pfVar1);
            }
          }
        }
      }
      else {
        iVar3 = 0;
        if ((_DAT_105228ec & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(float *)(iVar3 * 0x10 + 0x2c + DAT_105228f4) != -1.0) {
          iVar3 = 0;
          if ((_DAT_105228ec & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          return (float10)*(float *)(iVar3 * 0x10 + 0x2c + DAT_105228f4);
        }
      }
      return (float10)*(float *)(unaff_ESI + 0x2c);
    }
  }
  return (float10)1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1017a9a0(char param_1)

{
  int iVar1;
  int unaff_ESI;
  float10 fVar2;
  
  if (unaff_ESI == 0) {
    return (float10)-3.4028235e+38;
  }
  iVar1 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_105222dc) != 0) && (param_1 == '\0')) {
    iVar1 = 0;
    if ((_DAT_105224b4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar1 * 0x10 + 0x2c + DAT_105224bc) != -1.0) {
      iVar1 = 0;
      if ((_DAT_105224b4 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_105224bc);
    }
  }
  if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
    if (*(float *)(unaff_ESI + 0x58) != *(float *)(unaff_ESI + 0x4c)) {
      if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
        fVar2 = (float10)*(float *)(unaff_ESI + 0x58);
        return ((float10)*(float *)(unaff_ESI + 0x4c) - fVar2) *
               (((float10)*(float *)(unaff_ESI + 0x3c) - (float10)*(float *)(PTR_DAT_104aa844 + 0xc)
                ) / (float10)*(float *)(unaff_ESI + 0x40)) + fVar2;
      }
      FUN_101755f0((float *)(unaff_ESI + 0x58));
    }
  }
  return (float10)*(float *)(unaff_ESI + 0x4c);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1017aa90(char param_1)

{
  int iVar1;
  int unaff_ESI;
  float10 fVar2;
  
  if (unaff_ESI == 0) {
    return (float10)0;
  }
  iVar1 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_105222dc) != 0) && (param_1 == '\0')) {
    iVar1 = 0;
    if ((_DAT_1052252c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar1 * 0x10 + 0x2c + DAT_10522534) != -1.0) {
      iVar1 = 0;
      if ((_DAT_1052252c & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10522534);
    }
  }
  if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
    if (*(float *)(unaff_ESI + 0x5c) != *(float *)(unaff_ESI + 0x50)) {
      if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
        fVar2 = (float10)*(float *)(unaff_ESI + 0x5c);
        return ((float10)*(float *)(unaff_ESI + 0x50) - fVar2) *
               (((float10)*(float *)(unaff_ESI + 0x3c) - (float10)*(float *)(PTR_DAT_104aa844 + 0xc)
                ) / (float10)*(float *)(unaff_ESI + 0x40)) + fVar2;
      }
      FUN_101756a0((float *)(unaff_ESI + 0x5c));
    }
  }
  return (float10)*(float *)(unaff_ESI + 0x50);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1017ab80(char param_1)

{
  int iVar1;
  int unaff_ESI;
  float10 fVar2;
  
  if (unaff_ESI == 0) {
    return (float10)0;
  }
  iVar1 = 0;
  if ((_DAT_105222d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_105222dc) != 0) && (param_1 == '\0')) {
    iVar1 = 0;
    if ((_DAT_105225a4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar1 * 0x10 + 0x2c + DAT_105225ac) != -1.0) {
      iVar1 = 0;
      if ((_DAT_105225a4 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_105225ac);
    }
  }
  if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
    if (*(float *)(unaff_ESI + 0x60) != *(float *)(unaff_ESI + 0x54)) {
      if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(unaff_ESI + 0x3c)) {
        fVar2 = (float10)*(float *)(unaff_ESI + 0x60);
        return ((float10)*(float *)(unaff_ESI + 0x54) - fVar2) *
               (((float10)*(float *)(unaff_ESI + 0x3c) - (float10)*(float *)(PTR_DAT_104aa844 + 0xc)
                ) / (float10)*(float *)(unaff_ESI + 0x40)) + fVar2;
      }
      FUN_10175750((float *)(unaff_ESI + 0x60));
    }
  }
  return (float10)*(float *)(unaff_ESI + 0x54);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1017ac70(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBP;
  int unaff_retaddr;
  undefined4 local_3c;
  byte abStack_38 [4];
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  char acStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar4 = DAT_105831c8;
  local_3c = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  (**(code **)(*DAT_104f31a8 + 0x28))(param_3 + 0x2c,acStack_18);
  FUN_10283af0(0,0,1);
  FUN_10174e40(auStack_20,&local_3c);
  if ((abStack_38[0] & 1) == 0) {
    iVar3 = 0;
    if ((_DAT_10522cac & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_10522cb4) == 0) {
      uStack_1c = 0xffffffff;
    }
    if (acStack_18[0] == '\0') {
      iVar3 = FUN_10001310(0x4cc);
      if (iVar3 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_10179f90(param_1);
      }
      FUN_10178de0(param_3,uStack_4,auStack_20,&local_3c);
      (*(code *)**(undefined4 **)(param_1 + 0x3cc))(piVar5);
      if (piVar5 != (int *)0x0) {
        piVar1 = piVar5 + 1;
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          cVar2 = (**(code **)(*piVar5 + 4))();
          if (cVar2 != '\0') {
            (**(code **)*piVar5)(1);
          }
        }
      }
    }
    else {
      iVar3 = FUN_10001310(0x2f4);
      if (iVar3 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_1017a0e0(param_1);
      }
      FUN_10178f10(param_3,uStack_4,auStack_20,&local_3c);
      (*(code *)**(undefined4 **)(param_1 + 0x3cc))(piVar5);
      if (piVar5 != (int *)0x0) {
        piVar1 = piVar5 + 1;
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          cVar2 = (**(code **)(*piVar5 + 4))();
          if (cVar2 != '\0') {
            (**(code **)*piVar5)(1);
          }
        }
      }
    }
    FUN_10283770();
    (**(code **)(*piVar4 + 0x68))();
    return;
  }
  cVar2 = FUN_100742e0(param_3,auStack_34);
  iVar3 = param_3;
  if (cVar2 != '\0') {
    iVar3 = FUN_10001310(0x118);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_10175bd0(param_1);
    }
    FUN_10179040(param_3,3,uStack_4,auStack_20,&local_3c,auStack_34);
    (*(code *)**(undefined4 **)(param_1 + 0x3cc))(piVar4);
    iVar3 = FUN_10001310(0x118);
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_10175c10(param_1);
    }
    FUN_10179040(uStack_4,3,uStack_8,auStack_24,abStack_38 + -8,abStack_38);
    (*(code *)**(undefined4 **)(param_1 + 0x3cc))(piVar5);
    if (piVar5 != (int *)0x0) {
      piVar1 = piVar5 + 1;
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        cVar2 = (**(code **)(*piVar5 + 4))();
        if (cVar2 != '\0') {
          (**(code **)*piVar5)(1);
        }
      }
    }
    if (piVar4 != (int *)0x0) {
      piVar5 = piVar4 + 1;
      LOCK();
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        cVar2 = (**(code **)(*piVar4 + 4))();
        if (cVar2 != '\0') {
          (**(code **)*piVar4)(1);
        }
      }
    }
    piVar4 = unaff_EBP;
    iVar3 = unaff_retaddr;
  }
  iVar6 = FUN_10001310(0x104);
  if (iVar6 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_10175b60(param_1);
  }
  FUN_10178d00(iVar3,param_2,uStack_4,auStack_20,&local_3c,param_3);
  (*(code *)**(undefined4 **)(param_1 + 0x3cc))(piVar5);
  if (piVar5 != (int *)0x0) {
    piVar1 = piVar5 + 1;
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      cVar2 = (**(code **)(*piVar5 + 4))();
      if (cVar2 != '\0') {
        (**(code **)*piVar5)(1);
      }
    }
  }
  FUN_10283770();
  (**(code **)(*piVar4 + 0x68))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1017afc0(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int *unaff_EDI;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 uVar13;
  char *pcVar14;
  int *piStack_16c;
  int *piVar15;
  int iVar16;
  char *pcVar17;
  int *piVar18;
  int *in_stack_fffffee4;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_e8;
  undefined1 auStack_e0 [16];
  undefined4 auStack_d0 [9];
  float fStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_84;
  undefined4 *puStack_c;
  char *pcStack_4;
  
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  uStack_fc = 0xff;
  _DAT_1051ed90 = *(int *)(PTR_DAT_104aa844 + 4) + -1;
  uStack_100 = 0;
  uStack_104 = 0;
  uStack_108 = 0;
  puStack_10c = (undefined4 *)0x1017b014;
  (**(code **)(*piVar5 + 0x124))();
  puStack_10c = (undefined4 *)0x1017b019;
  FUN_1011e290();
  puStack_10c = (undefined4 *)0x1017b020;
  FUN_1011b400();
  pcVar9 = pcStack_4;
  if (*pcStack_4 == '\0') {
    puStack_10c = (undefined4 *)0x0;
    (**(code **)(*piVar5 + 0x30))(1,1);
  }
  else {
    uVar6 = *(undefined4 *)(pcStack_4 + 4);
    puVar10 = puStack_c;
    puVar11 = auStack_d0;
    for (iVar8 = 0x30; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    uStack_a0 = *(undefined4 *)(pcVar9 + 8);
    uStack_9c = *(undefined4 *)(pcVar9 + 0xc);
    uStack_98 = *(undefined4 *)(pcVar9 + 0x10);
    uStack_94 = *(undefined4 *)(pcVar9 + 0x14);
    uStack_90 = *(undefined4 *)(pcVar9 + 0x18);
    uStack_a4 = uVar6;
    if (*(float *)(pcVar9 + 0x1c) != 0.0) {
      puStack_10c = (undefined4 *)0x1017b08a;
      fVar12 = (float10)(**(code **)(*DAT_104f319c + 0x174))();
      puStack_10c = (undefined4 *)(float)(fVar12 * (float10)0.75);
      fVar12 = (float10)FUN_10164850(*(undefined4 *)(pcStack_4 + 0x1c));
      fStack_ac = (float)fVar12;
    }
    puStack_10c = (undefined4 *)0x1017b0bd;
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x34))();
    iVar8 = 0;
    if ((_DAT_1050ce0c & 0x200) != 0) {
      puStack_10c = (undefined4 *)0x1017b0d8;
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar8 + 3) * 0x10 + DAT_1050ce14) != 0) {
      puStack_10c = auStack_d0;
      (**(code **)(*(int *)PTR_DAT_104ab088 + 0xa0))();
    }
    puStack_10c = (undefined4 *)0x0;
    FUN_10175d90(&uStack_a4,&uStack_98,5,0);
    puStack_10c = (undefined4 *)0x1017b11c;
    FUN_100fc510();
    iVar8 = *DAT_104f31a8;
    puStack_10c = &local_e8;
    uVar6 = (**(code **)(*unaff_EDI + 0x98))(1,&uStack_a4);
    (**(code **)(iVar8 + 0xa8))(uVar6);
    iVar8 = *DAT_104f31a8;
    in_stack_fffffee4 = (int *)(**(code **)(*unaff_EDI + 0x28))();
    (**(code **)(iVar8 + 0x98))(auStack_e0,3,0);
    FUN_1017ac70(1,auStack_e0 + -0x10,3,0);
    iVar8 = *DAT_104f31a8;
    uVar6 = (**(code **)(*unaff_EDI + 0x28))();
    (**(code **)(iVar8 + 0xa0))(uVar6);
    iVar8 = 0;
    if ((_DAT_1050ce0c & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar8 + 3) * 0x10 + DAT_1050ce14) != 0) {
      (**(code **)(*(int *)PTR_DAT_104ab088 + 0x6c))();
    }
  }
  FUN_1011a750(0,*puStack_c,puStack_c[1],puStack_c[2],puStack_c[3],0,&uStack_104);
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x34))();
  iVar8 = 0;
  if ((_DAT_1050ce0c & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar8 + 3) * 0x10 + DAT_1050ce14) != 0) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0xa0))(puStack_c);
  }
  FUN_10175d90(puStack_c + 0xb,puStack_c + 0xe,6,0,0);
  FUN_100fc510();
  iVar8 = *DAT_104f31a8;
  uVar6 = (**(code **)(*in_stack_fffffee4 + 0x98))(1,puStack_c + 0xb,&puStack_10c);
  (**(code **)(iVar8 + 0xa8))(uVar6);
  (**(code **)(*piVar5 + 0x124))(0,0,0,0xff);
  FUN_1017ac70(1,puStack_c,3,0);
  FUN_1011a750(1,*puStack_c,puStack_c[1],puStack_c[2],puStack_c[3],0,0);
  pcVar17 = "scripted/intro_screenspaceeffect";
  piVar7 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))
                            ("scripted/intro_screenspaceeffect","Other textures",1,0);
  iVar16 = 1;
  piVar15 = (int *)0x0;
  (**(code **)(*piVar7 + 0x2c))("$mode",0,1);
  piStack_16c = (int *)0x1;
  pcVar14 = "$alpha";
  piVar7 = (int *)(**(code **)(*piVar7 + 0x2c))("$alpha",0);
  piVar18 = piVar7;
  (**(code **)(*piVar5 + 0x30))(1,1,0);
  (**(code **)(*piVar5 + 0x50))(0);
  (**(code **)(*piVar5 + 0x54))();
  (**(code **)(*piVar5 + 0x7c))();
  (**(code **)(*piVar5 + 0x50))(1);
  (**(code **)(*piVar5 + 0x54))();
  (**(code **)(*piVar5 + 0x7c))();
  pcVar9 = (char *)0x0;
  iVar8 = iStack_84;
  if (0 < *(int *)(iStack_84 + 0x2c)) {
    do {
      piVar1 = (int *)(*(int *)(iVar8 + 0x20) + (int)pcVar9 * 8);
      if (*(float *)(*(int *)(iVar8 + 0x20) + 4 + (int)pcVar9 * 8) != 0.0) {
        iVar8 = *piVar1;
        if ((-1 < iVar8) && (iVar8 < 10)) {
          (**(code **)(*piVar15 + 0x10))(iVar8);
        }
        (**(code **)(*piVar7 + 0xc))(piVar1[1]);
        piVar7 = (int *)FUN_10145220(0);
        iVar8 = *piVar5;
        uVar6 = (**(code **)(*piVar7 + 0x10))(0,1,1);
        uVar6 = (**(code **)(*piVar7 + 0xc))(uVar6);
        pcVar9 = pcVar17 + -1 + (int)piVar15;
        (**(code **)(iVar8 + 0x19c))
                  (pcVar14,*puStack_c,puStack_c[1],puStack_c[2],puStack_c[3],(float)(int)piVar15,
                   (float)iVar16,(float)(int)pcVar9,(float)((int)piVar18 + iVar16 + -1),uVar6);
        iVar8 = iStack_84;
        piVar7 = piStack_16c;
      }
      pcVar9 = pcVar9 + 1;
    } while ((int)pcVar9 < *(int *)(iVar8 + 0x2c));
  }
  (**(code **)(*piVar5 + 0x50))(0);
  (**(code **)(*piVar5 + 0x58))();
  (**(code **)(*piVar5 + 0x50))(1);
  (**(code **)(*piVar5 + 0x58))();
  piVar7 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))();
  }
  (**(code **)(*piVar7 + 0xac))(0);
  (**(code **)(*piVar7 + 0xc))();
  (**(code **)(*piVar7 + 4))();
  FUN_100de790(*(byte *)(puStack_c + 0x2f) >> 7);
  FUN_1007d310();
  uVar6 = puStack_c[1];
  uVar13 = *puStack_c;
  uVar2 = puStack_c[3];
  uVar3 = puStack_c[2];
  cVar4 = (**(code **)(*DAT_104f319c + 0x18c))();
  if (cVar4 == '\0') {
    (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x28))(uVar13,uVar6,uVar3,uVar2);
  }
  (**(code **)(*DAT_104f319c + 0x88))();
  FUN_1016c3d0(puStack_c);
  FUN_1011e290();
  FUN_1011b450();
  iVar8 = 0;
  DAT_10521c40 = 0;
  if ((_DAT_1050ce0c & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar8 + 3) * 0x10 + DAT_1050ce14) != 0) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x6c))();
  }
  (**(code **)(*piVar5 + 0xc))();
  (**(code **)(*piVar5 + 4))();
  return;
}



undefined4 * FUN_1017b5e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = *(int *)(param_1 + 0xc) * 6 + 0xfffU & 0xfffff000;
  iVar1 = FUN_10022cd0();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_10001310(0x20);
    puVar5 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 1;
      *puVar2 = ClientWorldListInfo_t::vftable;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      *(undefined1 *)(puVar2 + 7) = 0;
      puVar5 = puVar2;
    }
  }
  else {
    puVar5 = *(undefined4 **)(iVar1 + 4);
    FUN_100012f0(iVar1);
  }
  iVar1 = puVar5[4];
  if (iVar1 != 0) {
    LOCK();
    puVar5[1] = puVar5[1] + 1;
    UNLOCK();
    uVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 0x20))(iVar1);
    if (uVar4 <= uVar3) goto LAB_1017b683;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,uVar4);
LAB_1017b683:
  puVar5[4] = iVar1;
  iVar1 = iVar1 + *(int *)(param_1 + 0xc) * 2;
  puVar5[5] = iVar1;
  puVar5[6] = iVar1 + *(int *)(param_1 + 0xc) * 2;
  *(undefined1 *)(puVar5 + 7) = 1;
  return puVar5;
}



undefined4 __fastcall FUN_1017b6b0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x1c) == '\0') {
    return 1;
  }
  iVar1 = FUN_10001310(8);
  if (iVar1 == 0) {
    FUN_10022c60(0);
    return 0;
  }
  *(int *)(iVar1 + 4) = param_1;
  FUN_10022c60(iVar1);
  return 0;
}



void __fastcall FUN_1017b6f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0xd4) & 0x30;
  if (uVar6 != 0x30) {
    if ((*(int *)(*(int *)(param_1 + 0xe4) + 0xc) < 1) || (uVar6 == 0)) {
      puVar4 = (undefined4 *)FUN_10001310(0x20);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4[1] = 1;
        *puVar4 = ClientWorldListInfo_t::vftable;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        *(undefined1 *)(puVar4 + 7) = 0;
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_1017b5e0(*(int *)(param_1 + 0xe4));
    }
    puVar4[2] = *(undefined4 *)(*(int *)(param_1 + 0xe4) + 8);
    puVar4[3] = 0;
    if (uVar6 != 0) {
      iVar5 = 0;
      if (0 < *(int *)(*(int *)(param_1 + 0xe4) + 0xc)) {
        do {
          if ((bool)((byte)(uVar6 >> 4) & 1) ==
              (*(short *)(*(int *)(*(int *)(param_1 + 0xe4) + 0x14) + iVar5 * 2) != -1)) {
            *(undefined2 *)(puVar4[4] + puVar4[3] * 2) =
                 *(undefined2 *)(*(int *)(*(int *)(param_1 + 0xe4) + 0x10) + iVar5 * 2);
            *(undefined2 *)(puVar4[5] + puVar4[3] * 2) =
                 *(undefined2 *)(*(int *)(*(int *)(param_1 + 0xe4) + 0x14) + iVar5 * 2);
            *(short *)(puVar4[6] + puVar4[3] * 2) = (short)iVar5;
            puVar4[3] = puVar4[3] + 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(param_1 + 0xe4) + 0xc));
      }
    }
    piVar2 = *(int **)(param_1 + 0xe4);
    piVar1 = piVar2 + 1;
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((iVar5 == 1) && (cVar3 = (**(code **)(*piVar2 + 4))(), cVar3 != '\0')) {
      (**(code **)*piVar2)(1);
    }
    *(undefined4 **)(param_1 + 0xe4) = puVar4;
  }
  return;
}



void FUN_1017b830(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  code *pcVar4;
  float10 fVar5;
  float fVar6;
  undefined1 auStack_c [2];
  undefined1 auStack_a [10];
  
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  FUN_100579a0();
  cVar2 = FUN_101740b0(0);
  fVar6 = 0.0;
  if (cVar2 == '\0') {
    pcVar4 = *(code **)(*piVar3 + 0xac);
  }
  else {
    FUN_10176080(auStack_c,0,0);
    (**(code **)(*piVar3 + 0xac))(1);
    (**(code **)(*piVar3 + 0xc4))(auStack_c + -4);
    iVar1 = *piVar3;
    fVar5 = (float10)FUN_1017a660(0);
    (**(code **)(iVar1 + 0xb0))((float)fVar5);
    iVar1 = *piVar3;
    fVar5 = (float10)FUN_1017a760(0);
    (**(code **)(iVar1 + 0xb4))((float)fVar5);
    iVar1 = *piVar3;
    fVar5 = (float10)FUN_1017a860(0);
    (**(code **)(iVar1 + 0x298))((float)fVar5);
    iVar1 = *piVar3;
    fVar5 = (float10)FUN_1017a9a0(0);
    (**(code **)(iVar1 + 0x2ec))((float)fVar5);
    iVar1 = *piVar3;
    fVar5 = (float10)FUN_1017aa90(0);
    (**(code **)(iVar1 + 0x2f0))((float)fVar5);
    iVar1 = *piVar3;
    fVar5 = (float10)FUN_1017ab80(0);
    fVar6 = (float)fVar5;
    pcVar4 = *(code **)(iVar1 + 0x2f4);
  }
  (*pcVar4)(fVar6);
  (**(code **)(*piVar3 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017b95c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 4))();
  return;
}



void FUN_1017b960(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar6;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar3 = FUN_100579a0();
  if (iVar3 == 0) {
    return;
  }
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  cVar2 = FUN_10174940();
  fVar8 = 0.0;
  if (cVar2 == '\0') {
    pcVar5 = *(code **)(*piVar4 + 0xac);
  }
  else {
    FUN_10176380(auStack_c,0,0);
    (**(code **)(*piVar4 + 0xac))(1);
    puVar7 = auStack_10;
    (**(code **)(*piVar4 + 0xc4))(puVar7);
    iVar1 = *piVar4;
    fVar6 = (float10)FUN_10174170(0);
    fVar8 = (float)(fVar6 * (float10)unaff_ESI);
    (**(code **)(iVar1 + 0xb0))(fVar8);
    iVar1 = *piVar4;
    fVar6 = (float10)FUN_10174220(0);
    (**(code **)(iVar1 + 0xb4))((float)(fVar6 * (float10)unaff_EDI));
    iVar1 = *piVar4;
    fVar6 = (float10)FUN_101742d0(0);
    (**(code **)(iVar1 + 0x298))((float)fVar6);
    fVar9 = *(float *)(iVar3 + 0xe94);
    iVar3 = *piVar4;
    fVar6 = (float10)FUN_1017a9a0(0);
    (**(code **)(iVar3 + 0x2ec))((float)(fVar6 * (float10)(float)puVar7 + (float10)fVar9));
    iVar3 = *piVar4;
    fVar6 = (float10)FUN_1017aa90(0);
    (**(code **)(iVar3 + 0x2f0))((float)(fVar6 / (float10)fVar8));
    iVar3 = *piVar4;
    fVar6 = (float10)FUN_1017ab80(0);
    fVar8 = (float)fVar6;
    pcVar5 = *(code **)(iVar3 + 0x2f4);
  }
  (*pcVar5)(fVar8);
  (**(code **)(*piVar4 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017bacc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))();
  return;
}



void __fastcall FUN_1017bae0(int param_1)

{
  FUN_10179430();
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



void __thiscall FUN_1017bb40(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10179770(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0xc) = uVar2;
    FUN_10179770(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0xc) = uVar2;
  FUN_10179770(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1017bbb0(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  float fStack_58;
  float local_54;
  int *local_50;
  
  iVar3 = FUN_100579a0();
  if (iVar3 != 0) {
    FUN_102c6710(param_1);
    iVar4 = 0;
    cVar1 = (**(code **)(*local_50 + 8))(0x200);
    if (cVar1 != '\0') {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + (int)local_54) == -1) {
      FUN_1017a660();
      FUN_102c6670();
      FUN_1017a760();
      FUN_102c6670();
      FUN_10176080();
      FUN_1009e470();
      FUN_102c6660();
      uVar2 = FUN_101740b0(1);
      FUN_102c6690(uVar2);
      iVar4 = FUN_100579a0();
      if ((iVar4 != 0) && ((_DAT_105222d4 & 0x200) != 0)) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      FUN_102c6670();
      iVar4 = FUN_100579a0();
      if ((iVar4 != 0) && ((_DAT_105222d4 & 0x200) != 0)) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      FUN_102c6670();
      FUN_101742d0();
      FUN_102c6670();
      FUN_10176380();
      FUN_1009e470("%.1f %.1f %.1f",(double)(fStack_58 * 255.0),(double)(local_54 * 255.0),
                   (double)((float)local_50 * 255.0));
      FUN_102c6660();
      FUN_102c6690(*(undefined1 *)(iVar3 + 0xee0));
      FUN_1017a860();
      FUN_102c6670();
      FUN_102c6670();
      FUN_102c6670();
      FUN_1017a9a0();
      FUN_102c6670();
      FUN_1017aa90();
      FUN_102c6670();
      FUN_1017ab80();
      FUN_102c6670();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1017be10(uint param_1,char param_2,int param_3,int param_4,uint param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  uint uStack_4;
  
  _DAT_1051ed90 = *(int *)(PTR_DAT_104aa844 + 4) + -1;
  uStack_4 = param_1;
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x34))();
  iVar1 = 0;
  if ((_DAT_1050ce0c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((*(int *)((iVar1 + 3) * 0x10 + DAT_1050ce14) != 0) && (param_6 == 0)) &&
     ((*(byte *)(param_4 + 0xbc) & 0x20) == 0)) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0xa0))(param_4);
  }
  *(undefined4 *)(param_1 + 0x35c) = param_8;
  FUN_10175d90(param_4 + 0x2c,param_4 + 0x38,param_6,*(byte *)(param_4 + 0xbc) >> 5 & 1,
               *(byte *)(param_4 + 0xbc) >> 6 & 1);
  FUN_100fc510();
  FUN_10173750(param_4,&uStack_4,param_9);
  if (((param_2 == '\0') && (param_3 == 0)) && ((uStack_4 & 1) != 0)) {
    param_5 = param_5 | 1;
    FUN_10175c50();
  }
  iVar1 = 0;
  if ((_DAT_10521f8c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  bVar3 = *(int *)((iVar1 + 3) * 0x10 + DAT_10521f94) != 0;
  if ((param_2 != '\0') || (param_3 == 0)) {
    bVar3 = false;
  }
  FUN_1011e290();
  FUN_1011b400();
  FUN_1017ac70(bVar3,param_4,param_5,param_9);
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  (**(code **)(*piVar2 + 0xac))(0);
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  if ((*(byte *)(param_4 + 0xbc) & 0x20) == 0) {
    FUN_100de790();
  }
  if ((DAT_104b72ac == 0) && ((*(byte *)(param_4 + 0xbc) & 0x20) == 0)) {
    FUN_1007d310();
  }
  FUN_101872d0();
  iVar1 = 0;
  if ((_DAT_1052216c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((*(int *)((iVar1 + 3) * 0x10 + DAT_10522174) != 0) && (param_5 != 7)) &&
     ((*(byte *)(param_4 + 0xbc) & 0x20) == 0)) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0xa4))();
  }
  (**(code **)(*DAT_104f319c + 0x88))();
  FUN_1016c3d0();
  (**(code **)(*(int *)PTR_PTR_104ab170 + 8))((double)*(float *)(PTR_DAT_104aa844 + 0x10));
  FUN_100b7080(0);
  FUN_100fc580();
  iVar1 = 0;
  DAT_10521c40 = 0;
  if ((_DAT_1050ce0c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((*(int *)((iVar1 + 3) * 0x10 + DAT_1050ce14) != 0) && (param_3 == 0)) &&
     ((*(byte *)(param_4 + 0xbc) & 0x20) == 0)) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x6c))();
  }
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  (**(code **)(*piVar2 + 0x1c8))(0xc,0);
  if ((*(byte *)(param_4 + 0xbc) & 0x40) != 0) {
    (**(code **)(*piVar2 + 0x2e0))(0);
  }
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1017c110(int *param_1,undefined4 *param_2,uint param_3,byte param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  size_t _Size;
  char cVar3;
  char cVar4;
  int iVar5;
  char *_Str1;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int *unaff_ESI;
  int *piVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 uStack_1dc;
  undefined1 uStack_1c1;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [3];
  undefined1 uStack_1b9;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int *local_1a4;
  int aiStack_18c [9];
  float fStack_168;
  undefined4 uStack_118;
  byte bStack_d0;
  int aiStack_cc [50];
  
  local_1a4 = param_1;
  piStack_1a8 = (int *)(**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_10098b30();
  uStack_1dc = (undefined4 *)0x1017c155;
  FUN_1003a8f0();
  iVar5 = (**(code **)(*DAT_10562cd8 + 0x44))();
  if (iVar5 < 0x50) {
    _Str1 = (char *)FUN_10002280();
    uStack_1dc = (undefined4 *)0x1017c177;
    iVar5 = __stricmp(_Str1,"tf");
    if (iVar5 == 0) {
      if (s___AVCUnderWaterView___104b7654[0x16] != '\0') {
        s___AVCUnderWaterView___104b7654[0x16] = '\0';
        Msg();
        FUN_10037430();
        return;
      }
      goto LAB_1017cbb0;
    }
  }
  piVar6 = DAT_105831c8;
  piStack_1ac = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  piStack_1b0 = (int *)FUN_10011d50();
  uVar9 = (uint)*(ushort *)(piStack_1b0 + 3);
  if (uVar9 != 0xffff) {
    do {
      piStack_1b8 = *(int **)(uVar9 * 8 + *piStack_1b0);
      cVar3 = (**(code **)(piStack_1b8[2] + 0x20))();
      if (cVar3 == '\0') {
        FUN_1003fda0();
      }
      uVar9 = (uint)*(ushort *)(uVar9 * 8 + 6 + *piStack_1b0);
    } while (uVar9 != 0xffff);
    piVar6 = piStack_1ac;
  }
  (**(code **)(*piVar6 + 0x68))();
  piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
  }
  piStack_1b0 = (int *)(**(code **)(*piVar6 + 0x1c))();
  (**(code **)(*piVar6 + 0xc))();
  (**(code **)(*piVar6 + 4))();
  if (((char)param_1[(int)piStack_1a8 * 2 + 0xf5] != '\0') ||
     ((float)param_1[(int)piStack_1a8 * 2 + 0xf6] <= *(float *)(PTR_DAT_104aa844 + 0xc))) {
    *(undefined4 *)(&DAT_10521c38 + (int)piStack_1a8 * 4) = 0;
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x90))();
    DAT_10521c41 = 1;
    (**(code **)(*DAT_104f31a8 + 0x20))();
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    (**(code **)(*piVar6 + 8))();
    (**(code **)(*piVar6 + 0x25c))();
    (**(code **)(*piVar6 + 0xc))();
    (**(code **)(*piVar6 + 4))();
    uStack_1dc = param_2;
    uStack_1c0 = 0;
    FUN_10176680();
    piStack_1b8 = (int *)0x0;
    piVar6 = (int *)FUN_10001310();
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      FUN_10175260();
      piVar6[0x35] = 0;
      piVar6[0x36] = 0;
      piVar6[0x37] = 0;
      piVar6[0x38] = 0;
      piVar6[0x39] = 0;
      piVar6[0x3a] = 0;
      *piVar6 = (int)CSkyboxView::vftable;
      piVar6[0x3b] = 0;
    }
    uStack_1dc = param_2;
    cVar3 = FUN_101785d0();
    _auStack_1bc = CONCAT31(stack0xfffffe45,cVar3);
    if (cVar3 != '\0') {
      (**(code **)param_1[0xf3])();
    }
    if (piVar6 != (int *)0x0) {
      piVar10 = piVar6 + 1;
      LOCK();
      iVar5 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if ((iVar5 == 1) && (cVar3 = (**(code **)(*piVar6 + 4))(), cVar3 != '\0')) {
        (**(code **)*piVar6)();
      }
    }
    if ((param_3 & 1) == 0) {
      uStack_1dc = (undefined4 *)0x1017c45b;
      iVar5 = (**(code **)*DAT_104f31e0)();
      if (iVar5 == 1) {
        param_3 = param_3 | 1;
      }
    }
    (**(code **)(*param_1 + 0x80))();
    if (DAT_10521c44 == 0) {
      uStack_1dc = (undefined4 *)DAT_10521c44;
      FUN_1017be10(uStack_1c0,_auStack_1bc,param_2,param_3,0,param_4 & 1);
    }
    else {
      uStack_1dc = (undefined4 *)param_3;
      (**(code **)(*param_1 + 0x9c))(param_2);
    }
    DAT_10521c40 = 1;
    uStack_1dc = (undefined4 *)0x1017c4c5;
    puVar7 = param_2;
    (**(code **)(*param_1 + 0x84))();
    cVar3 = (char)((uint)puVar7 >> 0x18);
    uStack_1dc = (undefined4 *)0x1017c4d5;
    (**(code **)(*DAT_104f319c + 0x128))();
    uStack_1dc = (undefined4 *)0x1017c4e5;
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar6 != (int *)0x0) {
      uStack_1dc = (undefined4 *)0x1017c4f4;
      (**(code **)(*piVar6 + 8))();
    }
    uStack_1dc = (undefined4 *)0x0;
    (**(code **)(*piVar6 + 0xac))();
    (**(code **)(*piVar6 + 0xc))();
    (**(code **)(*piVar6 + 4))();
    (**(code **)(*DAT_104f31a8 + 0x24))();
    (**(code **)(*DAT_104f31a8 + 0x40))();
    (**(code **)(*param_1 + 0x8c))();
    iVar5 = 0;
    if ((_DAT_1051044c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_10510454) == 0) {
      cVar4 = FUN_1016fa90();
      if (cVar4 != '\0') {
        FUN_10174b10(DAT_10562cc8);
        FUN_10172320(param_2,*param_2,param_2[1],param_2[2],param_2[3]);
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 0xc))();
          (**(code **)(*unaff_ESI + 4))();
        }
        unaff_ESI = (int *)0x0;
      }
      if (param_2[0x1d] != 1) {
        iVar5 = 0;
        if ((_DAT_10521424 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((*(int *)((iVar5 + 3) * 0x10 + DAT_1052142c) != 0) &&
           (iVar5 = (**(code **)(*DAT_10562cd8 + 0x44))(), 0x59 < iVar5)) {
          FUN_10174b10(DAT_10562cc8);
          FUN_10171990(param_2,*param_2,param_2[1],param_2[2],param_2[3]);
          if (unaff_ESI != (int *)0x0) {
            (**(code **)(*unaff_ESI + 0xc))();
            (**(code **)(*unaff_ESI + 4))();
          }
        }
      }
    }
    piVar6 = (int *)FUN_101c1910();
    (**(code **)(*piVar6 + 0x78))(param_2);
    FUN_1017a1a0(param_2,param_4 & 1);
    FUN_1007de10();
    piVar6 = (int *)FUN_10169d70();
    puVar16 = &uStack_1c1;
    puVar15 = &uStack_1b9;
    piVar10 = (int *)(auStack_1bc + 2);
    puVar14 = auStack_1bc + 1;
    (**(code **)(*piVar6 + 8))(auStack_1bc,puVar14,piVar10,puVar15,puVar16);
    FUN_101b04d0();
    piVar6 = param_1 + 0x9d;
    if (cVar3 == '\0') {
      piVar6 = param_1 + 0x9c;
    }
    (**(code **)(*DAT_104f31a8 + 0x60))(auStack_1bc + -0x14,*piVar6);
    FUN_10175f20(*param_2,param_2[1],param_2[2],param_2[3]);
    (**(code **)(*DAT_104f319c + 0x88))();
    iVar5 = 0;
    if ((_DAT_1051044c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar5 + 3) * 0x10 + DAT_10510454) == 0) && ((*(byte *)(param_2 + 0x2f) & 4) != 0)
       ) {
      FUN_10174b10(DAT_10562cc8);
      uVar9 = (uint)puVar16 & 0xffffff00;
      iVar5 = FUN_100579a0();
      if (iVar5 != 0) {
        uVar9 = CONCAT31((int3)(uVar9 >> 8),(char)(*(uint *)(iVar5 + 0x70) >> 2)) & 0xffffff01;
      }
      FUN_101727f0(*param_2,param_2[1],param_2[2],param_2[3],uVar9,0);
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 0xc))();
        (**(code **)(*piVar10 + 4))();
      }
    }
    (**(code **)(*DAT_104f319c + 0x188))(*param_2,param_2[1],param_2[2],param_2[3]);
    uVar8 = param_2[2];
    uVar13 = param_2[1];
    uVar12 = *param_2;
    uVar1 = param_2[3];
    cVar3 = (**(code **)(*DAT_104f319c + 0x18c))();
    if (cVar3 == '\0') {
      (**(code **)(*(int *)PTR_PTR_104b3b70 + 0x28))(uVar12,uVar13,uVar8,uVar1);
    }
    iVar5 = (**(code **)(*DAT_10562cd8 + 0x80))();
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)();
      }
      (**(code **)(*piVar6 + 8))();
      uStack_1dc = (undefined4 *)0x3f800000;
      (**(code **)(*piVar6 + 0x260))(&uStack_1dc);
      (**(code **)(*piVar6 + 0xc))();
      (**(code **)(*piVar6 + 4))();
    }
    piVar6 = (int *)FUN_101c1910();
    (**(code **)(*piVar6 + 0x7c))(param_2);
    FUN_10176760(param_2);
    if ((char)param_1[(int)puVar15 * 2 + 0xf5] != '\0') {
      piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      puVar7 = (undefined4 *)(*piVar6 + 0x1bc);
      uVar8 = FUN_10145100(0,0,0);
      (*(code *)*puVar7)(uVar8);
      (**(code **)(*piVar6 + 0xc))();
      (**(code **)(*piVar6 + 4))();
      *(undefined1 *)(param_1 + (int)puVar15 * 2 + 0xf5) = 0;
    }
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    (**(code **)(*piVar6 + 0x18))(puVar14);
    (**(code **)(*piVar6 + 0xc))();
    (**(code **)(*piVar6 + 4))();
    if ((char)param_1[0xd6] != '\0') {
      piVar6 = param_1 + 0x69;
      piVar10 = aiStack_cc;
      for (iVar5 = 0x30; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar10 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar10 = piVar10 + 1;
      }
      piVar6 = piStack_1a8 + 0xa4;
      piVar10 = aiStack_18c;
      for (iVar5 = 0x30; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar10 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar10 = piVar10 + 1;
      }
      uStack_1dc = (undefined4 *)fStack_168;
      fVar11 = (float10)FUN_10164850();
      fStack_168 = (float)fVar11;
      uStack_1dc = (undefined4 *)piStack_1a8[0xd4];
      bStack_d0 = bStack_d0 & 0xfb;
      pcVar2 = *(code **)(*piStack_1a8 + 0x18);
      uStack_118 = 1;
      *(undefined1 *)(piStack_1a8 + 0xd6) = 0;
      (*pcVar2)(aiStack_18c);
      uStack_1dc = (undefined4 *)0x1017c9cb;
      FUN_10098b30();
      param_1 = piStack_1a8;
    }
  }
  else {
    iVar5 = FUN_10001310();
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_10175b00();
    }
    FUN_10178670();
    (**(code **)param_1[0xf3])();
    DAT_10521c41 = 1;
    DAT_10521c40 = 1;
    if (piVar6 != (int *)0x0) {
      piVar10 = piVar6 + 1;
      LOCK();
      iVar5 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if ((iVar5 == 1) && (cVar3 = (**(code **)(*piVar6 + 4))(), cVar3 != '\0')) {
        uStack_1dc = (undefined4 *)0x1017c30e;
        (**(code **)*piVar6)();
      }
    }
  }
  iVar5 = *DAT_104f31a8;
  (**(code **)(*param_1 + 0x28))();
  uStack_1dc = (undefined4 *)uStack_1b4;
  (**(code **)(iVar5 + 0x9c))(param_2,0);
  (**(code **)(*param_1 + 0x90))(param_2);
  if ((param_4 & 2) != 0) {
    CVProfile::EnterScope((CVProfile *)g_VProfCurrentProfile_exref,"VGui_DrawHud",0,"VGUI",false,4);
    FUN_1015f1e0();
    piStack_1b8 = (int *)0x0;
    uStack_1b4 = 0;
    piStack_1b0 = (int *)0x0;
    piStack_1ac = (int *)0x0;
    piStack_1a8 = (int *)0x0;
    iVar5 = FUN_101cf2b0();
    FUN_10227a50(1);
    piVar6 = piStack_1b8;
    piStack_1a8 = piStack_1b8;
    piVar10 = (int *)((int)piStack_1ac + 1);
    if (0 < (int)piStack_1ac) {
      _Size = (int)piStack_1ac * 4;
      piStack_1ac = (int *)((int)piStack_1ac + 1);
      _memmove(piStack_1b8 + 1,piStack_1b8,_Size);
      piVar10 = piStack_1ac;
    }
    piStack_1ac = piVar10;
    if (piVar6 != (int *)0x0) {
      *piVar6 = iVar5;
    }
    iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (iVar5 == 0) {
      (**(code **)(*DAT_104f31bc + 4))(6);
      FUN_100608e0(piStack_1ac,auStack_1bc + -0x18);
    }
    FUN_10174de0(&piStack_1b8,param_2);
    DAT_10521c40 = 1;
    (**(code **)(*DAT_104f31a8 + 0x90))(2);
    DAT_10521c40 = 0;
    FUN_1015f370();
    piVar6 = (int *)FUN_101c1910();
    (**(code **)(*piVar6 + 0x74))();
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    (**(code **)(*piVar6 + 0x10))(0);
    (**(code **)(*piVar6 + 0xc))();
    (**(code **)(*piVar6 + 4))();
    FUN_101499e0();
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  FUN_1016ddd0(param_2);
  (**(code **)(*param_1 + 0x94))(param_2);
  DAT_10521c41 = 0;
  DAT_10521c40 = 0;
  FUN_1016c5a0();
  iVar5 = *DAT_104f31a8;
  uVar8 = (**(code **)(*param_1 + 0x28))();
  (**(code **)(iVar5 + 0xa0))(uVar8);
  FUN_10179ce0();
LAB_1017cbb0:
  FUN_10037430();
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1017cbd0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 *local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_c = param_1;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CViewRender::DrawOpaqueRenderables",0,
             "DrawOpaqueRenderables",false,4);
  iVar4 = 0;
  if ((_DAT_105220f4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_105220fc) != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xcc) + 0x268);
    if (iVar4 != 0) {
      iVar5 = 0;
      if ((*(uint *)(iVar4 + 0x14) & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar5 + 3) * 0x10 + *(int *)(iVar4 + 0x1c)) == 0) goto LAB_1017d01a;
    }
    (**(code **)(*DAT_104f31a8 + 0x10))();
    piVar6 = (int *)FUN_10082310();
    (**(code **)(*piVar6 + 4))();
    FUN_1024cbd0();
    uVar10 = *(int *)(param_1 + 0xe0) + 0x60008;
    uVar1 = uVar10 + *(int *)(*(int *)(param_1 + 0xe0) + 0x6c028) * 0xc;
    if (uVar10 < uVar1) {
      do {
        FUN_10177990(0);
        uVar10 = uVar10 + 0xc;
      } while (uVar10 < uVar1);
      param_1 = local_c;
    }
    iVar4 = 0;
    if ((_DAT_1052309c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    local_5 = *(int *)((iVar4 + 3) * 0x10 + DAT_105230a4) != 0;
    iVar4 = *(int *)(*(int *)(param_1 + 0xe0) + 0x6c008);
    iVar5 = *(int *)(*(int *)(param_1 + 0xe0) + 0x6c024);
    iVar2 = -(iVar4 * 4 + 0xfU & 0xfffffff0);
    local_18 = (undefined4 *)((int)register0x00000010 + iVar2 + -0x60);
    *(undefined4 *)((int)register0x00000010 + iVar2 + -100) = 0x1017cd2c;
    iVar7 = -(iVar4 * 0xc + 0xfU & 0xfffffff0);
    local_20 = (int *)((int)register0x00000010 + iVar7 + iVar2 + -0x60);
    iVar5 = iVar5 + iVar4;
    local_10 = 0;
    *(undefined4 *)((int)register0x00000010 + iVar7 + iVar2 + -100) = 0x1017cd47;
    local_40 = (undefined1 *)&local_4c;
    iVar7 = 0;
    local_48 = -1;
    local_44 = 0;
    local_4c = iVar5;
    piVar6 = &local_4c;
    if ((_DAT_104e10ec & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      piVar6 = (int *)local_40;
    }
    local_40 = (undefined1 *)piVar6;
    if (*(int *)((iVar7 + 3) * 0x10 + DAT_104e10f4) != 0) {
      piVar6 = (int *)(*(int *)(local_c + 0xe0) + 8);
      local_24 = piVar6 + *(int *)(*(int *)(local_c + 0xe0) + 0x6c008) * 3;
      if (piVar6 < local_24) {
        local_18 = local_18 + iVar4;
        piVar9 = local_20;
        local_1c = (undefined4 *)((int)register0x00000010 + iVar2 + -0x60);
        do {
          if ((undefined4 *)*piVar6 != (undefined4 *)0x0) {
            piVar8 = (int *)(*(code *)**(undefined4 **)*piVar6)();
            local_14 = (**(code **)(*piVar8 + 0x24))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x1c))();
            if ((((local_5 == '\0') || (local_14 == 0)) ||
                ((**(code **)(*(int *)*piVar6 + 0x3c))(), local_3c != 1.0)) ||
               ((local_38 != 1.0 || (local_34 != 1.0)))) {
              if (piVar8 != (int *)0x0) {
                cVar3 = (**(code **)(*piVar8 + 0x220))();
                if (cVar3 == '\0') {
                  iVar4 = (**(code **)(*piVar8 + 0x9c))();
                  if (iVar4 != 0) {
                    *local_1c = piVar8;
                    local_1c = local_1c + 1;
                  }
                }
                else {
                  *piVar9 = *piVar6;
                  piVar9[1] = piVar6[1];
                  piVar9[2] = piVar6[2];
                  piVar9 = piVar9 + 3;
                  local_10 = local_10 + 1;
                  local_18[-1] = piVar8;
                  *piVar6 = 0;
                  *(undefined2 *)(piVar6 + 2) = 0;
                  local_18 = local_18 + -1;
                }
              }
            }
            else {
              local_30 = *piVar6;
              local_2c = local_14;
              FUN_102e0990();
              *piVar6 = 0;
              *(undefined2 *)(piVar6 + 2) = 0;
            }
          }
          piVar6 = piVar6 + 3;
        } while (piVar6 < local_24);
      }
    }
    piVar6 = (int *)(*(int *)(local_c + 0xe0) + 0x54008);
    piVar9 = piVar6 + *(int *)(*(int *)(local_c + 0xe0) + 0x6c024) * 3;
    for (; piVar6 < piVar9; piVar6 = piVar6 + 3) {
      if ((undefined4 *)*piVar6 != (undefined4 *)0x0) {
        piVar8 = (int *)(*(code *)**(undefined4 **)*piVar6)();
        iVar4 = (**(code **)(*piVar8 + 0x24))();
        if ((local_5 != '\0') && (iVar4 != 0)) {
          local_30 = *piVar6;
          local_2c = iVar4;
          FUN_102e0990();
          *piVar6 = 0;
          *(undefined2 *)(piVar6 + 2) = 0;
        }
      }
    }
    iVar4 = *(int *)(local_c + 0xe0);
    piVar6 = (int *)(iVar4 + 8);
    piVar9 = piVar6 + *(int *)(iVar4 + 0x6c008) * 3;
    local_28 = iVar4 + 0x54008;
    local_24 = (int *)(local_28 + *(int *)(iVar4 + 0x6c024) * 0xc);
    for (; piVar6 < piVar9; piVar6 = piVar6 + 3) {
      if (*piVar6 != 0) {
        FUN_10177990();
      }
    }
    FUN_101754c0();
    (*(code *)**(undefined4 **)PTR_DAT_104afe90)();
    piVar6 = local_20 + local_10 * 3;
    for (piVar9 = local_20; piVar9 < piVar6; piVar9 = piVar9 + 3) {
      if (*piVar9 != 0) {
        FUN_10177990();
      }
    }
    piVar6 = (int *)FUN_10082310();
    (**(code **)(*piVar6 + 0xc))();
    FUN_1024eff0();
    if ((-1 < local_48) && (param_2 != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
    }
  }
LAB_1017d01a:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_1017d040(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 2;
  }
  (**(code **)(*(int *)PTR_DAT_104ab088 + 0x68))
            (piVar2,*(undefined4 *)(param_1[0x39] + 0xc),*(undefined4 *)(param_1[0x39] + 0x10));
  (**(code **)(*DAT_104f319c + 0x88))();
  uVar1 = param_1[0x35];
  DAT_104b72ac = param_1;
  param_1[0x35] = *(uint *)(param_1[0x33] + 0x35c) | uVar1;
  (**(code **)(*param_1 + 0x14))();
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  uVar3 = (**(code **)(*piVar2 + 0x4c))(0);
  iVar4 = (**(code **)(*DAT_104f319c + 0xbc))();
  if (0x4f < iVar4) {
    iVar4 = *piVar2;
    uVar5 = FUN_101453b0(0);
    (**(code **)(iVar4 + 0x48))(uVar5);
  }
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  if ((param_1[0x35] & 0x2000U) == 0) {
    FUN_101753e0(unaff_EBX);
    if ((*(byte *)(param_1 + 0x31) & 0x20) == 0) {
      FUN_101738b0(0);
    }
  }
  else {
    FUN_101753e0(unaff_EBX);
    FUN_1017cbd0(0);
    if ((*(byte *)(param_1 + 0x31) & 0x20) == 0) {
      FUN_10177fd0(0,0);
      FUN_10177ea0();
    }
  }
  if ((DAT_104b72ac != (int *)0x0) && (DAT_104b72ac != (int *)0x6)) {
    FUN_1007d310();
  }
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)();
  }
  (**(code **)(*piVar2 + 8))();
  (**(code **)(*piVar2 + 0x48))(uVar3,0);
  (**(code **)(*param_1 + 0x18))();
  param_1[0x35] = uVar1;
  DAT_104b72ac = (int *)unaff_EBX;
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



undefined4 __thiscall FUN_1017d200(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10175800(param_2,&local_4,&param_2);
  uVar3 = FUN_1009b1d0();
  FUN_1017bb40((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void FUN_1017d260(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_10001310(0x54);
  if (iVar1 == 0) {
    param_3 = 0;
    FUN_1017d200(&param_3);
    return;
  }
  param_3 = FUN_10174bc0(param_1,param_2,param_3);
  FUN_1017d200(&param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1017d2c0(int param_1,char param_2,undefined4 param_3,char param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"BuildWorldRenderLists",0,"World Rendering",
             false,4);
  FUN_1009b760();
  piVar1 = (int *)(*(int *)(param_1 + 0xcc) + 0x1a0);
  *piVar1 = *piVar1 + 1;
  iVar7 = *(int *)(param_1 + 0xe8);
  if ((iVar7 == 0) || (*(float *)(iVar7 + 400) == 3.4028235e+38)) {
    iVar7 = 0;
  }
  else {
    iVar7 = iVar7 + 0x184;
  }
  if (param_4 == '\0') {
LAB_1017d3c6:
    bVar2 = false;
  }
  else {
    iVar4 = 0;
    if ((_DAT_1052225c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_10522264) == 0) goto LAB_1017d3c6;
    bVar2 = true;
    if ((iVar7 == 0) &&
       (cVar3 = FUN_10179d70(param_1 + 8,param_1 + 0xdc,param_1 + 0xe4), cVar3 != '\0'))
    goto LAB_1017d43c;
  }
  uVar5 = (**(code **)(*DAT_104f31a8 + 0x2c))();
  *(undefined4 *)(param_1 + 0xdc) = uVar5;
  puVar6 = (undefined4 *)FUN_10001310(0x20);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6[1] = 1;
    *puVar6 = ClientWorldListInfo_t::vftable;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    *(undefined1 *)(puVar6 + 7) = 0;
  }
  *(undefined4 **)(param_1 + 0xe4) = puVar6;
  if (*(int *)(param_1 + 0xe8) != 0) {
    param_3 = *(undefined4 *)(*(int *)(param_1 + 0xe8) + 0x194);
  }
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = puVar6 + 2;
  }
  (**(code **)(*DAT_104f31a8 + 0x30))
            (*(undefined4 *)(param_1 + 0xdc),puVar6,param_3,iVar7,param_5,param_6);
  if ((bVar2) && (iVar7 == 0)) {
    FUN_1017d260(param_1 + 8,*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe4));
  }
LAB_1017d43c:
  if (param_2 != '\0') {
    FUN_101745f0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1017d460(int param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int unaff_EBX;
  undefined4 unaff_retaddr;
  int iVar7;
  byte abStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)(**(code **)(*DAT_104f31a8 + 0x74))();
  iVar1 = *piVar4;
  abStack_20[0] = 0;
  abStack_20[1] = 0;
  abStack_20[2] = 0;
  abStack_20[3] = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  iVar7 = *(int *)(*(int *)(param_1 + 0xec) + 0x14);
  abStack_20[iVar7 >> 3] = abStack_20[iVar7 >> 3] | '\x01' << ((byte)iVar7 & 7);
  *piVar4 = (int)abStack_20;
  *(undefined4 *)(param_1 + 0x4c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x50) = 0x475db3d7;
  iVar7 = *(int *)(*(int *)(param_1 + 0xec) + 4);
  if (0 < iVar7) {
    fVar2 = 1.0 / (float)iVar7;
    *(float *)(param_1 + 0x34) = fVar2 * *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) * fVar2;
    *(float *)(param_1 + 0x3c) = fVar2 * *(float *)(param_1 + 0x3c);
  }
  FUN_1017b960();
  iVar7 = *(int *)(param_1 + 0xec);
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + *(float *)(iVar7 + 8);
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + *(float *)(iVar7 + 0xc);
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(iVar7 + 0x10);
  iVar7 = 0;
  (**(code **)(*DAT_104f31a8 + 0x54))(0,1,*(int *)(param_1 + 0xec) + 8);
  (**(code **)(*DAT_104f31a8 + 0x98))
            (param_1 + 8,*(undefined4 *)(param_1 + 0xd8),unaff_retaddr,
             *(undefined4 *)(param_1 + 200));
  FUN_10175d90((float *)(param_1 + 0x34),param_1 + 0x40,uStack_18,0,0);
  if ((char)uStack_14 != '\0') {
    FUN_100fc510();
  }
  (**(code **)(*DAT_104f31a8 + 0xb8))();
  FUN_1017d2c0(1,1,1,0,0);
  FUN_10174680(uStack_18);
  (**(code **)(*DAT_104f31a8 + 0xbc))();
  iVar5 = 0;
  if ((_DAT_1050cca4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_1050ccac) == 0) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x68))
              (param_1 + 8,*(undefined4 *)(*(int *)(param_1 + 0xe4) + 0xc),
               *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x10));
  }
  FUN_101753e0(0);
  FUN_1017cbd0(0);
  FUN_10177fd0(1,0);
  FUN_10177ea0();
  piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
  }
  (**(code **)(*piVar6 + 0xac))(0);
  (**(code **)(*piVar6 + 0xc))();
  (**(code **)(*piVar6 + 4))();
  FUN_100de870(*(undefined4 *)(param_1 + 0x50),*(byte *)(param_1 + 0xc4) >> 7);
  FUN_1007d310();
  *piVar4 = iVar7;
  if ((char)uStack_18 != '\0') {
    FUN_100fc580();
    DAT_10521c40 = 0;
  }
  cVar3 = FUN_1016fa90();
  if (cVar3 != '\0') {
    iVar7 = (**(code **)(*DAT_10562cc8 + 0x11c))("dev/clearalpha","Other textures",1,0);
    if (iVar7 != 0) {
      uStack_14 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
      (**(code **)(*piVar4 + 0x9c))(&uStack_18,&uStack_18,&uStack_14,&uStack_1c);
      (**(code **)(*piVar4 + 0x19c))
                (iVar7,0,0,iVar1,unaff_EBX,0,0,(float)(iVar1 + -1),(float)(unaff_EBX + -1),iVar1,
                 unaff_EBX,0,1,1);
      (**(code **)(*piVar4 + 0xc))();
      (**(code **)(*piVar4 + 4))();
    }
  }
  (**(code **)(*DAT_104f31a8 + 0xa0))(*(undefined4 *)(param_1 + 200));
  return;
}



void FUN_1017d7c0(void)

{
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CViewRender::Draw3dSkyboxworld",0,"3D Skybox"
             ,false,4);
  FUN_1017d460(1,1,0);
                    // WARNING: Could not recover jumptable at 0x1017d7f3. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_1017d800(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  local_4 = param_1;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CShadowDepthView::Draw",0,
             "Flashlight Shadows",false,4);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 8;
  }
  iVar1 = *DAT_104f31a8;
  uVar3 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x98))(1,iVar2 + 0x2c,&local_4);
  (**(code **)(iVar1 + 0xa8))(uVar3);
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  (**(code **)(*piVar4 + 0x120))(0xff,0xff,0xff);
  (**(code **)(*piVar4 + 0xc))();
  (**(code **)(*piVar4 + 4))();
  (**(code **)(*DAT_104f31a8 + 0x94))
            (param_1 + 8,2,*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 200),
             *(undefined4 *)(param_1 + 0xf0));
  FUN_10175d90(param_1 + 0x34,param_1 + 0x40,7,0,0);
  piVar4 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"BuildWorldRenderLists",0,"Flashlight Shadows"
             ,false,4);
  FUN_1017d2c0(1,0xffffffff,1,1,0);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"BuildRenderableRenderLists",0,
             "Flashlight Shadows",false,4);
  FUN_10174680(DAT_104b72ac);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  (**(code **)(*DAT_104f319c + 0x88))();
  *(uint *)(param_1 + 0xd4) = *(uint *)(*(int *)(param_1 + 0xcc) + 0x35c) | 0x100030;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"DrawWorld",0,"Flashlight Shadows",false,4);
  FUN_101753e0(0);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  (**(code **)(*DAT_104f31a0 + 4))(0,2);
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"DrawOpaqueRenderables",0,"Flashlight Shadows"
             ,false,4);
  FUN_1017cbd0(1);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  (**(code **)(*DAT_104f31a0 + 4))(0,0);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)();
  }
  (**(code **)(*piVar5 + 8))();
  (**(code **)(*DAT_104f31a8 + 0xa0))(*(undefined4 *)(param_1 + 200));
  (**(code **)(*piVar4 + 0x68))();
  (**(code **)(*piVar5 + 0xc))();
  (**(code **)(*piVar5 + 4))();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_1017da90(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack00000000;
  
  uVar1 = DAT_104b72ac;
  DAT_104b72ac = 0xfffffffe;
  cVar2 = (**(code **)(*param_1 + 0x10))(param_2);
  if (cVar2 != '\0') {
    (**(code **)(*DAT_104f31a8 + 0x98))(param_1 + 2,0,0,param_1[0x32]);
  }
  (**(code **)(*DAT_104f31a8 + 0xb8))();
  uVar3 = param_2 >> 1;
  uVar4 = param_2 >> 0xd;
  param_2 = CONCAT31(param_2._1_3_,(char)uVar4) & 0xffffff01;
  FUN_1017d2c0(param_2,param_4,1,0,-(uint)((uVar3 & 1) != 0) & (uint)&uStack00000000);
  FUN_1017b6f0();
  if ((uVar4 & 1) != 0) {
    FUN_10174680(uVar1);
  }
  (**(code **)(*DAT_104f31a8 + 0xbc))();
  if (cVar2 != '\0') {
    (**(code **)(*DAT_104f31a8 + 0xa0))(param_1[0x32]);
  }
  DAT_104b72ac = uVar1;
  return;
}



void __fastcall FUN_1017db70(int param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  undefined2 uStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined2 uStack_e;
  undefined4 uStack_c;
  
  uStack_10 = (undefined1)unaff_ESI;
  uStack_f = (undefined1)((uint)unaff_ESI >> 8);
  uStack_e = (undefined2)((uint)unaff_ESI >> 0x10);
  uStack_12 = (undefined2)((uint)unaff_EDI >> 0x10);
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  uStack_c = 0;
  FUN_1017da90(0,*(undefined4 *)(param_1 + 0xd4),0,0xffffffff);
  if (*(char *)(param_1 + 0xf4) == '\0') {
    FUN_1017b830();
  }
  else {
    *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) | 1;
    (**(code **)(*DAT_104f31a8 + 0x78))(*(undefined4 *)(param_1 + 0xec),0);
    FUN_10174b10(DAT_10562cc8);
    (**(code **)(*unaff_EDI + 0xd0))(&uStack_10);
    (**(code **)(*unaff_EDI + 0x124))
              (unaff_EDI,CONCAT13(uStack_10,(int3)((uint)unaff_EDI >> 8)),
               CONCAT13(uStack_f,CONCAT12(uStack_10,uStack_12)),0xff);
    (**(code **)(*unaff_EDI + 0xc))();
    (**(code **)(*unaff_EDI + 4))();
  }
  FUN_1017d040(0,DAT_104b72ac,0);
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*piVar1 + 0x124))(0,0,0,0xff);
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017dcb9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void __fastcall FUN_1017dcc0(int param_1)

{
  FUN_1017da90(*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xd4),
               *(undefined4 *)(param_1 + 0xf8),0xffffffff);
  FUN_1017d040(*(undefined4 *)(param_1 + 0xf4),DAT_104b72ac,*(undefined4 *)(param_1 + 0xf8));
  return;
}



void __fastcall FUN_1017dd10(int param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  bVar1 = *(byte *)(param_1 + 0x1dc);
  if ((bVar1 & 2) != 0) {
    if (param_1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_1 + 8;
    }
    FUN_10176ac0(iVar5);
    *(undefined4 *)(param_1 + 0x2e0) = 2;
    *(undefined4 *)(param_1 + 0x2dc) = 0x82e;
    if ((bVar1 >> 3 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x2dc) = 0x282e;
    }
    (*(code *)**(undefined4 **)(*(int *)(param_1 + 0xcc) + 0x3cc))(param_1 + 0x208);
  }
  cVar2 = '\0';
  if ((*(byte *)(param_1 + 0x1dc) & 4) == 0) {
    if ((*(uint *)(param_1 + 0xd4) & 0x800) == 0) {
      *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) | 1;
    }
  }
  else {
    if (param_1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_1 + 8;
    }
    FUN_10176ac0(iVar5);
    *(undefined4 *)(param_1 + 0x3cc) = 3;
    *(undefined4 *)(param_1 + 0x3c8) = 0x3015;
    (*(code *)**(undefined4 **)(*(int *)(param_1 + 0xcc) + 0x3cc))(param_1 + 0x2f4);
    if (*(char *)(param_1 + 0x1e8) == '\0') {
      cVar2 = FUN_101768b0(*(undefined4 *)(param_1 + 0x1fc),*(undefined4 *)(param_1 + 0x1ec));
    }
  }
  cVar3 = (**(code **)(*DAT_10562cd8 + 0x40))();
  if ((cVar2 != '\0') && (cVar3 == '\0')) {
    *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 0xc;
  }
  FUN_1017da90(*(undefined4 *)(param_1 + 0x1e0),*(undefined4 *)(param_1 + 0xd4),
               *(undefined4 *)(param_1 + 0x1e4),0xffffffff);
  FUN_1017b830();
  FUN_1017d040(*(undefined4 *)(param_1 + 0x1e0),DAT_104b72ac,*(undefined4 *)(param_1 + 0x1e4));
  if ((*(byte *)(param_1 + 0x1dc) & 4) != 0) {
    if (*(char *)(param_1 + 0x1e8) == '\0') {
      if (cVar2 != '\0') {
        FUN_10178ed0();
        (*(code *)**(undefined4 **)(*(int *)(param_1 + 0xcc) + 0x3cc))(param_1 + 0x3e0);
      }
    }
    else {
      if (param_1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = param_1 + 8;
      }
      FUN_10176ac0(iVar5);
      *(undefined4 *)(param_1 + 0x1c0) = 0x10;
      (**(code **)(*(int *)(param_1 + 0xec) + 0xc))();
    }
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar4 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017df1f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1017df30(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_EBP;
  
  FUN_10175d90(param_1 + 0x34,param_1 + 0x40,3,0,0);
  iVar1 = 0;
  if ((_DAT_10521cbc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_10521cc4);
  FUN_102c6690(0);
  FUN_1017da90(*(undefined4 *)(param_1 + -0xc),*(undefined4 *)(param_1 + 0xd4),0,
               *(undefined4 *)(param_1 + -0x18));
  FUN_1017b830();
  FUN_1017d040(*(undefined4 *)(param_1 + -0xc),3,0);
  FUN_102c6690(iVar1 != 0);
  FUN_10175d90(param_1 + 0x34,param_1 + 0x40,unaff_EBP,0,0);
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  (**(code **)(*piVar2 + 0x10))(0);
  (**(code **)(*piVar2 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017e02e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))();
  return;
}



void __fastcall FUN_1017e030(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = DAT_104b72ac;
  FUN_10175d90(param_1 + 0x34,param_1 + 0x40,4,0,0);
  FUN_1017da90(*(undefined4 *)(param_1 + -0x114),*(undefined4 *)(param_1 + 0xd4),
               *(undefined4 *)(param_1 + -0x110),0xffffffff);
  (**(code **)(*DAT_104f31a8 + 0x78))(*(undefined4 *)(param_1 + -0x108),1);
  FUN_10175c50();
  FUN_1017d040(*(undefined4 *)(param_1 + -0x114),4,*(undefined4 *)(param_1 + -0x110));
  FUN_10175d90(param_1 + 0x34,param_1 + 0x40,uVar1,0,0);
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  (**(code **)(*piVar2 + 0x124))(0,0,0,0xff);
  (**(code **)(*piVar2 + 0x10))(0);
  (**(code **)(*piVar2 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017e112. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))();
  return;
}



void __fastcall FUN_1017e120(int param_1)

{
  int *piVar1;
  
  FUN_1017da90(*(undefined4 *)(param_1 + -0x1e4),*(undefined4 *)(param_1 + 0xd4),0,0xffffffff);
  (**(code **)(*DAT_104f31a8 + 0x78))(*(undefined4 *)(param_1 + -500),1);
  FUN_10175c50();
  FUN_1017d040(*(undefined4 *)(param_1 + -0x1e4),0xffffffff,0);
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*piVar1 + 0x124))(0,0,0,0xff);
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017e1bc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void __fastcall FUN_1017e1c0(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  
  uStack_2c = 0x1017e1d9;
  piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar3 != (int *)0x0) {
    uStack_2c = 0x1017e1e9;
    (**(code **)(*piVar3 + 8))();
  }
  if ((*(byte *)(param_1 + 0x1dc) & 4) != 0) {
    uStack_2c = 0x1017e200;
    FUN_10178ff0();
    uStack_30 = 0x1017e213;
    uStack_2c = param_1 + 0x208;
    (*(code *)**(undefined4 **)(*(int *)(param_1 + 0xcc) + 0x3cc))();
    if ((*(byte *)(param_1 + 0x1dc) & 4) != 0) goto LAB_1017e264;
  }
  uStack_30 = *(undefined4 *)(param_1 + 0x1ec);
  uStack_2c = 1;
  (**(code **)(*DAT_104f31a8 + 0x78))();
  (**(code **)(*piVar3 + 0xd0))(&uStack_10);
  (**(code **)(*piVar3 + 0x124))
            (CONCAT22(uStack_12,CONCAT11(uStack_13,uStack_14)),
             CONCAT13(uStack_10,CONCAT21(uStack_12,uStack_13)),
             CONCAT13(uStack_f,CONCAT12(uStack_10,uStack_12)),0xff);
LAB_1017e264:
  uStack_30 = *(undefined4 *)(param_1 + 0x1e4);
  uStack_2c = 0xffffffff;
  FUN_1017da90(*(undefined4 *)(param_1 + 0x1e0),*(undefined4 *)(param_1 + 0xd4));
  uStack_30 = *(undefined4 *)(param_1 + 0x1ec);
  uStack_2c = 0;
  (**(code **)(*DAT_104f31a8 + 0x78))();
  FUN_1017d040(*(undefined4 *)(param_1 + 0x1e0),DAT_104b72ac,*(undefined4 *)(param_1 + 0x1e4));
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if (((*(float *)(param_1 + 0x1e4) != 0.0) && (*(char *)(param_1 + 0x1e8) != '\0')) &&
     ((*(byte *)(param_1 + 0x1dc) & 4) != 0)) {
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    FUN_10176ac0(iVar4);
    *(undefined4 *)(param_1 + 0x1c0) = 0x20;
    (**(code **)(*(int *)(param_1 + 0xec) + 0xc))();
  }
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 0;
  (**(code **)(*piVar3 + 0x124))(0,0,0,0xff);
  piVar1 = *(int **)(param_1 + 0x1d8);
  if (piVar1 != (int *)0x0) {
    puVar9 = &uStack_30;
    puVar8 = &uStack_2c;
    (**(code **)(*piVar3 + 0x9c))
              ((int)register0x00000010 + -0x24,(int)register0x00000010 + -0x28,puVar8,puVar9);
    cVar2 = (**(code **)(*piVar1 + 100))(1);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*piVar1 + 0x60))(1);
      if (cVar2 == '\0') {
        (**(code **)(*piVar3 + 0x19c))
                  (piVar1,uVar11,uVar10,puVar9,puVar8,0,0,0x3f800000,0x3f800000,1,1,0,1,1);
      }
      else {
        FUN_1011a600(uVar11,uVar10,puVar9,puVar8);
        piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))();
        }
        piVar6 = (int *)FUN_101453b0();
        iVar4 = (**(code **)(*piVar6 + 0xc))();
        iVar7 = (**(code **)(*piVar6 + 0x10))();
        (**(code **)(*piVar5 + 0x19c))
                  (piVar1,uVar11,uVar10,puVar9,puVar8,0,0,(float)(iVar4 + -1),(float)(iVar7 + -1),
                   iVar4,iVar7,0,1,1);
        (**(code **)(*piVar5 + 0xc))();
        (**(code **)(*piVar5 + 4))();
      }
    }
    else {
      FUN_1016c600(piVar1,uVar12,uVar11,uVar10,puVar9);
    }
  }
  (**(code **)(*piVar3 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017e4bc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 4))();
  return;
}



void __fastcall FUN_1017e4c0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_EDI;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  
  uStack_20 = (undefined1)unaff_EDI;
  uStack_1f = (undefined1)((uint)unaff_EDI >> 8);
  uStack_1e = (undefined2)((uint)unaff_EDI >> 0x10);
  uStack_24 = 0xd7;
  uStack_23 = 0xe4;
  uStack_22 = 0x1017;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    uStack_24 = 0xe6;
    uStack_23 = 0xe4;
    uStack_22 = 0x1017;
    (**(code **)(*piVar2 + 8))();
  }
  uStack_28 = *(undefined4 *)(param_1 + -0x1c);
  uStack_24 = 1;
  uStack_23 = 0;
  uStack_22 = 0;
  puStack_2c = (undefined1 *)0x1017e4f9;
  (**(code **)(*DAT_104f31a8 + 0x78))();
  puStack_2c = &uStack_20;
  (**(code **)(*piVar2 + 0xd0))();
  (**(code **)(*piVar2 + 0x124))
            (CONCAT22(uStack_22,CONCAT11(uStack_23,uStack_24)),
             CONCAT13(uStack_20,CONCAT21(uStack_22,uStack_23)),
             CONCAT13(uStack_1f,CONCAT12(uStack_20,uStack_22)),0xff);
  FUN_1017da90(*(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + 0xd4),
               *(undefined4 *)(param_1 + -0x24),0xffffffff);
  FUN_1017b830();
  FUN_1017d040(*(undefined4 *)(param_1 + -0x28),4,*(undefined4 *)(param_1 + -0x24));
  puStack_2c = *(undefined1 **)(param_1 + 8);
  uStack_28 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uStack_24 = (undefined1)uVar3;
  uStack_23 = (undefined1)((uint)uVar3 >> 8);
  uStack_22 = (undefined2)((uint)uVar3 >> 0x10);
  uStack_20 = (undefined1)uVar1;
  uStack_1f = (undefined1)((uint)uVar1 >> 8);
  uStack_1e = (undefined2)((uint)uVar1 >> 0x10);
  uVar3 = FUN_10145350();
  (**(code **)(*piVar2 + 0x1bc))(uVar3,0,&puStack_2c,0);
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1017e5c0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  iVar2 = 0;
  if ((_DAT_10521cbc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = *(int *)((iVar2 + 3) * 0x10 + DAT_10521cc4);
  FUN_102c6690(0);
  FUN_1017db70();
  FUN_102c6690(iVar2 != 0);
  (**(code **)(*piVar1 + 0x124))(0,0,0,0xff);
  (**(code **)(*piVar1 + 0x10))(0);
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017e668. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void FUN_1017e670(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  FUN_1017db70();
  (**(code **)(*piVar1 + 0x124))(0,0,0,0xff);
  (**(code **)(*piVar1 + 0x10))(0);
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017e6ce. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void __fastcall FUN_1017e6d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  iVar2 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 8))(PTR_s_voice_ban_dt_104b766c,&DAT_103bd3c8);
  if (iVar2 != 0) {
    uStack_10 = 1;
    (**(code **)(*(int *)(DAT_104f31c8 + 4) + 4))(&uStack_10,4,iVar2);
    iVar3 = 0x100;
    do {
      for (iVar1 = *(int *)(param_1 + 0x24); iVar1 != param_1; iVar1 = *(int *)(iVar1 + 0x24)) {
        (**(code **)(*(int *)(DAT_104f31c8 + 4) + 4))(iVar1,0x20,iVar2);
      }
      param_1 = param_1 + 0x28;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0xc))(iVar2);
  }
  return;
}



void __fastcall FUN_1017e770(int param_1)

{
  int iVar1;
  
  param_1 = param_1 + 0x28;
  iVar1 = 0x40;
  do {
    *(int *)(param_1 + -8) = param_1 + -0x28;
    *(int *)(param_1 + -4) = param_1 + -0x28;
    *(int *)(param_1 + 0x48) = param_1 + 0x28;
    *(int *)(param_1 + 0x4c) = param_1 + 0x28;
    *(int *)(param_1 + 0x20) = param_1;
    *(int *)(param_1 + 0x24) = param_1;
    *(int *)(param_1 + 0x70) = param_1 + 0x50;
    *(int *)(param_1 + 0x74) = param_1 + 0x50;
    param_1 = param_1 + 0xa0;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



byte * __thiscall FUN_1017e7b0(int param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  
  bVar4 = 0;
  iVar6 = 8;
  pbVar1 = param_2 + 2;
  do {
    bVar4 = bVar4 + pbVar1[-2] + pbVar1[-1] + pbVar1[1] + *pbVar1;
    iVar6 = iVar6 + -1;
    pbVar1 = pbVar1 + 4;
  } while (iVar6 != 0);
  pbVar1 = *(byte **)(param_1 + 0x24 + (uint)bVar4 * 0x28);
  do {
    if (pbVar1 == (byte *)(param_1 + (uint)bVar4 * 0x28)) {
      return (byte *)0x0;
    }
    uVar2 = 0x20;
    pbVar5 = pbVar1;
    pbVar7 = param_2;
    do {
      if (*(int *)pbVar7 != *(int *)pbVar5) goto LAB_1017e828;
      uVar2 = uVar2 - 4;
      pbVar5 = pbVar5 + 4;
      pbVar7 = pbVar7 + 4;
    } while (3 < uVar2);
    if (uVar2 == 0) {
LAB_1017e885:
      iVar3 = 0;
    }
    else {
LAB_1017e828:
      iVar6 = (uint)*pbVar7 - (uint)*pbVar5;
      if (iVar6 == 0) {
        if (uVar2 == 1) goto LAB_1017e885;
        iVar6 = (uint)pbVar7[1] - (uint)pbVar5[1];
        if (iVar6 == 0) {
          if (uVar2 == 2) goto LAB_1017e885;
          iVar6 = (uint)pbVar7[2] - (uint)pbVar5[2];
          if (iVar6 == 0) {
            if ((uVar2 == 3) || (iVar6 = (uint)pbVar7[3] - (uint)pbVar5[3], iVar6 == 0))
            goto LAB_1017e885;
          }
        }
      }
      iVar3 = 1;
      if (iVar6 < 1) {
        iVar3 = -1;
      }
    }
    if (iVar3 == 0) {
      return pbVar1;
    }
    pbVar1 = *(byte **)(pbVar1 + 0x24);
  } while( true );
}



undefined4 * __thiscall FUN_1017e8b0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)FUN_10001310(0x28);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  bVar1 = 0;
  iVar4 = 8;
  pcVar3 = (char *)((int)param_2 + 2);
  do {
    bVar1 = bVar1 + pcVar3[-2] + pcVar3[-1] + pcVar3[1] + *pcVar3;
    iVar4 = iVar4 + -1;
    pcVar3 = pcVar3 + 4;
  } while (iVar4 != 0);
  param_1 = param_1 + (uint)bVar1 * 0x28;
  puVar5 = puVar2;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2[9] = param_1;
  puVar2[8] = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 **)(param_1 + 0x20) = puVar2;
  *(undefined4 **)(puVar2[8] + 0x24) = puVar2;
  return puVar2;
}



undefined4 __fastcall FUN_1017e930(undefined4 param_1)

{
  FUN_1017e770();
  return param_1;
}



void __fastcall FUN_1017e940(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x100;
  do {
    iVar2 = *(int *)(param_1 + 0x24);
    while (iVar2 != param_1) {
      iVar1 = *(int *)(iVar2 + 0x24);
      FUN_100012f0(iVar2);
      iVar2 = iVar1;
    }
    param_1 = param_1 + 0x28;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_1017e770();
  return;
}



bool FUN_1017e980(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_1017e7b0(param_1);
  return iVar1 != 0;
}



void FUN_1017e9a0(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if (param_2 == '\0') {
    iVar1 = FUN_1017e7b0(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x24) = *(undefined4 *)(iVar1 + 0x24);
      *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x20) = *(undefined4 *)(iVar1 + 0x20);
      FUN_100012f0(iVar1);
      return;
    }
  }
  else {
    iVar1 = FUN_1017e7b0(param_1);
    if (iVar1 == 0) {
      FUN_1017e8b0(param_1);
    }
  }
  return;
}



void thunk_FUN_1017e940(void)

{
  FUN_1017e940();
  return;
}



undefined4 FUN_1017ea10(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  
  uStack_30 = 0x1017ea1c;
  FUN_1017e940();
  uStack_30 = 0;
  puStack_34 = &DAT_103a4418;
  puStack_38 = PTR_s_voice_ban_dt_104b766c;
  iVar1 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 8))();
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(DAT_104f31c8 + 4))(&uStack_30,4);
    if (iVar1 == 1) {
      (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x10))(1,0,2);
      iVar2 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x14))(1);
      (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x10))(1,4,1);
      for (uVar3 = iVar2 - 4U >> 5; uVar3 != 0; uVar3 = uVar3 - 1) {
        (*(code *)**(undefined4 **)(DAT_104f31c8 + 4))(&puStack_38,0x20,1);
        FUN_1017e8b0(&puStack_38);
      }
    }
    (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0xc))(iVar1);
  }
  return 1;
}



void FUN_1017eb00(void)

{
  if (DAT_10523198 != (undefined4 *)0x0) {
    (**(code **)*DAT_10523198)(1);
  }
  DAT_10523198 = (undefined4 *)0x0;
  return;
}



void __fastcall FUN_1017eb20(undefined4 *param_1)
