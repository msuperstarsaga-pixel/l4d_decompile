    uVar1 = (**(code **)(*(int *)(param_1 + -8) + 0x28))();
    FUN_10120a10(uVar1);
    if (*(char *)(param_1 + 0xe09) != '\0') {
      *(undefined4 *)(param_1 + 0xe10) = 0x3e000000;
      *(undefined4 *)(param_1 + 0xe14) = 0;
    }
  }
  FUN_10037c70(param_2);
  return;
}



void __thiscall FUN_10090d50(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  undefined4 uVar11;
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
  undefined4 uStack_3c;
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
  
  piVar1 = (int *)(param_1 + -0xd00);
  if ((*(short *)(param_1 + -0xc8a) != -1) &&
     (iVar7 = (**(code **)(*DAT_104f319c + 0x1f0))(),
     (*(uint *)(param_1 + -0xc88 + (iVar7 >> 5) * 4) & 1 << ((byte)iVar7 & 0x1f)) != 0)) {
    FUN_102d0a60(param_2);
    FUN_100909c0();
    if (0.0 < param_2) {
      uStack_4 = (float)((uint)uStack_4 & 0xffffff00);
      puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
      uStack_1c = *puVar8;
      uStack_18 = puVar8[1];
      uStack_14 = puVar8[2];
      uStack_c = 0x3f800000;
      uStack_4 = (float)CONCAT22(uStack_4._2_2_,1);
      uStack_8 = 0x3d800000;
      uStack_10 = 0x41000000;
      fVar12 = (float10)FUN_1007df00(&uStack_1c,param_1 + 0x114);
      fStack_40 = (float)fVar12;
      fVar13 = (float10)*(float *)(param_1 + 0x10c) * (float10)1.2;
      fStack_44 = (float)fVar13;
      if ((*(float *)(param_1 + 0x108) != -1.0) &&
         (fVar14 = (float10)*(float *)(param_1 + 0x108) -
                   (float10)*(float *)(PTR_DAT_104aa844 + 0xc), fVar14 <= (float10)10.0)) {
        fVar13 = fVar14 * (float10)0.1 * fVar13;
        fStack_44 = (float)fVar13;
      }
      if ((fVar13 < (float10)0.01) || ((float10)0 == fVar12)) {
        uStack_48 = (float)(uint)(uint3)uStack_48;
        if (*(int *)(param_1 + 0x124) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x124) + 0x28) =
               *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x36) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x35) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x30) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x31) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x32) = 0;
        }
        if (*(int *)(param_1 + 0x128) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x28) =
               *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x36) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x35) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x30) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x31) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x32) = 0;
        }
      }
      else {
        uStack_48 = (float)CONCAT13(1,(uint3)uStack_48);
      }
      if ((float10)0.01 <= fVar13) {
        if (*(char *)(param_1 + 0x110) != '\0') {
          iVar7 = (**(code **)(*DAT_104f31a4 + 0x10))(*(undefined4 *)(param_1 + -0xcb0));
          if (*(char *)(param_1 + 0x112) == '\0') {
            puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
            *(undefined4 *)(iVar7 + 4) = *puVar8;
            *(undefined4 *)(iVar7 + 8) = puVar8[1];
            *(undefined4 *)(iVar7 + 0xc) = puVar8[2];
            *(undefined1 *)(iVar7 + 0x14) = 0xff;
            *(float *)(iVar7 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.1;
            fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42dc0000,0x43000000);
            *(float *)(iVar7 + 0x10) = (float)(fVar12 * (float10)unaff_EBX);
            uVar5 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x40);
            *(undefined1 *)(iVar7 + 0x16) = uVar5;
            *(undefined1 *)(iVar7 + 0x15) = uVar5;
          }
          else {
            if (*(int *)(param_1 + 0x120) == -1) {
              uVar11 = (**(code **)(*(int *)(param_1 + -0xcfc) + 0x90))(&DAT_1039fde4);
              *(undefined4 *)(param_1 + 0x120) = uVar11;
            }
            if (*(int *)(param_1 + 0x120) != -1) {
              (**(code **)(*(int *)(param_1 + -0xcfc) + 0x98))
                        (*(int *)(param_1 + 0x120),&fStack_34,&fStack_28);
              *(float *)(iVar7 + 4) = fStack_40;
              *(undefined4 *)(iVar7 + 8) = uStack_3c;
              *(float *)(iVar7 + 0xc) = fStack_38 + 4.0;
              *(undefined1 *)(iVar7 + 0x14) = 0xff;
              *(float *)(iVar7 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.1;
              fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43750000,0x43800000);
              *(float *)(iVar7 + 0x10) = (float)(fVar12 * (float10)unaff_EBP);
              uVar5 = (**(code **)(*DAT_104f31d8 + 8))(0x5f,0x80);
              *(undefined1 *)(iVar7 + 0x16) = uVar5;
              *(undefined1 *)(iVar7 + 0x15) = uVar5;
              iVar10 = (**(code **)(*DAT_104f31a4 + 0x14))(*(undefined4 *)(param_1 + -0xcb0));
              *(float *)(iVar10 + 4) = unaff_EDI;
              *(undefined4 *)(iVar10 + 8) = unaff_ESI;
              *(float *)(iVar10 + 0xc) = unaff_EBX;
              *(undefined1 *)(iVar10 + 0x14) = 0xff;
              uVar5 = (**(code **)(*DAT_104f31d8 + 8))(0x5f,0x80);
              *(undefined1 *)(iVar7 + 0x16) = uVar5;
              *(undefined1 *)(iVar10 + 0x15) = uVar5;
              fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43820000,0x43910000);
              fVar13 = (float10)fStack_44;
              *(float *)(iVar10 + 0x10) = (float)(fVar12 * fVar13);
              *(float *)(iVar10 + 0x18) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.1;
              goto LAB_10090fde;
            }
          }
          fVar13 = (float10)fStack_44;
        }
LAB_10090fde:
        if (*(char *)(param_1 + 0x111) != '\0') {
          while (*(float *)(param_1 + 0x11c) <= param_2) {
            param_2 = param_2 - *(float *)(param_1 + 0x11c);
            *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x118);
            pfVar9 = (float *)(**(code **)(*piVar1 + 0x28))();
            fStack_34 = *pfVar9;
            fStack_30 = pfVar9[1];
            fStack_2c = pfVar9[2];
            pfVar9 = (float *)FUN_101645f0();
            fStack_28 = fStack_34 - *pfVar9;
            fStack_24 = fStack_30 - pfVar9[1];
            fStack_20 = fStack_2c - pfVar9[2];
            (*(code *)PTR_FUN_104d4da8)();
            fStack_34 = fStack_28 * 2.0 + fStack_34;
            fStack_30 = fStack_24 * 2.0 + fStack_30;
            fStack_2c = fStack_44 * 4.0 + fStack_20 * 2.0 + fStack_2c;
            iVar7 = FUN_10120670(0x3c,DAT_10525534,&fStack_34);
            if (iVar7 == 0) {
              return;
            }
            *(undefined4 *)(iVar7 + 0x2c) = 0;
            *(undefined4 *)(iVar7 + 0x28) = 0x3f800000;
            fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
            uStack_4 = (float)fVar12;
            fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
            unaff_EBX = (float)fVar12;
            fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41000000,0x41800000);
            *(undefined4 *)(iVar7 + 0x18) = uStack_14;
            *(float *)(iVar7 + 0x1c) = unaff_EDI;
            *(float *)(iVar7 + 0x20) = (float)(fVar12 + (float10)32.0);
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
            uVar5 = (**(code **)(*DAT_104f31d8 + 8))(0x40,0x5a);
            *(undefined1 *)(iVar7 + 0x33) = uVar5;
            *(undefined1 *)(iVar7 + 0x34) = 0;
            bVar6 = (**(code **)(*DAT_104f31d8 + 8))(2,4);
            *(byte *)(iVar7 + 0x35) = bVar6;
            fStack_24 = (float)(uint)in_FPUControlWord;
            *(char *)(iVar7 + 0x36) = (char)(int)ROUND((float)bVar6 * 8.0);
            fStack_2c = (float)(**(code **)(*DAT_104f31d8 + 8))(0,6);
            *(float *)(iVar7 + 0x24) = (float)(int)fStack_2c;
            fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf060a92,0x3f060a92);
            *(float *)(iVar7 + 0x38) = (float)fVar12;
            fVar13 = (float10)fStack_44;
          }
          *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x11c) - param_2;
        }
        if (uStack_48._3_1_ != '\0') {
          FUN_10057700((float)(fVar13 * (float10)-0.5),(float)((float10)0.5 * fVar13));
          pfVar9 = (float *)(**(code **)(*piVar1 + 0x28))();
          fStack_34 = *pfVar9 + fStack_34;
          fStack_30 = pfVar9[1] + fStack_30;
          iVar7 = *(int *)(param_1 + 0x124);
          fStack_2c = pfVar9[2] + fStack_2c;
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
            iVar7 = (**(code **)(*DAT_104f31d8 + 8))(100,0x80);
            uStack_4._2_2_ = (undefined2)((uint)iVar7 >> 0x10);
            uStack_4 = (float)CONCAT22(uStack_4._2_2_,in_FPUControlWord);
            fStack_40 = (float)(int)ROUND((float)iVar7 * uStack_48);
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x30) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x31) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x32) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x33) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x34) = fStack_40._0_1_;
            iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x30);
            uStack_c = CONCAT22((short)((uint)iVar7 >> 0x10),in_FPUControlWord);
            uStack_48._0_1_ = (undefined1)(int)ROUND((float)iVar7 * unaff_EDI);
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x35) = (undefined1)uStack_48;
            *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x36) =
                 *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x35);
            *(undefined4 *)(*(int *)(param_1 + 0x124) + 0x38) = 0;
            iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,4);
            if (iVar7 == 3) {
              iVar7 = *(int *)(param_1 + 0x124);
              iVar10 = (**(code **)(*DAT_104f31d8 + 8))(2,8);
              *(float *)(iVar7 + 0x24) = (float)iVar10 + *(float *)(iVar7 + 0x24);
            }
          }
          FUN_10057700(fStack_44 * -1.0,fStack_44);
          pfVar9 = (float *)(**(code **)(*piVar1 + 0x28))();
          fVar2 = pfVar9[1];
          fVar3 = pfVar9[2];
          iVar7 = *(int *)(param_1 + 0x128);
          if (iVar7 != 0) {
            *(float *)(iVar7 + 0xc) = fStack_34 + *pfVar9;
            *(float *)(iVar7 + 0x10) = fVar2 + fStack_30;
            *(float *)(iVar7 + 0x14) = fVar3 + fStack_2c;
            *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x2c) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x28) = 0x40000000;
            iVar7 = *(int *)(param_1 + 0x128);
            *(undefined4 *)(iVar7 + 0x18) = 0;
            *(undefined4 *)(iVar7 + 0x1c) = 0;
            *(undefined4 *)(iVar7 + 0x20) = 0;
            fStack_38._0_1_ = (undefined1)(int)ROUND(fStack_40 * 255.0);
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x30) = fStack_38._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x31) = fStack_38._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x32) = fStack_38._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x33) = fStack_38._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x34) = fStack_38._0_1_;
            iVar7 = (**(code **)(*DAT_104f31d8 + 8))(2,4);
            uStack_4._2_2_ = (undefined2)((uint)iVar7 >> 0x10);
            uStack_4 = (float)CONCAT22(uStack_4._2_2_,in_FPUControlWord);
            fStack_40._0_1_ = (undefined1)(int)ROUND((float)iVar7 * unaff_EBX);
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x35) = fStack_40._0_1_;
            *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x36) =
                 *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x35);
            iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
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



undefined ** FUN_100916d0(void)

{
  return &PTR_LAB_104a9eb0;
}



undefined * FUN_100916e0(void)

{
  return &DAT_104a9e98;
}



void __thiscall thunk_FUN_100438b0(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  float10 fVar3;
  
  cVar2 = FUN_1009e190(-(uint)(param_1 != (int *)&DAT_00000008) & (uint)param_1,param_2,
                       param_1 + 0x11f);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x10))(param_2);
  }
  if (param_2 == 0) {
    cVar2 = (**(code **)(param_1[-2] + 0x1c4))();
    if (cVar2 == '\0') {
      fVar3 = (float10)(**(code **)(*DAT_104f319c + 0x3c))();
      param_1[0x4b] = (int)(float)fVar3;
      piVar1 = DAT_105831c8;
      (**(code **)(*DAT_105831c8 + 100))();
      (**(code **)(param_1[-2] + 0x74))();
      (**(code **)(*piVar1 + 0x68))();
    }
  }
  else {
    FUN_100434f0(param_1 + 3);
  }
  param_1[0x8b] = param_1[0xb9];
  param_1[0x8c] = param_1[0xba];
  param_1[0x8d] = param_1[0xbb];
  param_1[0x8e] = param_1[0xbc];
  param_1[0x8f] = param_1[0xbd];
  param_1[0x90] = param_1[0xbe];
  param_1[0x17] = param_1[0x16];
  *(char *)((int)param_1 + 0x6d) = (char)param_1[0x1b];
  param_1[0x19] = param_1[0x18];
  if (*(short *)((int)param_1 + 0x6e) != -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x68))
              (*(short *)((int)param_1 + 0x6e),*(undefined1 *)((int)param_1 + 0x477));
  }
  return;
}



undefined4 __fastcall FUN_10091700(int param_1)

{
  return *(undefined4 *)(param_1 + 0x510);
}



int __fastcall FUN_10091710(int param_1)

{
  return param_1 + 0x4dc;
}



undefined4 __fastcall FUN_10091720(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4fc);
}



undefined4 __fastcall FUN_10091730(int param_1)

{
  return *(undefined4 *)(param_1 + 0x504);
}



undefined4 __fastcall FUN_10091740(int param_1)

{
  return *(undefined4 *)(param_1 + 0x508);
}



void FUN_10091770(void)

{
  FUN_100a23f0();
  return;
}



undefined4 __fastcall FUN_10091790(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4d4);
}



uint __thiscall FUN_100917a0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(param_1 + 0x4d4)) {
    piVar2 = *(int **)(param_1 + 0x4c8);
    do {
      if (*piVar2 == param_2) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(param_1 + 0x4d4));
  }
  return uVar1 & 0xffffff00;
}



undefined4 FUN_100917e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_104f180c) {
    do {
      iVar1 = (**(code **)(**(int **)(DAT_104f1800 + iVar2 * 4) + 0x128))();
      if (iVar1 == param_1) {
        return *(undefined4 *)(DAT_104f1800 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_104f180c);
  }
  return 0;
}



undefined4 FUN_10091830(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_104f180c) {
    do {
      cVar1 = (**(code **)(**(int **)(DAT_104f1800 + iVar2 * 4) + 0x288))(param_1);
      if (cVar1 != '\0') {
        return *(undefined4 *)(DAT_104f1800 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_104f180c);
  }
  return 0;
}



void FUN_10091880(void)

{
  int iVar1;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    return;
  }
  FUN_10091830(*(undefined4 *)(iVar1 + 0x50));
  return;
}



void __fastcall FUN_100918a0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = C_Team::vftable;
  param_1[1] = C_Team::vftable;
  param_1[2] = C_Team::vftable;
  param_1[3] = C_Team::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_101499e0();
  FUN_10049ab0();
  return;
}



void __fastcall FUN_100918f0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x100918f8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x284))();
  return;
}



undefined4 * __fastcall FUN_10091900(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  *param_1 = C_Team::vftable;
  param_1[1] = C_Team::vftable;
  param_1[2] = C_Team::vftable;
  param_1[3] = C_Team::vftable;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x13f] = 0;
  param_1[0x140] = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x13e] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  local_4 = param_1;
  FUN_100608e0(DAT_104f180c,&local_4);
  return param_1;
}



undefined4 * __thiscall FUN_100919c0(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_Team::vftable;
  param_1[1] = C_Team::vftable;
  param_1[2] = C_Team::vftable;
  param_1[3] = C_Team::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_101499e0();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10091a90(void)

{
  if ((_DAT_104f17e4 & 1) == 0) {
    _DAT_104f17e4 = _DAT_104f17e4 | 1;
    FUN_100c78d0(&DAT_104f1640,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104f167c,"m_iTeamNum",0x510,4,0,0);
    FUN_100c78d0(&DAT_104f16b8,"m_iScore",0x4fc,4,0,0);
    FUN_100c78d0(&DAT_104f16f4,"m_iRoundsWon",0x500,4,0,0);
    FUN_100c76e0(&DAT_104f1730,"m_szTeamname",0x4dc,0x20,0,&LAB_100c7830);
    FUN_100c78d0(&DAT_104f176c,"player_array_element",0,0xffffffff,0,&LAB_10091750);
    FUN_100c7780(&DAT_104f17a8,0x20,0,"\"player_array\"",&LAB_10091a60);
  }
  FUN_100c7610(&DAT_104f167c,6,"DT_Team");
  return 1;
}



undefined ** FUN_10091b80(void)

{
  return &PTR_LAB_104aa08c;
}



void __thiscall FUN_10091b90(int param_1,undefined4 param_2)

{
  FUN_10040af0(param_2);
  *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c4);
  *(undefined4 *)(param_1 + 0x4d4) = *(undefined4 *)(param_1 + 0x4d0);
  *(undefined1 *)(param_1 + 0x4ce) = *(undefined1 *)(param_1 + 0x4cd);
  _memcpy((void *)(param_1 + 0x560),(void *)(param_1 + 0x540),*(int *)(param_1 + 0x4c4) * 4);
  return;
}



void __thiscall FUN_10091be0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == *(int *)(param_1 + 0x16d0 + param_2 * 4)) {
    *(undefined4 *)(param_1 + 0x16d0 + param_2 * 4) = 0;
    *(undefined4 *)(param_1 + 0x1738 + param_2 * 4) = 0;
    *(undefined4 *)(param_1 + 0x1758 + param_2 * 4) = 0;
  }
  *(int *)(param_1 + 0x1718 + param_2 * 4) = param_3;
  piVar1 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("controlpoint_updateowner",0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))("index",param_2);
    (**(code **)(*DAT_104f31e8 + 0x20))(piVar1);
  }
  return;
}



void __thiscall FUN_10091c60(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < param_1[0x133]) {
    iVar2 = param_1[param_2 + 0x5c6];
  }
  else {
    iVar2 = 0;
  }
  if ((param_3 == iVar2) || (param_3 < 2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[param_2 + param_3 * 8 + 0x222];
  }
  param_1[param_2 + 0x5ce] = iVar2;
  param_1[param_2 + 0x5b4] = param_3;
  *(undefined1 *)(param_2 + 0x1778 + (int)param_1) = 0;
  param_1[param_2 + 0x5d6] = *(int *)(PTR_DAT_104aa844 + 0xc);
  (**(code **)(*param_1 + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.1);
  piVar1 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("controlpoint_updatecapping",0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))("index",param_2);
    (**(code **)(*DAT_104f31e8 + 0x20))(piVar1);
  }
  return;
}



void __thiscall FUN_10091d20(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  FUN_102c53f0(param_1 + 0x17a0,param_2,0x20);
  piVar1 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("controlpoint_updatelayout",0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))("index",0xffffffff);
    (**(code **)(*DAT_104f31e8 + 0x20))(piVar1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10091df0(void)

{
  undefined4 *puVar1;
  int iVar2;
  code **ppcVar3;
  code *apcStack_84 [3];
  char *pcStack_78;
  undefined *puStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  char *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined *puStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104f1ec0 & 1) == 0) {
    _DAT_104f1ec0 = _DAT_104f1ec0 | 1;
    pcStack_48 = (char *)0x0;
    pcStack_4c = (char *)0x0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104f1830;
    pcStack_60 = "j";
    FUN_100c78d0();
    pcStack_60 = (char *)0x0;
    puStack_64 = (undefined *)0x0;
    uStack_68 = 4;
    pcStack_6c = (char *)0x4c8;
    pcStack_70 = "m_iTimerToShowInHUD";
    puStack_74 = &DAT_104f186c;
    pcStack_78 = "j";
    FUN_100c78d0();
    pcStack_78 = (char *)0x0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x4cc;
    FUN_100c78d0(&DAT_104f18a8,"m_iNumControlPoints");
    pcStack_48 = (char *)0x1;
    pcStack_4c = (char *)0x4d4;
    pcStack_50 = "m_bPlayingMiniRounds";
    puStack_54 = &DAT_104f18e4;
    pcStack_58 = (char *)0x10091e6d;
    FUN_10144f50();
    pcStack_58 = (char *)0x1;
    puStack_5c = (undefined *)0x4d5;
    pcStack_60 = "m_bControlPointsReset";
    puStack_64 = &DAT_104f1920;
    uStack_68 = 0x10091e83;
    FUN_10144f50();
    uStack_68 = 0;
    pcStack_6c = (char *)0x0;
    pcStack_70 = (char *)0x4;
    puStack_74 = (undefined *)0x4d8;
    pcStack_78 = "m_iUpdateCapHudParity";
    apcStack_84[2] = (code *)&DAT_104f195c;
    apcStack_84[1] = (code *)0x10091e9d;
    FUN_100c78d0();
    apcStack_84[1] = FUN_100c77e0;
    apcStack_84[0] = (code *)0x0;
    FUN_100c7690(&DAT_104f1998,"m_vCPPositions[0]",0x4e0,0xc);
    pcStack_48 = (char *)0x0;
    pcStack_4c = "m_vCPPositions";
    pcStack_50 = (char *)0xc;
    puStack_54 = (undefined *)0x8;
    pcStack_58 = &DAT_104f19d4;
    puStack_5c = (undefined *)0x10091ed2;
    FUN_100c7780();
    puStack_5c = (undefined *)0x0;
    pcStack_60 = (char *)0x0;
    puStack_64 = (undefined *)0x1;
    uStack_68 = 0x540;
    pcStack_70 = local_3c;
    pcStack_6c = "m_bCPIsVisible[0]";
    puStack_74 = (undefined *)0x10091eec;
    puVar1 = (undefined4 *)FUN_100c78d0();
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1a10,"m_bCPIsVisible",0x540,1,8);
    puVar1 = (undefined4 *)FUN_100c7640(local_3c,"m_flLazyCapPerc[0]",0x548,4,0,FUN_100c77d0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1a4c,"m_flLazyCapPerc",0x548,4,8);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iTeamIcons[0]",0x588,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1a88,"m_iTeamIcons",0x588,4,0x40);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iTeamOverlays[0]",0x688,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1ac4,"m_iTeamOverlays",0x688,4,0x40);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iTeamReqCappers[0]",0x788,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1b00,"m_iTeamReqCappers",0x788,4,0x40);
    puVar1 = (undefined4 *)FUN_10144f80(local_3c,"m_flTeamCapTime[0]",0x888,4);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1b3c,"m_flTeamCapTime",0x888,4,0x40);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iPreviousPoints[0]",0x988,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1b78,"m_iPreviousPoints",0x988,4,0xc0);
    puVar1 = (undefined4 *)FUN_10144f50(local_3c,"m_bTeamCanCap[0]",0xc88,1);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1bb4,"m_bTeamCanCap",0xc88,1,0x40);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iTeamBaseIcons[0]",0xcc8,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1bf0,"m_iTeamBaseIcons",0xcc8,4,0x20);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iBaseControlPoints[0]",0xd48,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1c2c,"m_iBaseControlPoints",0xd48,4,0x20);
    puVar1 = (undefined4 *)FUN_10144f50(local_3c,"m_bInMiniRound[0]",0xdc8,1);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1c68,"m_bInMiniRound",0xdc8,1,8);
    puVar1 = (undefined4 *)FUN_10144f50(local_3c,"m_bWarnOnCap[0]",0xdd0,1);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1ca4,"m_bWarnOnCap",0xdd0,1,8);
    FUN_100c76e0(&DAT_104f1ce0,"m_iszWarnSound[0]",0xdd8,0xff,0,&LAB_100c7830);
    pcStack_48 = (char *)0x0;
    pcStack_4c = "m_iszWarnSound";
    pcStack_50 = (char *)0xff;
    puStack_54 = (undefined *)0x8;
    pcStack_58 = &DAT_104f1d1c;
    puStack_5c = (undefined *)0x10092263;
    FUN_100c7780();
    puStack_5c = (undefined *)0x0;
    pcStack_60 = (char *)0x0;
    puStack_64 = (undefined *)0x4;
    uStack_68 = 0x15d0;
    pcStack_70 = local_3c;
    pcStack_6c = "m_iNumTeamMembers[0]";
    puStack_74 = (undefined *)0x1009227d;
    puVar1 = (undefined4 *)FUN_100c78d0();
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1d58,"m_iNumTeamMembers",0x15d0,4,0x40);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iCappingTeam[0]",0x16d0,4,0,&LAB_10091da0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1d94,"m_iCappingTeam",0x16d0,4,8);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iTeamInZone[0]",0x16f0,4,0,0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1dd0,"m_iTeamInZone",0x16f0,4,8);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_bBlocked[0]",0x1710,1,0,0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1e0c,"m_bBlocked",0x1710,1,8);
    puVar1 = (undefined4 *)FUN_100c78d0(local_3c,"m_iOwner[0]",0x1718,4,0,&LAB_10091d80);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104f1e48,"m_iOwner",0x1718,4,8);
    FUN_100c76e0(&DAT_104f1e84,"m_pszCapLayoutInHUD",0x17a0,0x20,0,&LAB_10091dd0);
  }
  pcStack_48 = "DT_BaseTeamObjectiveResource";
  pcStack_4c = (char *)0x1b;
  pcStack_50 = &DAT_104f186c;
  puStack_54 = (undefined *)0x10092407;
  FUN_100c7610();
  return 1;
}



undefined4 * __fastcall FUN_10092420(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  int local_4;
  
  FUN_10049070();
  local_10 = param_1 + 0x374;
  local_8 = param_1 + 0x262;
  local_c = param_1 + 0x376;
  *param_1 = C_BaseTeamObjectiveResource::vftable;
  param_1[1] = C_BaseTeamObjectiveResource::vftable;
  param_1[2] = C_BaseTeamObjectiveResource::vftable;
  param_1[3] = C_BaseTeamObjectiveResource::vftable;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  *(undefined1 *)(param_1 + 0x5e8) = 0;
  param_1[0x136] = 0;
  *(undefined1 *)((int)param_1 + 0x4d5) = 0;
  puVar4 = param_1 + 0x5d6;
  local_4 = 8;
  do {
    puVar4[-8] = 0;
    *puVar4 = 0;
    iVar3 = 8;
    puVar4[10] = 0;
    *(undefined1 *)(local_10 + 0x26a) = 0;
    *(undefined1 *)local_10 = 0;
    *(undefined1 *)local_c = 0;
    puVar4[-0x484] = 0;
    puVar1 = puVar4 + -0x434;
    puVar2 = local_8;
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
    local_c = (undefined4 *)((int)local_c + 0xff);
    local_8 = local_8 + 3;
    local_10 = (undefined4 *)((int)local_10 + 1);
    puVar4 = puVar4 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  param_1[0x332] = 0;
  param_1[0x333] = 0;
  param_1[0x334] = 0;
  param_1[0x335] = 0;
  param_1[0x336] = 0;
  param_1[0x337] = 0;
  param_1[0x338] = 0;
  param_1[0x339] = 0;
  DAT_104f1814 = param_1;
  return param_1;
}



undefined4 * __thiscall FUN_10092560(undefined4 *param_1,byte param_2)

{
  *param_1 = C_BaseTeamObjectiveResource::vftable;
  param_1[1] = C_BaseTeamObjectiveResource::vftable;
  param_1[2] = C_BaseTeamObjectiveResource::vftable;
  param_1[3] = C_BaseTeamObjectiveResource::vftable;
  DAT_104f1814 = 0;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100925b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  
  FUN_100497e0(param_2);
  if (((*(char *)(param_1 + 0x4ce) != *(char *)(param_1 + 0x4cd)) ||
      (*(int *)(param_1 + 0x4c4) != *(int *)(param_1 + 0x4c8))) &&
     (iVar1 = (**(code **)(*DAT_104f31e8 + 0x18))("controlpoint_initialized",0), iVar1 != 0)) {
    (**(code **)(*DAT_104f31e8 + 0x20))(iVar1);
  }
  if ((*(int *)(param_1 + 0x4d0) != *(int *)(param_1 + 0x4d4)) &&
     (piVar2 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("controlpoint_updateimages",0),
     piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x28))("index",0xffffffff);
    (**(code **)(*DAT_104f31e8 + 0x20))(piVar2);
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x4c4)) {
    pfVar3 = (float *)(param_1 + 0x540);
    do {
      if (*pfVar3 != pfVar3[8]) {
        pfVar3[0x47c] = *(float *)(param_1 + (iVar1 + 0x220 + (int)pfVar3[0x462] * 8) * 4) * *pfVar3
        ;
      }
      iVar1 = iVar1 + 1;
      pfVar3 = pfVar3 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x4c4));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10092690(int param_1)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int local_3c;
  undefined1 *local_38;
  int local_34;
  int local_2c;
  
  FUN_10245e20();
  local_38 = (undefined1 *)(param_1 + 0x176c);
  local_2c = param_1 + 0xdcc;
  local_3c = 0;
  pfVar7 = (float *)(param_1 + 0x172c);
  do {
    if (*pfVar7 != 0.0) {
      if (*(char *)(local_3c + 0x1704 + param_1) == '\0') {
        if (local_3c < *(int *)(param_1 + 0x4c0)) {
          fVar2 = pfVar7[-0x12];
        }
        else {
          fVar2 = 0.0;
        }
        iVar8 = *(int *)(param_1 + 0x15c4 + (local_3c + (int)fVar2 * 8) * 4);
        if (iVar8 < 1) {
LAB_100929c9:
          if ((DAT_104f2cf0 == (int *)0x0) ||
             (cVar1 = (**(code **)(*DAT_104f2cf0 + 0xa4))(pfVar7[-0x1a],local_3c), cVar1 == '\0')) {
            *pfVar7 = 0.0;
            *(undefined1 *)(local_3c + 0x176c + param_1) = 0;
          }
          else {
            fVar2 = *(float *)(param_1 + 0x87c + (local_3c + (int)pfVar7[-0x1a] * 8) * 4);
            iVar8 = 0;
            if ((_DAT_1051c8cc & 0x200) != 0) {
              iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar2 = (*(float *)(PTR_DAT_104aa844 + 0xc) - pfVar7[8]) *
                    (fVar2 / *(float *)(iVar8 * 0x10 + 0x2c + DAT_1051c8d4));
            if ((DAT_104f2cf0 != (int *)0x0) && ((char)DAT_104f2cf0[0xb] != '\0')) {
              fVar2 = fVar2 * 6.0;
            }
            *pfVar7 = fVar2 + *pfVar7;
            *(undefined1 *)(local_3c + 0x176c + param_1) = 0;
          }
        }
        else {
          iVar3 = 0;
          fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc) - pfVar7[8];
          if ((_DAT_1051c764 & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051c76c) == 1) {
            iVar3 = 1;
            if (3 < iVar8 + -1) {
              fVar5 = *(float *)(PTR_DAT_104aa844 + 0xc) - pfVar7[8];
              iVar4 = (iVar8 - 5U >> 2) + 1;
              local_34 = 3;
              iVar3 = iVar4 * 4 + 1;
              do {
                iVar4 = iVar4 + -1;
                fVar2 = fVar5 / (float)(local_34 + 2) +
                        fVar5 / (float)(local_34 + 1) +
                        fVar5 / (float)local_34 + fVar5 / (float)(local_34 + -1) + fVar2;
                local_34 = local_34 + 4;
              } while (iVar4 != 0);
            }
            if (iVar3 < iVar8) {
              iVar8 = iVar8 - iVar3;
              local_34 = iVar3;
              do {
                local_34 = local_34 + 1;
                iVar8 = iVar8 + -1;
                fVar2 = (*(float *)(PTR_DAT_104aa844 + 0xc) - pfVar7[8]) / (float)local_34 + fVar2;
              } while (iVar8 != 0);
            }
          }
          if (local_3c < *(int *)(param_1 + 0x4c0)) {
            fVar5 = pfVar7[-0x12];
          }
          else {
            fVar5 = 0.0;
          }
          if (fVar5 == pfVar7[-0x1a]) {
            *pfVar7 = *pfVar7 - fVar2;
            if (*(char *)(local_3c + 0x176c + param_1) == '\0') {
              for (iVar8 = (**(code **)(*DAT_104f319c + 0x208))(); iVar8 != -1;
                  iVar8 = (**(code **)(*DAT_104f319c + 0x20c))(iVar8)) {
                FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_team_objectiveresource.cpp"
                             ,0x158,iVar8);
                piVar6 = (int *)FUN_100579a0();
                if ((((piVar6 != (int *)0x0) && (pfVar7[-0x1a] != 0.0)) &&
                    (fVar2 = (float)(**(code **)(*piVar6 + 0x128))(), fVar2 != pfVar7[-0x1a])) &&
                   ((local_38[-0x9a8] != '\0' &&
                    (pfVar7[0x12] + 5.0 < *(float *)(PTR_DAT_104aa844 + 0xc))))) {
                  FUN_1014d6d0(local_2c,0,0);
                  *local_38 = 1;
                  pfVar7[0x12] = *(float *)(PTR_DAT_104aa844 + 0xc);
                }
                FUN_100992b0();
              }
            }
          }
          else {
            if (((*(int *)(param_1 + 0x4c0) <= local_3c) || (pfVar7[-8] != 0.0)) ||
               ((*(int *)(param_1 + 0x4c0) <= local_3c || (pfVar7[-0x12] == 0.0))))
            goto LAB_100929c9;
            *pfVar7 = fVar2 + *pfVar7;
          }
        }
      }
      piVar6 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("controlpoint_updatelayout",0);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x28))("index",local_3c);
        (**(code **)(*DAT_104f31e8 + 0x20))(piVar6);
      }
      pfVar7[8] = *(float *)(PTR_DAT_104aa844 + 0xc);
    }
    local_2c = local_2c + 0xff;
    local_38 = local_38 + 1;
    local_3c = local_3c + 1;
    pfVar7 = pfVar7 + 1;
    if (7 < local_3c) {
      (**(code **)(*(int *)(param_1 + -0xc) + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.1);
      return;
    }
  } while( true );
}



undefined4 * __thiscall FUN_10092ab0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Test_ProxyToggle_Networkable::vftable;
  param_1[1] = C_Test_ProxyToggle_Networkable::vftable;
  param_1[2] = C_Test_ProxyToggle_Networkable::vftable;
  param_1[3] = C_Test_ProxyToggle_Networkable::vftable;
  DAT_104f1ec4 = 0;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10092b00(void)

{
  if ((_DAT_104f1f98 & 1) == 0) {
    _DAT_104f1f98 = _DAT_104f1f98 | 1;
    FUN_100c78d0(&DAT_104f1f20,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_104f1f5c,"m_WithProxy",0x4c8,4,0,0);
  }
  FUN_100c7610(&DAT_104f1f5c,1,"DT_ProxyToggle_ProxiedData");
  return 1;
}



undefined ** FUN_10092b60(void)

{
  return &PTR_LAB_104aa0d4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10092bd0(void)

{
  if ((_DAT_104f2054 & 1) == 0) {
    _DAT_104f2054 = _DAT_104f2054 | 1;
    FUN_100c78d0(&DAT_104f1fa0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f1fdc,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7730(&DAT_104f2018,&DAT_103a0db8,0,0,&DAT_104f1ec8,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104f1fdc,2,"DT_ProxyToggle");
  return 1;
}



void FUN_10092c60(int *param_1)

{
  long lVar1;
  char *pcVar2;
  
  if (*param_1 < 2) {
    pcVar2 = "Test_ProxyToggle_EnsureValue: requires value parameter.";
  }
  else {
    if (DAT_104f1ec4 != 0) goto LAB_10092c8b;
    pcVar2 = "Test_ProxyToggle_EnsureValue: object doesn\'t exist on the client.";
  }
  Error(pcVar2);
LAB_10092c8b:
  pcVar2 = "";
  if (1 < *param_1) {
    pcVar2 = (char *)param_1[0x103];
  }
  lVar1 = _atol(pcVar2);
  if (*(int *)(DAT_104f1ec4 + 0x4c8) != lVar1) {
    Error("Test_ProxyToggle_EnsureValue: value (%d) doesn\'t match wanted value (%d).",
          *(int *)(DAT_104f1ec4 + 0x4c8),lVar1);
  }
  return;
}



void __thiscall FUN_10092cd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = DAT_104f2058;
  DAT_104f2058 = param_1;
  return;
}



void FUN_10092cf0(void)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_104f2058; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[2]) {
    FUN_1015a7b0(*puVar1,puVar1[1]);
  }
  return;
}



undefined ** FUN_10092d20(void)

{
  return &PTR_LAB_104aa138;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10092d30(void)

{
  if ((_DAT_104f2420 & 1) == 0) {
    _DAT_104f2420 = _DAT_104f2420 | 1;
    FUN_100c78d0(&DAT_104f2060,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f209c,"baseclass",0,0,PTR_DAT_104a97b0,&LAB_100c7870);
    FUN_10144f20(&DAT_104f20d8,"m_hPlayer",0x804,4,FUN_10145000);
    FUN_10144f50(&DAT_104f2114,"m_bEnterAnimOn",0x80c,1);
    FUN_10144f50(&DAT_104f2150,"m_bExitAnimOn",0x80d,1);
    FUN_100c7690(&DAT_104f218c,"m_vecEyeExitEndpoint",0x810,0xc,0,FUN_100c77e0);
    FUN_10144f50(&DAT_104f21c8,"m_vehicleView.bClampEyeAngles",0x89c,1);
    FUN_100c7640(&DAT_104f2204,"m_vehicleView.flPitchCurveZero",0x8a0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f2240,"m_vehicleView.flPitchCurveLinear",0x8a4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f227c,"m_vehicleView.flRollCurveZero",0x8a8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f22b8,"m_vehicleView.flRollCurveLinear",0x8ac,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f22f4,"m_vehicleView.flFOV",0x8b0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f2330,"m_vehicleView.flYawMin",0x8b4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f236c,"m_vehicleView.flYawMax",0x8b8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f23a8,"m_vehicleView.flPitchMin",0x8bc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f23e4,"m_vehicleView.flPitchMax",0x8c0,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104f209c,0xf,"DT_PropVehicleChoreoGeneric");
  return 1;
}



undefined * FUN_10092f30(void)

{
  return &DAT_104aa120;
}



void __thiscall FUN_10092f40(int param_1,undefined4 param_2)

{
  FUN_10031820(param_2);
  *(undefined4 *)(param_1 + 0x800) = *(undefined4 *)(param_1 + 0x7fc);
  return;
}



void __thiscall FUN_10092f60(int param_1,int param_2)

{
  undefined4 uVar1;
  float unaff_ESI;
  float10 fVar2;
  undefined4 uStack_18;
  undefined1 auStack_10 [16];
  
  uVar1 = (**(code **)(*(int *)(param_1 + -0x7fc) + 0x90))("vehicle_driver_eyes");
  FUN_10030f90(uVar1,auStack_10,auStack_10 + -0xc);
  fVar2 = (float10)FUN_102be220(*(undefined4 *)(param_2 + 0x10),uStack_18);
  if (fVar2 <= (float10)*(float *)(param_1 + 0xb8)) {
    if (fVar2 < (float10)*(float *)(param_1 + 0xb4)) {
      fVar2 = (float10)*(float *)(param_1 + 0xb4);
    }
  }
  else {
    fVar2 = (float10)*(float *)(param_1 + 0xb8);
  }
  *(float *)(param_2 + 0x10) = (float)(fVar2 + (float10)uStack_18);
  fVar2 = (float10)FUN_102be220(*(undefined4 *)(param_2 + 0xc),unaff_ESI);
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



undefined4 * __fastcall FUN_10093050(undefined4 *param_1)

{
  FUN_100815a0();
  param_1[0x200] = IClientVehicle::vftable;
  *param_1 = C_PropVehicleChoreoGeneric::vftable;
  param_1[1] = C_PropVehicleChoreoGeneric::vftable;
  param_1[2] = C_PropVehicleChoreoGeneric::vftable;
  param_1[3] = C_PropVehicleChoreoGeneric::vftable;
  param_1[0x132] = C_PropVehicleChoreoGeneric::vftable;
  param_1[0x200] = C_PropVehicleChoreoGeneric::vftable;
  param_1[0x201] = 0xffffffff;
  param_1[0x202] = 0xffffffff;
  param_1[0x226] = vehicleview_t::vftable;
  _memset(param_1 + 0x208,0,0x78);
  param_1[0x20a] = 0x41200000;
  param_1[0x208] = param_1;
  param_1[0x20b] = 0x42340000;
  param_1[0x20c] = 0x40a00000;
  param_1[0x20d] = 0x42340000;
  param_1[0x207] = 0;
  return param_1;
}



void __thiscall FUN_10093100(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
  return;
}



int __fastcall FUN_10093110(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return param_1 + 0x800;
}



int __fastcall FUN_10093120(int param_1)

{
  return param_1 + -0x800;
}



undefined4 __thiscall FUN_10093130(undefined4 param_1,byte param_2)

{
  FUN_100810a0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10093150(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_1003b5d0(param_2);
  uVar1 = *(uint *)(param_1 + 0x7fc);
  if (((((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) &&
      ((uVar1 = *(uint *)(param_1 + 0x800), uVar1 != 0xffffffff &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)))) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    *(undefined1 *)(param_1 + 0x856) = 0;
    uVar1 = *(uint *)(param_1 + 0x800);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    iVar2 = FUN_10040cc0();
    *(undefined4 *)(iVar3 + 0x113c) = *(undefined4 *)(iVar2 + 8);
  }
  *(undefined4 *)(param_1 + 0x830) = *(undefined4 *)(param_1 + 0x8a8);
  *(undefined1 *)(param_1 + 0x81c) = *(undefined1 *)(param_1 + 0x894);
  return;
}



undefined4 __thiscall FUN_10093250(int param_1,int param_2)

{
  uint uVar1;
  
  if (((param_2 == 0) && (uVar1 = *(uint *)(param_1 + 4), uVar1 != 0xffffffff)) &&
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) {
    return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  return 0;
}



void __thiscall
FUN_10093290(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0xffffffff) {
    if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
      uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      goto LAB_100932bd;
    }
  }
  uVar2 = 0;
LAB_100932bd:
  FUN_1015bf10(uVar2,param_3,param_4,*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),
               param_1 + 0x10,param_1 + 0x20,param_5);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10093330(void)

{
  char *pcVar1;
  
  if ((_DAT_104f2440 & 1) == 0) {
    _DAT_104f2440 = _DAT_104f2440 | 1;
    _DAT_104f2424 = "C_PropVehicleChoreoGeneric";
    _DAT_104f242c = 0;
    _DAT_104f2430 = 0;
    _DAT_104f2434 = 0;
    _DAT_104f2438 = 0;
    _DAT_104f243c = 0;
    pcVar1 = "C_PropVehicleChoreoGeneric";
    do {
      _DAT_104f2428 = pcVar1;
      pcVar1 = _DAT_104f2428 + 1;
    } while (*_DAT_104f2428 != '\0');
    _DAT_104f2428 = _DAT_104f2428 + -0x103a0ecc;
    _atexit((_func_4879 *)&LAB_10364c40);
  }
  _DAT_104aa12c = &DAT_104a5e1c;
  _DAT_104aa124 = 1;
  _DAT_104aa120 = &DAT_104aa204;
  return &DAT_104aa120;
}



undefined ** FUN_100933c0(void)

{
  return &PTR_LAB_104aa23c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100933d0(void)

{
  if ((_DAT_104f2514 & 1) == 0) {
    _DAT_104f2514 = _DAT_104f2514 | 1;
    FUN_100c78d0(&DAT_104f2460,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f249c,"baseclass",0,0,PTR_DAT_104b843c,&LAB_100c7870);
    FUN_10144f50(&DAT_104f24d8,"m_bHeadlightIsOn",0x924,1);
  }
  FUN_100c7610(&DAT_104f249c,2,"DT_PropJeep");
  return 1;
}



undefined4 * __fastcall FUN_10093450(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int local_8;
  int *local_4;
  
  FUN_10190c10();
  *param_1 = C_PropJeep::vftable;
  param_1[1] = C_PropJeep::vftable;
  param_1[2] = C_PropJeep::vftable;
  param_1[3] = C_PropJeep::vftable;
  param_1[0x132] = C_PropJeep::vftable;
  param_1[0x1f6] = C_PropJeep::vftable;
  param_1[0x240] = 0;
  param_1[0x241] = 0;
  iVar2 = 0;
  param_1[0x242] = 0;
  param_1[0x246] = 0;
  param_1[0x248] = 0;
  FUN_102c6a70("r_JeepFOV");
  cVar1 = (**(code **)(*local_4 + 8))(0x200);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  param_1[0x221] = *(undefined4 *)(iVar2 * 0x10 + 0x2c + local_8);
  return param_1;
}



void FUN_10093500(void)

{
  return;
}



void __thiscall FUN_10093510(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x44);
  return;
}



int __fastcall FUN_10093520(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return param_1 + 0x7d8;
}



int __fastcall FUN_10093530(int param_1)

{
  return param_1 + -0x7d8;
}



void __thiscall FUN_10093540(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x81c) = param_2;
  return;
}



void __fastcall FUN_10093550(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x248];
  *param_1 = C_PropJeep::vftable;
  param_1[1] = C_PropJeep::vftable;
  param_1[2] = C_PropJeep::vftable;
  param_1[3] = C_PropJeep::vftable;
  param_1[0x132] = C_PropJeep::vftable;
  param_1[0x1f6] = C_PropJeep::vftable;
  if (iVar1 != 0) {
    FUN_100ca650();
    FUN_100012f0(iVar1);
  }
  FUN_10190ac0();
  return;
}



void __fastcall FUN_100935b0(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcStack_48;
  char acStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (*(char *)(param_1 + 0x924) == '\0') {
    pcVar1 = *(char **)(param_1 + 0x920);
    if (pcVar1 != (char *)0x0) {
      pcStack_48 = (char *)0x1009368f;
      FUN_100ca650();
      pcStack_48 = pcVar1;
      FUN_100012f0();
      *(undefined4 *)(param_1 + 0x920) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x920) == 0) {
      pcStack_48 = (char *)0x60;
      iVar2 = FUN_10001310();
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        pcStack_48 = (char *)0x100935e2;
        iVar2 = FUN_100ca630();
      }
      *(int *)(param_1 + 0x920) = iVar2;
      if (iVar2 == 0) {
        return;
      }
      pcStack_48 = (char *)0x100935fb;
      FUN_100ca410();
    }
    pcStack_48 = "headlight";
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x90))();
    if (iVar2 != -1) {
      pcStack_48 = acStack_3c;
      (**(code **)(*(int *)(param_1 + 4) + 0x98))(iVar2,auStack_c);
      FUN_102bbd80(&pcStack_48,auStack_24,auStack_30,acStack_3c);
      (**(code **)(**(int **)(param_1 + 0x920) + 8))
                (auStack_18,auStack_24,auStack_30,acStack_3c,1000);
      FUN_1003ba20();
      return;
    }
  }
  FUN_1003ba20();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100936c0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar2 = 0;
  if ((_DAT_104f252c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104f2534) != 0) {
    if (((*(short *)(param_3 + 0x38) != 0) || (*(short *)(param_3 + 0x3a) != 0)) ||
       (ABS(*(float *)(param_1 + 0x10)) < 0.01)) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10) + *(float *)(param_1 + 0x140);
    }
    *(float *)(param_1 + 0x140) = fVar1;
    iVar2 = 0;
    if ((_DAT_104f261c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_104f2624) < *(float *)(param_1 + 0x140)) {
      uVar3 = (**(code **)(*(int *)(param_1 + -0x7d4) + 0x90))("vehicle_driver_eyes");
      FUN_10030f90(uVar3,auStack_c,auStack_18);
      iVar2 = 0;
      if ((_DAT_104f25a4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      FUN_1009ee60((undefined4 *)(param_3 + 0xc),auStack_18,&uStack_24,
                   *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_104f25ac));
      *(undefined4 *)(param_3 + 0xc) = uStack_24;
      *(undefined4 *)(param_3 + 0x10) = uStack_20;
      *(undefined4 *)(param_3 + 0x14) = uStack_1c;
    }
  }
  FUN_101904b0(param_2,param_3);
  return;
}



undefined4 __thiscall FUN_10093850(undefined4 param_1,byte param_2)

{
  FUN_10093550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10093870(float *param_1)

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
  
  FUN_10120c30(&local_2c,&DAT_1038f4f8);
  FUN_10120a10(param_1);
  FUN_10120470(0x42000000,0x42800000);
  fVar1 = param_1[0xe];
  iVar10 = 1;
  local_24 = *param_1 + param_1[6] * fVar1;
  local_20 = param_1[7] * fVar1 + param_1[1];
  local_1c = param_1[2] + param_1[8] * fVar1;
  (**(code **)(*DAT_104f319c + 4))(local_c,&local_24);
  FUN_10057700(-(param_1[0xe] * 16.0),param_1[0xe] * 16.0);
  fVar1 = param_1[0xe];
  fVar2 = param_1[6];
  fVar3 = *param_1;
  fStack_28 = param_1[2] + param_1[8] * fVar1;
  local_2c = param_1[7] * fVar1 + param_1[1] + local_2c;
  iVar6 = FUN_10120670(0x3c,DAT_10525530,local_c + -0x24);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000,0x3f000000);
    *(float *)(iVar6 + 0x28) = (float)fVar9;
    FUN_10057700(0xbf800000,0x3f800000);
    *(float *)(iVar6 + 0x18) = local_2c;
    *(float *)(iVar6 + 0x1c) = fStack_28;
    *(float *)(iVar6 + 0x20) = local_24;
    (*(code *)PTR_FUN_104d4da8)();
    fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41800000,0x42000000);
    *(float *)(iVar6 + 0x20) =
         (float)(((float10)param_1[0xe] + (float10)param_1[0xe]) * fVar9 +
                (float10)*(float *)(iVar6 + 0x20));
    iVar10 = (**(code **)(*DAT_104f31d8 + 8))(100,0x96);
    fVar4 = (float)iVar10;
    *(char *)(iVar6 + 0x30) = (char)(int)ROUND((fVar3 + fVar2 * fVar1 + unaff_ESI) * fVar4 + 16.0);
    *(char *)(iVar6 + 0x31) = (char)(int)ROUND(local_2c * fVar4 + 8.0);
    local_20 = (float)CONCAT22((short)((uint)iVar10 >> 0x10),in_FPUControlWord);
    *(char *)(iVar6 + 0x32) = (char)(int)ROUND(fVar4 * fStack_28);
    iVar10 = *DAT_104f31d8;
    uVar7 = FUN_10323720();
    uVar7 = FUN_10323720(uVar7);
    uVar5 = (**(code **)(iVar10 + 8))(uVar7);
    *(undefined1 *)(iVar6 + 0x33) = uVar5;
    *(undefined1 *)(iVar6 + 0x34) = 0;
    iVar10 = (**(code **)(*DAT_104f31d8 + 8))(0x10,0x18);
    *(char *)(iVar6 + 0x35) = (char)(int)ROUND((float)iVar10 * param_1[0xe]);
    iVar8 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x30);
    iVar10 = CONCAT22((short)((uint)iVar8 >> 0x10),in_FPUControlWord);
    *(char *)(iVar6 + 0x36) = (char)(int)ROUND((float)iVar8 * param_1[0xe]);
    iVar8 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    *(float *)(iVar6 + 0x24) = (float)iVar8;
    fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0000000,0x40000000);
    *(float *)(iVar6 + 0x38) = (float)fVar9;
  }
  if (iVar10 != 0) {
    FUN_101209a0();
  }
  return;
}



void FUN_10093bc0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"engine/writez",param_1,param_2,0);
  return;
}



undefined ** FUN_10093be0(void)

{
  return &PTR_LAB_104aa2f4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10093bf0(void)

{
  if ((_DAT_104f28d4 & 1) == 0) {
    _DAT_104f28d4 = _DAT_104f28d4 | 1;
    FUN_100c78d0(&DAT_104f26b8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f26f4,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104f2730,"m_flWidth",0x4d0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f276c,"m_flHeight",0x4d4,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_104f27a8,"m_fScreenFlags",0x4fc,4,0,0);
    FUN_100c78d0(&DAT_104f27e4,"m_nPanelName",0x4d8,4,0,0);
    FUN_100c78d0(&DAT_104f2820,"m_nAttachmentIndex",0x4f4,4,0,0);
    FUN_100c78d0(&DAT_104f285c,"m_nOverlayMaterial",0x4f8,4,0,0);
    FUN_10144f20(&DAT_104f2898,"m_hPlayerOwner",0x558,4,FUN_10145000);
  }
  FUN_100c7610(&DAT_104f26f4,8,"DT_VGuiScreen");
  return 1;
}



void __thiscall FUN_10093d20(int param_1,undefined4 param_2)

{
  FUN_100438b0(param_2);
  *(undefined4 *)(param_1 + 0x4f8) = *(undefined4 *)(param_1 + 0x4d0);
  *(undefined4 *)(param_1 + 0x4fc) = *(undefined4 *)(param_1 + 0x4f0);
  return;
}



uint __fastcall FUN_10093d50(int param_1)

{
  return *(uint *)(param_1 + 0x4fc) >> 2 & 1;
}



undefined1 __fastcall FUN_10093d60(int param_1)

{
  return *(undefined1 *)(param_1 + 0x509);
}



undefined4 __fastcall FUN_10093d70(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x4fc) >> 2 & 1) == 0) {
    uVar1 = FUN_100412f0();
    return uVar1;
  }
  return 4;
}



uint __fastcall FUN_10093d90(int param_1)

{
  return *(uint *)(param_1 + 0x4f8) >> 3 & 1;
}



void FUN_10093da0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
    *(undefined1 *)(param_1 + 0x142) = 0;
    param_1[0x13c] = 0;
  }
  return;
}



void FUN_10093de0(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x4dc) = param_2;
  }
  return;
}



void FUN_10093e00(int param_1)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x508) = 1;
    *(undefined4 *)(param_1 + 0x4f0) = 0;
  }
  return;
}



undefined4 FUN_10093e20(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c4a50(param_1,"MaterialImage",0x14);
  if (iVar1 == 0) {
    iVar1 = FUN_10001310(0x1e4);
    if (iVar1 != 0) {
      uVar2 = FUN_1015d4e0(0,"BitmapPanel");
      return uVar2;
    }
  }
  else {
    iVar1 = FUN_102c4a50(param_1,"MaterialButton",0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_102e6680(param_1);
      return uVar2;
    }
    iVar1 = FUN_10001310(0x290);
    if (iVar1 != 0) {
      uVar2 = FUN_1015ce50(0,"BitmapButton",&DAT_10372001);
      return uVar2;
    }
  }
  return 0;
}



void FUN_10093ec0(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp(param_1,"vguicancel");
  if (iVar1 != 0) {
    (**(code **)(*DAT_104f319c + 0x1c))(param_1);
  }
  FUN_102d1410(param_1);
  return;
}



undefined4 * __fastcall FUN_10093f00(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = C_VGuiScreen::vftable;
  param_1[1] = C_VGuiScreen::vftable;
  param_1[2] = C_VGuiScreen::vftable;
  param_1[3] = C_VGuiScreen::vftable;
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  FUN_10135e60();
  param_1[0x156] = 0xffffffff;
  param_1[0x136] = 0xffffffff;
  param_1[0x140] = 0xffffffff;
  param_1[0x13e] = 0xffffffff;
  param_1[0x141] = 0xffffffff;
  param_1[0x13b] = 0xffffffff;
  param_1[0x13a] = 0xffffffff;
  param_1[0x137] = 0;
  *(undefined1 *)(param_1 + 0x142) = 0;
  *(undefined1 *)((int)param_1 + 0x509) = 1;
  FUN_10283a30("engine/writez","VGUI textures",1);
  FUN_102838a0(param_1 + 0x143);
  return param_1;
}



void __fastcall FUN_10093fc0(undefined4 *param_1)

{
  *param_1 = C_VGuiScreen::vftable;
  param_1[1] = C_VGuiScreen::vftable;
  param_1[2] = C_VGuiScreen::vftable;
  param_1[3] = C_VGuiScreen::vftable;
  FUN_10115ec0();
  thunk_FUN_10115ec0();
  FUN_10283770();
  FUN_10283770();
  FUN_10049ab0();
  return;
}



void __thiscall FUN_10094020(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
  if ((piVar2 == (int *)0x0) || (*(int *)(param_1 + 0x4f4) < 1)) {
    FUN_10042370(param_2,param_3,param_4);
    return;
  }
  FUN_1003a8f0(1,1);
  (**(code **)(piVar2[1] + 0x98))(*(undefined4 *)(param_1 + 0x4f4),param_3,param_4);
  FUN_10037430();
  if ((*(uint *)(param_1 + 0x4fc) >> 2 & 1) == 0) {
    return;
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 800))();
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 == '\0')) {
    piVar2 = (int *)0x0;
  }
  uVar3 = FUN_10057a00(piVar2);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_vguiscreen.cpp",0xaa,uVar3);
  FUN_1005e020(param_3,1);
  FUN_100992b0();
  return;
}



void __thiscall FUN_10094110(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_10115ec0();
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | 0x40000;
  local_8 = param_1;
  FUN_10115f20(param_2,0,0,&local_8);
  iVar1 = FUN_10061f20();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x4cc) = 0;
    *(undefined4 *)(param_1 + 0x4c8) = 0;
    return;
  }
  FUN_102d0180(local_4,&param_2,param_1 + 0x4c8,param_1 + 0x4cc);
  return;
}



void __thiscall FUN_100941a0(int *param_1,float *param_2,float *param_3,float *param_4)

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
  
  pfVar5 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar2 = *pfVar5;
  fVar3 = pfVar5[1];
  fVar4 = pfVar5[2];
  uVar6 = (**(code **)(*param_1 + 0x2c))(&fStack_c,&fStack_18,0);
  FUN_102bbd80(uVar6);
  *param_4 = fVar2;
  param_4[1] = fVar3;
  param_4[2] = fVar4;
  fVar1 = (float)param_1[0x135];
  fVar2 = fVar1 * fStack_18 * -1.0 + fVar2;
  *param_2 = fVar2;
  param_2[1] = fVar1 * fStack_14 * -1.0 + fVar3;
  param_2[2] = fVar1 * fStack_10 * -1.0 + fVar4;
  fVar1 = (float)param_1[0x134];
  *param_3 = fStack_c * fVar1 + fVar2;
  param_3[1] = fStack_8 * fVar1 + param_2[1];
  param_3[2] = fVar1 * fStack_4 + param_2[2];
  return;
}



void FUN_10094270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_100941a0(local_c,local_18,local_24);
  FUN_100b9940(param_1,local_c,local_18,local_24,param_2,param_3,param_4);
  return;
}



undefined4 __thiscall FUN_100942c0(int *param_1,float *param_2)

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
  
  pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar1 = *pfVar7;
  fVar2 = *param_2;
  fVar3 = pfVar7[1];
  fVar4 = param_2[1];
  fVar5 = pfVar7[2];
  fVar6 = param_2[2];
  FUN_10046000(0,0,&fStack_c);
  if (0.0 < fStack_8 * (fVar3 - fVar4) + fStack_4 * (fVar5 - fVar6) + fStack_c * (fVar1 - fVar2)) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_10094340(int *param_1)

{
  undefined4 uVar1;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_100941a0(local_24,local_c,local_18);
  uVar1 = (**(code **)(*param_1 + 0x2c))();
  FUN_102bfde0(local_24,uVar1);
  return;
}



byte __fastcall FUN_10094380(int param_1)

{
  return ~(byte)(*(uint *)(param_1 + 0x6c) >> 5) & 1;
}



undefined4 __thiscall FUN_100943d0(undefined4 param_1,byte param_2)

{
  FUN_10093fc0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100943f0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_100497e0(param_2);
  if ((param_2 == 0) || (*(int *)(param_1 + 0x4d0) != *(int *)(param_1 + 0x4f8))) {
    uVar1 = (**(code **)(*DAT_104f3214 + 0x24))(*(undefined4 *)(param_1 + 0x4d0));
    FUN_10094110(uVar1);
    *(undefined4 *)(param_1 + 0x4d4) = 0;
  }
  if (*(int *)(param_1 + 0x4fc) != *(int *)(param_1 + 0x4f0)) {
    FUN_10283770();
    iVar2 = FUN_10098900(*(undefined4 *)(param_1 + 0x4f0));
    if (iVar2 != 0) {
      FUN_10283a30(iVar2,"VGUI textures",1);
      return;
    }
    FUN_102838a0(param_1 + 0x504);
  }
  return;
}



undefined4 __thiscall FUN_10094490(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((((*(uint *)(param_1 + 0x4fc) >> 1 & 1) != 0) && (0 < param_2)) &&
     (uVar1 = *(uint *)(param_1 + 0x48c), uVar1 != 0xffffffff)) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar2 + 0x128))();
      if (param_2 != iVar3) {
        return 0;
      }
    }
  }
  return 1;
}



void __fastcall FUN_100944f0(int param_1)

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
  
  uVar1 = *(uint *)(param_1 + 0x4d0);
  uVar8 = *(uint *)(param_1 + 0x4e4) ^ uVar1;
  *(uint *)(param_1 + 0x4e4) = uVar1;
  *(uint *)(param_1 + 0x4d4) = uVar1 & uVar8;
  *(uint *)(param_1 + 0x4d8) = ~uVar1 & uVar8;
  FUN_10245e20();
  iVar4 = FUN_10061f20();
  if ((iVar4 != 0) && (piVar5 = (int *)FUN_100579a0(), piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x230))(&local_9c);
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x234))();
    uStack_94 = *puVar6;
    uStack_90 = puVar6[1];
    uStack_8c = puVar6[2];
    FUN_102bbcf0(&uStack_94,&fStack_88);
    fStack_ac = fStack_88 * 1000.0 + fStack_a0;
    fStack_a8 = fStack_84 * 1000.0 + local_9c;
    fStack_a4 = fStack_80 * 1000.0 + fStack_98;
    FUN_10010a40(&fStack_a0,&fStack_ac);
    iStack_b0 = param_1 + -0xc;
    FUN_100941a0(auStack_70,auStack_7c,&fStack_ac);
    cVar3 = FUN_100b9940(auStack_64,auStack_70,auStack_7c,&fStack_ac,auStack_7c + -0x3c,&uStack_b4,0
                        );
    if ((cVar3 != '\0') &&
       (((((0.0 <= unaff_EBX && (0.0 <= (float)uStack_b4)) && (unaff_EBX <= 1.0)) &&
         ((float)uStack_b4 <= 1.0)) || (*(char *)(param_1 + 0x4fc) != '\0')))) {
      piVar5 = (int *)FUN_101c1910();
      (**(code **)(*piVar5 + 0x80))(iVar4);
      iVar4 = FUN_10323720();
      iVar7 = FUN_10323720();
      if ((iVar4 != *(int *)(param_1 + 0x4dc)) || (iVar7 != *(int *)(param_1 + 0x4e0))) {
        (**(code **)(*DAT_1051d8f4 + 0x108))(iVar4,iVar7);
        *(int *)(param_1 + 0x4dc) = iVar4;
        *(int *)(param_1 + 0x4e0) = iVar7;
      }
      if ((*(byte *)(param_1 + 0x4d4) & 1) != 0) {
        (**(code **)(*DAT_1051d8f4 + 0x14c))(0x6b,1);
        (**(code **)(*DAT_1051d8f4 + 0x10c))(0x6b);
      }
      if ((*(uint *)(param_1 + 0x4d4) & 0x800) != 0) {
        (**(code **)(*DAT_1051d8f4 + 0x14c))(0x6c,1);
        (**(code **)(*DAT_1051d8f4 + 0x10c))(0x6c);
      }
      if (((*(byte *)(param_1 + 0x4d8) & 1) != 0) || (*(char *)(param_1 + 0x4fc) != '\0')) {
        (**(code **)(*DAT_1051d8f4 + 0x14c))(0x6b,0);
        (**(code **)(*DAT_1051d8f4 + 0x114))(0x6b);
      }
      if ((*(uint *)(param_1 + 0x4d8) & 0x800) != 0) {
        (**(code **)(*DAT_1051d8f4 + 0x14c))(0x6c,0);
        (**(code **)(*DAT_1051d8f4 + 0x114))(0x6c);
      }
      if (*(char *)(param_1 + 0x4fc) == '\x01') {
        pcVar2 = *(code **)(*uStack_b4 + 0x1ac);
        *(undefined1 *)(param_1 + 0x4fc) = 0;
        (*pcVar2)(0xbf800000);
      }
      piVar5 = (int *)FUN_101c1910();
      (**(code **)(*piVar5 + 0x84))();
    }
  }
  return;
}



undefined4 __fastcall FUN_100947f0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x558);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10094830(void)

{
  if ((_DAT_104f28f0 & 1) == 0) {
    _DAT_104f28f0 = _DAT_104f28f0 | 1;
    DAT_104f28ec = FUN_102dc8c0("EditablePanel");
    return DAT_104f28ec;
  }
  return DAT_104f28ec;
}



void FUN_10094860(void)

{
  FUN_102e28e0("EditablePanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10094870(void)

{
  if ((_DAT_104f28f8 & 1) == 0) {
    _DAT_104f28f8 = _DAT_104f28f8 | 1;
    DAT_104f28f4 = FUN_102dc900("EditablePanel");
    return DAT_104f28f4;
  }
  return DAT_104f28f4;
}



undefined4 * __thiscall
FUN_100948a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_102e6b20(param_2,param_3,param_4);
  *param_1 = CVGuiScreenPanel::vftable;
  param_1[0x3f] = 0xffffffff;
  return param_1;
}



int * FUN_100948d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_10001310(0x100);
  if (piVar2 != (int *)0x0) {
    FUN_102e69c0(param_4,param_1);
    *piVar2 = (int)CVGuiScreenPanel::vftable;
    piVar2[0x3f] = -1;
    cVar1 = (**(code **)(*piVar2 + 0x364))(param_2,param_3);
    if (cVar1 != '\0') {
      return piVar2;
    }
    (**(code **)(*piVar2 + 0x78))(1);
  }
  return (int *)0x0;
}



undefined4 __thiscall FUN_10094940(int param_1,int param_2)

{
  if ((DAT_104f28e8 & 1) == 0) {
    DAT_104f28e8 = DAT_104f28e8 | 1;
    DAT_104f28d8 = 0xffffffff;
    DAT_104f28dc = 0xffffffff;
    DAT_104f28e0 = 0xffffffff;
    DAT_104f28e4 = 1;
  }
  if (param_2 == -1) {
    return DAT_104f28e0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_10094990(int param_1,int param_2)

{
  if ((DAT_104f28e8 & 1) == 0) {
    DAT_104f28e8 = DAT_104f28e8 | 1;
    DAT_104f28d8 = 0xffffffff;
    DAT_104f28dc = 0xffffffff;
    DAT_104f28e0 = 0xffffffff;
    DAT_104f28e4 = 1;
  }
  if (param_2 == -1) {
    return DAT_104f28d8;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_100949e0(int param_1,int param_2)

{
  if ((DAT_104f28e8 & 1) == 0) {
    DAT_104f28e8 = DAT_104f28e8 | 1;
    DAT_104f28d8 = 0xffffffff;
    DAT_104f28dc = 0xffffffff;
    DAT_104f28e0 = 0xffffffff;
    DAT_104f28e4 = 1;
  }
  if (param_2 == -1) {
    return DAT_104f28dc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_10094a30(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = -1;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_104f28d8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = -1;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_104f28d8;
        iVar1 = DAT_104f28d8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_10094b20(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10094940(param_2);
  if ((DAT_104f28e8 & 1) == 0) {
    DAT_104f28e8 = DAT_104f28e8 | 1;
    DAT_104f28d8 = -1;
    DAT_104f28dc = 0xffffffff;
    DAT_104f28e0 = 0xffffffff;
    DAT_104f28e4 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x104f28,DAT_104f28d8 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_10094b90(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_100949e0(param_2);
  if ((DAT_104f28e8 & 1) == 0) {
    DAT_104f28e8 = DAT_104f28e8 | 1;
    DAT_104f28d8 = 0xffffffff;
    DAT_104f28dc = 0xffffffff;
    DAT_104f28e0 = 0xffffffff;
    DAT_104f28e4 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_104f28d8;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_104f28e8 & 1) == 0) {
    DAT_104f28e8 = DAT_104f28e8 | 1;
    DAT_104f28d8 = 0xffffffff;
    DAT_104f28dc = 0xffffffff;
    DAT_104f28e0 = 0xffffffff;
    DAT_104f28e4 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_104f28d8;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_10094990(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_10094940(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_10094b20(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_10094940(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_10094940(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_10094cc0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_104f28e8 & 1) == 0) {
    DAT_104f28e8 = DAT_104f28e8 | 1;
    DAT_104f28d8 = 0xffffffff;
    DAT_104f28dc = 0xffffffff;
    DAT_104f28e0 = 0xffffffff;
    DAT_104f28e4 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_104f28d8;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_100949e0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_100949e0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_100949e0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_10094940(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_10094940(param_2);
    iVar4 = FUN_100949e0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_10094940(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_10094940(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __fastcall FUN_10094dc0(int param_1)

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
  undefined4 *puStack_3c;
  
  uStack_1fc = 0x10094ddc;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    uStack_1fc = 0x10094ded;
    (**(code **)(*piVar2 + 8))();
  }
  uStack_1fc = 10;
  iStack_200 = 0x10094df8;
  (**(code **)(*piVar2 + 0x50))();
  iStack_200 = 0x10094e01;
  (**(code **)(*piVar2 + 0x54))();
  iStack_200 = param_1 + 0x514;
  uStack_204 = 0x10094e11;
  (**(code **)(*piVar2 + 0x60))();
  uStack_204 = 0x10094e1a;
  FUN_1001e2e0();
  uStack_204 = *(undefined4 *)(param_1 + 0x510);
  uStack_208 = 0;
  uStack_20c = 0;
  uStack_210 = 1;
  piVar3 = (int *)(**(code **)(*piVar2 + 0xe0))();
  (**(code **)(*piVar3 + 0x28))(2);
  (**(code **)(*piStack_150 + 0x44))(4,6,&uStack_204);
  FUN_1001dff0(piVar3,4,&uStack_210);
  FUN_1001e060();
  *puStack_64 = 0;
  puStack_64[1] = 0;
  puStack_64[2] = 0;
  *puStack_5c = 0;
  puStack_5c[1] = 0;
  *puStack_3c = 0xffffffff;
  FUN_1001e0e0();
  *puStack_64 = *(undefined4 *)(param_1 + 0x4d0);
  puStack_64[1] = 0;
  puStack_64[2] = 0;
  *puStack_5c = 0x3f800000;
  puStack_5c[1] = 0;
  *puStack_3c = 0xffffffff;
  FUN_1001e0e0();
  fVar1 = *(float *)(param_1 + 0x4d4);
  *puStack_64 = *(undefined4 *)(param_1 + 0x4d0);
  puStack_64[1] = -fVar1;
  puStack_64[2] = 0;
  *puStack_5c = 0x3f800000;
  puStack_5c[1] = 0x3f800000;
  *puStack_3c = 0xffffffff;
  FUN_1001e0e0();
  fVar1 = *(float *)(param_1 + 0x4d4);
  *puStack_64 = 0;
  puStack_64[1] = -fVar1;
  puStack_64[2] = 0;
  *puStack_5c = 0;
  puStack_5c[1] = 0x3f800000;
  *puStack_3c = 0xffffffff;
  FUN_1001e0e0();
  if (cStack_154 != '\0') {
    uVar4 = FUN_1001e460(uStack_158,uStack_6c);
    FUN_1001e1c0(uStack_158,uVar4);
  }
  (**(code **)(*piStack_15c + 0x50))(uStack_6c,0,&uStack_210);
  (**(code **)(*piVar3 + 0x30))(0xffffffff,0);
  (**(code **)(*piVar2 + 0x58))();
  FUN_1001e280();
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



undefined4 __fastcall FUN_100950b0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar3 = (undefined4 *)FUN_10061f20();
  if ((puVar3 == (undefined4 *)0x0) || ((*(byte *)(param_1 + 0x4f8) & 1) == 0)) {
    return 0;
  }
  piVar4 = (int *)FUN_100579a0();
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar4 + 0x128))();
    cVar2 = FUN_10094490(uVar5);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x274))(piVar4);
      if (cVar2 != '\0') {
        uVar5 = FUN_10173660();
        cVar2 = FUN_100942c0(uVar5);
        if (cVar2 == '\0') {
          FUN_10094340();
          iVar1 = *DAT_105831a0;
          uVar5 = (**(code **)*puVar3)
                            (param_1 + 0x510,*(undefined4 *)(param_1 + 0x4c4),
                             *(undefined4 *)(param_1 + 0x4c8),*(undefined4 *)(param_1 + 0x4cc),
                             *(undefined4 *)(param_1 + 0x4d0));
          (**(code **)(iVar1 + 0x244))(uVar5);
          FUN_10094dc0();
          return 1;
        }
      }
    }
  }
  return 0;
}



int __thiscall FUN_100951a0(int *param_1,int param_2)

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
    *puVar1 = 0xffffffff;
  }
  return param_2;
}



int __thiscall FUN_10095210(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = -1;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_104f28d8;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = -1;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_104f28d8;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_10095300(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_104f28e8;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104f28d8 = -1;
      DAT_104f28dc = 0xffffffff;
      DAT_104f28e0 = 0xffffffff;
      DAT_104f28e4 = 1;
      DAT_104f28e8 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_104f28d8;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104f28d8 = -1;
      DAT_104f28dc = 0xffffffff;
      DAT_104f28e0 = 0xffffffff;
      DAT_104f28e4 = 1;
      DAT_104f28e8 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_104f28d8;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_100953a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_100949e0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_10094940(param_2);
    uVar5 = DAT_104f28e8;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f28d8 = -1;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
        DAT_104f28e8 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_104f28d8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f28d8 = -1;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
        DAT_104f28e8 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_104f28d8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f28d8 = -1;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
        DAT_104f28e8 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_100949e0(param_2);
    uVar5 = DAT_104f28e8;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f28d8 = -1;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
        DAT_104f28e8 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_104f28d8;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f28d8 = -1;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
        DAT_104f28e8 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_104f28d8;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __fastcall FUN_10095530(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_10094990(iVar2), iVar1 != iVar2)) {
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



void __thiscall FUN_100955c0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = 0xffffffff;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_104f28d8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = 0xffffffff;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_104f28d8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = 0xffffffff;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_104f28d8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = 0xffffffff;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_104f28d8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = 0xffffffff;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_104f28d8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_104f28e8 & 1) == 0) {
        DAT_104f28e8 = DAT_104f28e8 | 1;
        DAT_104f28d8 = 0xffffffff;
        DAT_104f28dc = 0xffffffff;
        DAT_104f28e0 = 0xffffffff;
        DAT_104f28e4 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_104f28d8;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_104f28e8 & 1) == 0) {
          DAT_104f28e8 = DAT_104f28e8 | 1;
          DAT_104f28d8 = 0xffffffff;
          DAT_104f28dc = 0xffffffff;
          DAT_104f28e0 = 0xffffffff;
          DAT_104f28e4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_104f28d8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_104f28e8 & 1) == 0) {
          DAT_104f28e8 = DAT_104f28e8 | 1;
          DAT_104f28d8 = 0xffffffff;
          DAT_104f28dc = 0xffffffff;
          DAT_104f28e0 = 0xffffffff;
          DAT_104f28e4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_104f28d8;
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
          if ((DAT_104f28e8 & 1) == 0) {
            DAT_104f28e8 = DAT_104f28e8 | 1;
            DAT_104f28d8 = 0xffffffff;
            DAT_104f28dc = 0xffffffff;
            DAT_104f28e0 = 0xffffffff;
            DAT_104f28e4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_104f28d8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_104f28e8 & 1) == 0) {
            DAT_104f28e8 = DAT_104f28e8 | 1;
            DAT_104f28d8 = 0xffffffff;
            DAT_104f28dc = 0xffffffff;
            DAT_104f28e0 = 0xffffffff;
            DAT_104f28e4 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_104f28d8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_10094b90(iVar1);
            if ((DAT_104f28e8 & 1) == 0) {
              DAT_104f28e8 = DAT_104f28e8 | 1;
              DAT_104f28d8 = 0xffffffff;
              DAT_104f28dc = 0xffffffff;
              DAT_104f28e0 = 0xffffffff;
              DAT_104f28e4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_104f28d8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_104f28e8 & 1) == 0) {
              DAT_104f28e8 = DAT_104f28e8 | 1;
              DAT_104f28d8 = 0xffffffff;
              DAT_104f28dc = 0xffffffff;
              DAT_104f28e0 = 0xffffffff;
              DAT_104f28e4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_104f28d8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10094cc0(iVar5);
        }
      }
      else {
        if ((DAT_104f28e8 & 1) == 0) {
          DAT_104f28e8 = DAT_104f28e8 | 1;
          DAT_104f28d8 = 0xffffffff;
          DAT_104f28dc = 0xffffffff;
          DAT_104f28e0 = 0xffffffff;
          DAT_104f28e4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_104f28d8;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_104f28e8 & 1) == 0) {
          DAT_104f28e8 = DAT_104f28e8 | 1;
          DAT_104f28d8 = 0xffffffff;
          DAT_104f28dc = 0xffffffff;
          DAT_104f28e0 = 0xffffffff;
          DAT_104f28e4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_104f28d8;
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
          cVar2 = FUN_10094b20(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_10094cc0(iVar1);
            if ((DAT_104f28e8 & 1) == 0) {
              DAT_104f28e8 = DAT_104f28e8 | 1;
              DAT_104f28d8 = 0xffffffff;
              DAT_104f28dc = 0xffffffff;
              DAT_104f28e0 = 0xffffffff;
              DAT_104f28e4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_104f28d8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_104f28e8 & 1) == 0) {
              DAT_104f28e8 = DAT_104f28e8 | 1;
              DAT_104f28d8 = 0xffffffff;
              DAT_104f28dc = 0xffffffff;
              DAT_104f28e0 = 0xffffffff;
              DAT_104f28e4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_104f28d8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10094b90(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __fastcall FUN_10095b00(int param_1)

{
  FUN_10095530();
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



void __thiscall FUN_10095b60(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100955c0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_100955c0(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_100955c0(param_2);
  return;
}



undefined4 __thiscall FUN_10095bd0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  iVar2 = FUN_100a24b0(*puVar1);
  if (iVar2 != 0) {
    piVar3 = (int *)___RTDynamicCast(iVar2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                     &C_VGuiScreen::RTTI_Type_Descriptor,0);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_100951a0(*(undefined4 *)(param_1 + 0x10));
      iVar2 = *(int *)(param_1 + 4);
      puVar1 = (undefined4 *)(**(code **)(*piVar3 + 8))();
      *(undefined4 *)(iVar2 + iVar4 * 4) = *puVar1;
    }
  }
  return 0;
}



int * FUN_10095c40(float *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  int unaff_EBX;
  float unaff_ESI;
  int *piVar7;
  float unaff_EDI;
  float fVar8;
  int *piVar9;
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
  
  local_a4 = FUN_100579a0();
  if (local_a4 == 0) {
    return (int *)0x0;
  }
  FUN_102bbcf0(param_2,&local_84);
  local_78 = local_84 * 160.0 + *param_1;
  local_74 = local_80 * 160.0 + param_1[1];
  local_70 = local_7c * 160.0 + param_1[2];
  FUN_10010a40(param_1,&local_78);
  local_9c = CVGuiScreenEnumerator::vftable;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  (**(code **)(*DAT_104f31c4 + 0x34))(0x80,param_1,0x42a00000,0,&local_9c);
  fVar8 = 2.0;
  piVar9 = (int *)0x0;
  iVar3 = iStack_a0;
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    piVar7 = (int *)0x0;
    uVar1 = *(uint *)(iStack_ac + iVar3 * 4);
    if ((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) {
      piVar7 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    if ((((((uint)piVar7[0x13f] >> 2 & 1) == 0) && (cVar4 = FUN_100942c0(param_1), cVar4 == '\0'))
        && ((*(byte *)(piVar7 + 0x13f) & 1) != 0)) &&
       (((cVar4 = FUN_10094490(param_3), cVar4 != '\0' && (*(char *)((int)piVar7 + 0x509) != '\0'))
        && ((((uint)piVar7[0x13f] >> 4 & 1) == 0 || (iVar5 = FUN_100947f0(), iVar5 == unaff_EBX)))))
       ) {
      FUN_10046000(0,0,&local_80);
      pfVar6 = (float *)(**(code **)(*piVar7 + 0x28))();
      fVar2 = (param_1[2] - pfVar6[2]) * local_78 + local_7c * (param_1[1] - pfVar6[1]) +
              local_80 * (*param_1 - *pfVar6);
      if (((0.0 <= fVar2) && (fVar2 <= 80.0)) &&
         ((cVar4 = FUN_10094270(&local_74,&uStack_b4,(int)register0x00000010 + -0xbc,
                                (int)register0x00000010 + -0xc0), cVar4 != '\0' &&
          ((((0.0 <= uStack_b4 && (0.0 <= unaff_ESI)) && (uStack_b4 <= 1.0)) &&
           ((unaff_ESI <= 1.0 && (unaff_EDI < fVar8)))))))) {
        fVar8 = unaff_EDI;
        piVar9 = piVar7;
      }
    }
  }
  FUN_101499e0();
  return piVar9;
}



void __fastcall FUN_10095ea0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10095300();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_100953a0(iVar1);
    } while (iVar1 != -1);
  }
  FUN_10095530();
  return;
}



int __thiscall FUN_10095ef0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10094a30(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_10095b60(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void FUN_10095f50(void)

{
  int iVar1;
  
  for (iVar1 = FUN_10095300(); iVar1 != -1; iVar1 = FUN_100953a0(iVar1)) {
    FUN_102c8290();
  }
  FUN_10095ea0();
  return;
}



undefined4 FUN_10095fa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  undefined4 local_4;
  
  if (param_1 != 0) {
    local_8 = param_1;
    iVar1 = FUN_10095210(&local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(DAT_104aa2d4 + 0x14 + iVar1 * 0x18);
    }
  }
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020(param_1);
  }
  if (DAT_104f31c8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_104f31c8 + 4;
  }
  FUN_102c7070(iVar1,param_1,0);
  local_8 = FUN_10003590(param_1);
  local_4 = uVar2;
  FUN_10095ef0(&local_8);
  return uVar2;
}



undefined4 __thiscall FUN_10096040(int *param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  pcVar1 = (char *)FUN_102c87e0("resfile",&DAT_10372001);
  if (*pcVar1 != '\0') {
    uVar2 = FUN_10095fa0(pcVar1);
    (**(code **)(*param_1 + 0x300))(pcVar1,0,uVar2);
  }
  iVar3 = FUN_102c7ae0("pixelswide",0xf0);
  iVar4 = FUN_102c7ae0("pixelshigh",0xa0);
  if ((iVar3 < 1) || (iVar4 < 1)) {
    return 0;
  }
  if (param_3 != (int *)0x0) {
    if ((int *)*param_3 == (int *)0x0) {
      param_1[0x3f] = -1;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)*param_3 + 8))();
      param_1[0x3f] = *piVar5;
    }
    iVar6 = ___RTDynamicCast(*param_3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_VGuiScreen::RTTI_Type_Descriptor,0);
    if (iVar6 != 0) {
      iVar7 = FUN_102c7ae0("acceptsinput",1);
      *(bool *)(iVar6 + 0x509) = iVar7 != 0;
    }
  }
  FUN_102d0130(0,0,iVar3,iVar4);
  return 1;
}



undefined ** FUN_10096130(void)

{
  return &PTR_LAB_104aa4dc;
}



void __fastcall FUN_100961d0(int *param_1)

{
  param_1[0x135] = -1;
  _memset(param_1 + 0x136,0,0x40);
  param_1[0x146] = -1;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  *(undefined1 *)(param_1 + 0x14a) = 0;
  *(undefined1 *)((int)param_1 + 0x529) = 0;
  FUN_10245e20();
  (**(code **)(*param_1 + 0x1ac))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  return;
}



void __fastcall FUN_10096240(int param_1)

{
  int *piVar1;
  
  FUN_10245e20();
  if (*(char *)(param_1 + 0x51d) != '\0') {
    if (*(int *)(param_1 + 0x4c8) == -1) {
      DevMsg("Vote ended.\n");
      piVar1 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("vote_ended",0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))("priority",6);
        (**(code **)(*DAT_104f31e8 + 0x20))(piVar1);
      }
    }
    else {
      DevMsg("New vote: %s\n",param_1 + 0x4cc);
      piVar1 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("vote_started",0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x30))("details",param_1 + 0x4cc);
        (**(code **)(*piVar1 + 0x28))(&DAT_10397410,*(undefined4 *)(param_1 + 0x50c));
        (**(code **)(*piVar1 + 0x28))("priority",6);
        (**(code **)(*DAT_104f31e8 + 0x20))(piVar1);
      }
    }
    *(undefined1 *)(param_1 + 0x51d) = 0;
    *(undefined1 *)(param_1 + 0x51c) = 1;
  }
  if (*(char *)(param_1 + 0x51c) != '\0') {
    if (*(int *)(param_1 + 0x4c8) != -1) {
      DevMsg("Vote count: %d Yes (min %d), %d No\n",*(undefined4 *)(param_1 + 0x510),
             *(undefined4 *)(param_1 + 0x518),*(undefined4 *)(param_1 + 0x514));
      piVar1 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("vote_changed",0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))("yesVotes",*(undefined4 *)(param_1 + 0x510));
        (**(code **)(*piVar1 + 0x28))("noVotes",*(undefined4 *)(param_1 + 0x514));
        (**(code **)(*piVar1 + 0x28))("votesNeeded",*(undefined4 *)(param_1 + 0x518));
        (**(code **)(*piVar1 + 0x28))("priority",6);
        (**(code **)(*DAT_104f31e8 + 0x20))(piVar1);
      }
    }
    *(undefined1 *)(param_1 + 0x51c) = 0;
  }
  (**(code **)(*(int *)(param_1 + -0xc) + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 0.5);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10096410(void)

{
  if ((_DAT_104f2b08 & 1) == 0) {
    _DAT_104f2b08 = _DAT_104f2b08 | 1;
    FUN_100c78d0(&DAT_104f2928,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f2964,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c78d0(&DAT_104f29a0,"m_activeIssueIndex",0x4d4,4,0,&LAB_10096140);
    FUN_100c76e0(&DAT_104f29dc,"m_currentVoteDetails",0x4d8,0x40,0,&LAB_100c7830);
    FUN_100c78d0(&DAT_104f2a18,"m_onlyTeamToVote",0x518,4,0,0);
    FUN_100c78d0(&DAT_104f2a54,"m_votesYes",0x51c,4,0,&LAB_10096170);
    FUN_100c78d0(&DAT_104f2a90,"m_votesNo",0x520,4,0,&LAB_100961a0);
    FUN_100c78d0(&DAT_104f2acc,"m_votesNeeded",0x524,4,0,0);
  }
  FUN_100c7610(&DAT_104f2964,7,"DT_VoteController");
  return 1;
}



undefined4 * __fastcall FUN_10096530(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_10049070();
  param_1[0x132] = CGameEventListener::vftable;
  param_1[0x133] = 0x2a;
  puVar1 = param_1 + 0x132;
  *param_1 = C_VoteController::vftable;
  param_1[1] = C_VoteController::vftable;
  param_1[2] = C_VoteController::vftable;
  param_1[3] = C_VoteController::vftable;
  *puVar1 = C_VoteController::vftable;
  param_1[0x135] = 0xffffffff;
  _memset(param_1 + 0x136,0,0x40);
  param_1[0x146] = 0xffffffff;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  *(undefined1 *)(param_1 + 0x14a) = 0;
  *(undefined1 *)((int)param_1 + 0x529) = 0;
  *(undefined1 *)(param_1 + 0x134) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(puVar1,"vote_created",0);
  *(undefined1 *)(param_1 + 0x134) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(puVar1,"vote_passed",0);
  *(undefined1 *)(param_1 + 0x134) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(puVar1,"vote_failed",0);
  *(undefined1 *)(param_1 + 0x134) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(puVar1,"vote_cast_yes",0);
  *(undefined1 *)(param_1 + 0x134) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(puVar1,"vote_cast_no",0);
  return param_1;
}



void FUN_10096640(void)

{
  FUN_10096800();
  return;
}



void __fastcall FUN_10096650(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x132;
  *param_1 = C_VoteController::vftable;
  param_1[1] = C_VoteController::vftable;
  param_1[2] = C_VoteController::vftable;
  param_1[3] = C_VoteController::vftable;
  *puVar1 = C_VoteController::vftable;
  *puVar1 = CGameEventListener::vftable;
  param_1[0x133] = 0xd;
  if (*(char *)(param_1 + 0x134) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
    *(undefined1 *)(param_1 + 0x134) = 0;
  }
  *puVar1 = IGameEventListener2::vftable;
  FUN_10049ab0();
  return;
}



void FUN_100966b0(int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_vote_controller.cpp",0xae,0);
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  if (pcVar2 == (char *)0x0) {
    FUN_100992b0();
    return;
  }
  iVar3 = thunk_FUN_100579a0();
  if (iVar3 != 0) {
    iVar3 = __stricmp(pcVar2,"vote_created");
    if (iVar3 == 0) {
      pcVar2 = "Vote.Created";
    }
    else {
      iVar3 = __stricmp(pcVar2,"vote_failed");
      if (iVar3 == 0) {
        pcVar2 = "Vote.Failed";
      }
      else {
        iVar3 = __stricmp(pcVar2,"vote_passed");
        if (iVar3 == 0) {
          pcVar2 = "Vote.Passed";
        }
        else {
          cVar1 = FUN_1000bfc0(pcVar2,"vote_cast_no");
          if (cVar1 == '\0') {
            cVar1 = FUN_1000bfc0(pcVar2,"vote_cast_yes");
            if (cVar1 == '\0') goto LAB_100967a4;
            pcVar2 = "Vote.Cast.Yes";
          }
          else {
            pcVar2 = "Vote.Cast.No";
          }
        }
      }
    }
    FUN_1014d6d0(pcVar2,0,0);
  }
LAB_100967a4:
  FUN_100992b0();
  return;
}



undefined4 __thiscall FUN_10096800(undefined4 param_1,byte param_2)

{
  FUN_10096650();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined ** FUN_10096820(void)

{
  return &PTR_LAB_104aa518;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10096830(void)

{
  if ((_DAT_104f2ba0 & 1) == 0) {
    _DAT_104f2ba0 = _DAT_104f2ba0 | 1;
    FUN_100c78d0(&DAT_104f2b28,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f2b64,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_104f2b64,1,"DT_WaterBullet");
  return 1;
}



void __fastcall FUN_100968a0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  float10 extraout_ST0;
  float10 fVar12;
  int iStack_30;
  int iStack_2c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar2 = *pfVar7 - (float)param_1[0x1f7];
  fVar3 = pfVar7[1] - (float)param_1[0x1f8];
  fVar4 = pfVar7[2] - (float)param_1[0x1f9];
  (*(code *)PTR_FUN_104d4da8)();
  iStack_2c = FUN_10323720();
  if (iStack_2c < 1) {
    iStack_2c = 1;
  }
  iStack_30 = 0;
  if (0 < iStack_2c) {
    fVar1 = (float)(extraout_ST0 / (float10)iStack_2c);
    do {
      iVar8 = FUN_10144ec0();
      fStack_c = (float)iVar8 * 3.051851e-05 * 5.0 - 2.5;
      iVar8 = FUN_10144ec0();
      fStack_8 = (float)iVar8 * 3.051851e-05 * 5.0 - 2.5;
      iVar8 = FUN_10144ec0();
      pfVar7 = &fStack_18;
      fVar5 = (float)iStack_30;
      fStack_18 = (float)param_1[0x1f7] + fVar2 * fVar1 * fVar5 + fStack_c;
      fStack_14 = fVar3 * fVar1 * fVar5 + (float)param_1[0x1f8] + fStack_8;
      fStack_10 = (float)param_1[0x1f9] + fVar5 * fVar4 * fVar1 +
                  ((float)iVar8 * 3.051851e-05 * 5.0 - 2.5);
      uVar9 = FUN_10120460("effects/bubble");
      iVar8 = FUN_10120670(0x3c,uVar9,pfVar7);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x2c) = 0;
        fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
        *(float *)(iVar8 + 0x28) = (float)fVar12;
        *(undefined4 *)(iVar8 + 0x24) = 0;
        *(undefined4 *)(iVar8 + 0x38) = 0;
        uVar6 = (**(code **)(*DAT_104f31d8 + 8))(0x80,0xff);
        *(undefined1 *)(iVar8 + 0x30) = uVar6;
        *(undefined1 *)(iVar8 + 0x31) = uVar6;
        *(undefined1 *)(iVar8 + 0x32) = uVar6;
        *(undefined1 *)(iVar8 + 0x33) = 0xff;
        *(undefined1 *)(iVar8 + 0x34) = 0;
        uVar6 = (**(code **)(*DAT_104f31d8 + 8))(1,2);
        *(undefined1 *)(iVar8 + 0x35) = uVar6;
        *(undefined1 *)(iVar8 + 0x36) = uVar6;
        *(float *)(iVar8 + 0x18) = fVar2 * 64.0;
        *(float *)(iVar8 + 0x1c) = fVar3 * 64.0;
        *(float *)(iVar8 + 0x20) = fVar4 * 64.0 + 32.0;
      }
      pfVar7 = &fStack_18;
      uVar9 = FUN_10120460("effects/splash2");
      iVar8 = FUN_10120670(0x3c,uVar9,pfVar7);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x2c) = 0;
        *(undefined4 *)(iVar8 + 0x28) = 0x3e4ccccd;
        iVar10 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar8 + 0x24) = (float)iVar10;
        iVar10 = (**(code **)(*DAT_104f31d8 + 8))(0xfffffffc,4);
        *(float *)(iVar8 + 0x38) = (float)iVar10;
        uVar6 = (**(code **)(*DAT_104f31d8 + 8))(200,0xff);
        *(undefined1 *)(iVar8 + 0x30) = uVar6;
        *(undefined1 *)(iVar8 + 0x31) = uVar6;
        *(undefined1 *)(iVar8 + 0x32) = uVar6;
        *(undefined1 *)(iVar8 + 0x33) = 0x80;
        *(undefined1 *)(iVar8 + 0x34) = 0;
        *(undefined1 *)(iVar8 + 0x35) = 2;
        *(undefined1 *)(iVar8 + 0x36) = 8;
        *(float *)(iVar8 + 0x18) = fVar2 * 64.0;
        *(float *)(iVar8 + 0x1c) = fVar3 * 64.0;
        *(float *)(iVar8 + 0x20) = fVar4 * 64.0 + 32.0;
      }
      iStack_30 = iStack_30 + 1;
    } while (iStack_30 < iStack_2c);
  }
  piVar11 = (int *)(**(code **)(*param_1 + 0x28))();
  param_1[0x1f7] = *piVar11;
  param_1[0x1f8] = piVar11[1];
  param_1[0x1f9] = piVar11[2];
  FUN_10031a30();
  return;
}



undefined4 * __thiscall FUN_10096bb0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_WaterBullet::vftable;
  param_1[1] = C_WaterBullet::vftable;
  param_1[2] = C_WaterBullet::vftable;
  param_1[3] = C_WaterBullet::vftable;
  param_1[0x132] = C_WaterBullet::vftable;
  if (param_1[0x1f6] != 0) {
    FUN_101209a0();
  }
  FUN_1003bf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10096c80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = param_2;
  FUN_10037c70(param_2);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_10120c30(&param_2,"FX_Bubble");
    iVar1 = *piVar2;
    if (iVar1 != *(int *)(param_1 + 2000)) {
      if (iVar1 != 0) {
        FUN_10120400();
      }
      if (*(int *)(param_1 + 2000) != 0) {
        FUN_101209a0();
      }
      *(int *)(param_1 + 2000) = iVar1;
    }
    if (param_2 != 0) {
      FUN_101209a0();
    }
    uVar3 = (**(code **)(*(int *)(param_1 + -8) + 0x28))();
    FUN_10120a10(uVar3);
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -8) + 0x28))();
    *(undefined4 *)(param_1 + 0x7d4) = *puVar4;
    *(undefined4 *)(param_1 + 0x7d8) = puVar4[1];
    *(undefined4 *)(param_1 + 0x7dc) = puVar4[2];
  }
  return;
}



undefined ** FUN_10096d30(void)

{
  return &PTR_LAB_104aa550;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10096d40(void)

{
  if ((_DAT_104f2cb0 & 1) == 0) {
    _DAT_104f2cb0 = _DAT_104f2cb0 | 1;
    FUN_100c78d0(&DAT_104f2bc0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f2bfc,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104f2c38,"m_flCheapWaterStartDistance",0x4c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f2c74,"m_flCheapWaterEndDistance",0x4cc,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_104f2bfc,3,"DT_WaterLODControl");
  return 1;
}



void __fastcall FUN_10096df0(int param_1)

{
  (**(code **)(*DAT_1051dfc0 + 0x40))(*(undefined4 *)(param_1 + 0x4c0));
  (**(code **)(*DAT_1051dfc0 + 0x44))(*(undefined4 *)(param_1 + 0x4c4));
  return;
}



undefined4 __thiscall FUN_10096e90(int param_1,undefined4 *param_2)

{
  if (*(char *)(param_1 + 4) == '\0') {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
  return 1;
}



void __thiscall FUN_10096eb0(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x5c) + 4))(param_2);
  return;
}



void __thiscall
FUN_10096ed0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  (**(code **)**(undefined4 **)(param_1 + 0x5c))(param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



void __thiscall FUN_10096f10(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return;
}



void __thiscall
FUN_10096f20(int param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5,
            int param_6,int param_7)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(float *)(param_1 + 0x14) = param_4;
  *(float *)(param_1 + 0x18) = param_5;
  if (param_4 < 0.0) {
    return;
  }
  if ((((param_4 <= 1.0) && (0.0 <= param_5)) && (param_5 <= 1.0)) &&
     ((param_6 != 0 && (param_7 != 0)))) {
    *(int *)(param_1 + 0x2c) = param_6;
    *(int *)(param_1 + 0x30) = param_7;
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0x1c) + 4);
    *(int *)(param_1 + 8) = iVar2;
    if (-1 < iVar2) {
      pfVar1 = (float *)(param_1 + 0x20);
      FUN_100222b0(iVar2 * 0x30 + *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0x18) + 0x52c),pfVar1
                  );
      pfVar3 = (float *)(**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0x18) + 4) + 4))()
      ;
      *pfVar1 = *pfVar1 - *pfVar3;
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - pfVar3[1];
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - pfVar3[2];
      *(undefined1 *)(param_1 + 4) = 1;
      return;
    }
  }
  return;
}



void __thiscall FUN_10097010(int param_1,float param_2)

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
      fVar2 = (float10)FUN_10061980(fVar1);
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



undefined4 * __thiscall FUN_10097090(undefined4 *param_1,byte param_2)

{
  *param_1 = CWeightShifter::vftable;
  FUN_100012f0(param_1[0x17]);
  *param_1 = ILowerBodyObserver::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100970d0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_10001310(0x38);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    _AssertValidReadWritePtr(0,1);
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  puVar2[3] = 0;
  puVar2[4] = 0;
  *puVar2 = CWeightDropper::vftable;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  puVar2[6] = 0;
  puVar2[2] = 0xffffffff;
  puVar2[7] = 0;
  puVar2[0xd] = uVar1;
  *(undefined4 **)(param_1 + 0x5c) = puVar2;
  _AssertValidReadWritePtr(puVar2,1);
  return;
}



void __thiscall FUN_10097130(int param_1,int *param_2)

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
    puVar5 = (undefined4 *)FUN_1005ff30(auStack_10,uVar4,uVar6,fVar9);
    iVar1 = *param_2;
    *(undefined4 *)(param_1 + 0x18) = *puVar5;
    *(undefined4 *)(param_1 + 0x1c) = puVar5[1];
    pcVar2 = *(code **)(iVar1 + 0x24);
    *(undefined4 *)(param_1 + 0x20) = puVar5[2];
    uVar6 = uVar8;
    fVar9 = fVar10;
    uVar4 = (*pcVar2)(uVar8,fVar10);
    puVar5 = (undefined4 *)FUN_1005fed0(auStack_10,uVar4,uVar6,fVar9);
    *(undefined4 *)(param_1 + 8) = *puVar5;
    *(undefined4 *)(param_1 + 0xc) = puVar5[1];
    *(undefined4 *)(param_1 + 0x10) = puVar5[2];
    *(undefined4 *)(param_1 + 0x14) = puVar5[3];
    uVar6 = uVar8;
    fVar9 = fVar10;
    uVar4 = (**(code **)(*param_2 + 0x28))(uVar8,fVar10);
    puVar5 = (undefined4 *)FUN_1005ff30(auStack_10,uVar4,uVar6,fVar9);
    iVar1 = *param_2;
    *(undefined4 *)(param_1 + 0x50) = *puVar5;
    *(undefined4 *)(param_1 + 0x54) = puVar5[1];
    pcVar2 = *(code **)(iVar1 + 0x28);
    *(undefined4 *)(param_1 + 0x58) = puVar5[2];
    uVar6 = (*pcVar2)(uVar8,fVar10);
    puVar5 = (undefined4 *)FUN_1005fed0(auStack_10,uVar6,uVar8,fVar10);
    *(undefined4 *)(param_1 + 0x40) = *puVar5;
    *(undefined4 *)(param_1 + 0x44) = puVar5[1];
    *(undefined4 *)(param_1 + 0x48) = puVar5[2];
    *(undefined4 *)(param_1 + 0x4c) = puVar5[3];
  }
  return;
}



void __thiscall FUN_10097240(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float unaff_ESI;
  float10 fVar5;
  
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 4);
  fVar2 = *(float *)((int)param_3 + 8 + iVar3 * 0xc);
  pfVar1 = (float *)((int)param_3 + iVar3 * 0xc);
  fVar5 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (*pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1] + fVar2 * fVar2);
  param_3 = (float)fVar5;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x5c) + 8))(&param_3);
  if (cVar4 == '\0') {
    fVar5 = (float10)FUN_10061ff0(8,"start_stop_lowest_knee_bend_percentage");
    param_2 = (float)((fVar5 - ((float10)1 - fVar5) *
                               ((float10)*(float *)(param_1 + 0x60) - (float10)1)) *
                     (float10)unaff_ESI);
  }
  (*(code *)PTR_FUN_104d4da8)();
  *pfVar1 = param_2 * *pfVar1;
  pfVar1[1] = pfVar1[1] * param_2;
  pfVar1[2] = param_2 * pfVar1[2];
  return;
}



void __thiscall FUN_100972f0(int param_1,undefined4 param_2,int param_3)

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
  local_3c = (float)FUN_1005fdd0(param_2,&local_40);
  iVar1 = *(int *)(iVar1 + 4);
  cVar3 = (**(code **)(*piVar7 + 0x14))(&local_2c);
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*piVar7 + 0x18))(local_38);
    if (cVar3 != '\0') {
      puVar4 = (undefined4 *)FUN_1005fed0(auStack_18,unaff_EBX,iVar1,unaff_EBP);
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
      FUN_10060830(&fStack_30,uVar5,0xffffffff,unaff_EBX,unaff_EBP);
      FUN_1005ff30(&fStack_24,unaff_EBX,iVar1,unaff_EBP);
      fVar13 = (float10)FUN_10061ff0(4,"weight_shift_percent");
      pcVar2 = *(code **)(*piVar7 + 0x28);
      *(float *)(param_1 + 0x34) =
           (float)(((float10)fStack_30 - (float10)fStack_24) * fVar13 + (float10)fStack_24);
      *(float *)(param_1 + 0x38) =
           (float)((float10)fStack_20 + ((float10)local_2c - (float10)fStack_20) * fVar13);
      *(float *)(param_1 + 0x3c) =
           (float)(((float10)fStack_28 - (float10)fStack_1c) * fVar13 + (float10)fStack_1c);
      piVar6 = (int *)(*pcVar2)(local_3c == 0.0);
      fVar13 = (float10)(**(code **)(*piVar6 + 0x2c))();
      fVar14 = (float10)FUN_10061ff0(4,"min_pelvis_lift");
      fVar15 = (float10)FUN_10061ff0(4,"max_pelvis_lift");
      fVar16 = (float10)FUN_10061ff0(4,"min_pelvis_lift_angle");
      local_3c = (float)fVar16;
      fVar16 = (float10)FUN_10061ff0(4,"max_pelvis_lift_angle");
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
        FUN_10062f10(4,pcVar10,iVar12);
        fVar13 = (float10)FUN_10061980(fVar17);
        iVar12 = iVar12 + 1;
        *pfVar9 = (float)(((float10)pfVar11[7] - (float10)*pfVar11) * fVar13 + (float10)*pfVar11);
        pfVar9 = pfVar9 + 1;
        pfVar11 = pfVar11 + 1;
      } while (iVar12 < 3);
    }
  }
  return;
}



undefined4 * FUN_10097570(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(100);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = CWeightShifter::vftable;
  puVar1[0x18] = 0;
  puVar1[0x17] = 0;
  return puVar1;
}



void FUN_100975a0(void)

{
  if (DAT_104f2cec != (undefined4 *)0x0) {
    (**(code **)*DAT_104f2cec)(1);
  }
  DAT_104f2cec = (undefined4 *)0x0;
  return;
}



undefined ** FUN_100975f0(void)

{
  return &PTR_LAB_104aa5ec;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10097600(void)

{
  if ((_DAT_104f2ff0 & 1) == 0) {
    _DAT_104f2ff0 = _DAT_104f2ff0 | 1;
    FUN_100c78d0(&DAT_104f2d20,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_104f2d5c,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7640(&DAT_104f2d98,"m_flWaveHeight",0x4c8,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_104f2dd4,"m_WorldMins",0x4cc,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_104f2e10,"m_WorldMaxs",0x4d8,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_104f2e4c,"m_bStartDark",0x4e4,1,0,0);
    FUN_100c7640(&DAT_104f2e88,"m_flMaxOccludeeArea",0x4e8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f2ec4,"m_flMinOccluderArea",0x4ec,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f2f00,"m_flMaxPropScreenSpaceWidth",0x4f4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_104f2f3c,"m_flMinPropScreenSpaceWidth",0x4f0,4,0,FUN_100c77d0);
    FUN_100c76e0(&DAT_104f2f78,"m_iszDetailSpriteMaterial",0x4f9,0x100,0,&LAB_100c7830);
    FUN_100c78d0(&DAT_104f2fb4,"m_bColdWorld",0x4f8,1,0,0);
  }
  FUN_100c7610(&DAT_104f2d5c,0xb,"DT_World");
  return 1;
}



void __thiscall FUN_10097790(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  FUN_10003580();
  FUN_100c9a40();
  FUN_10045fa0(param_2,param_3);
  return;
}



void FUN_100977c0(void)

{
  FUN_1000b870();
  FUN_10047910();
  return;
}



void __thiscall FUN_100977e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    (**(code **)(*(int *)PTR_PTR_104ba114 + 4))(0,1);
    if (*(char *)(param_1 + 0x4dc) != '\0') {
      uStack_28 = 0xff00;
      uStack_30 = 0x2000a00;
      uStack_2c = 0x11;
      for (iVar1 = (**(code **)(*DAT_104f319c + 0x208))(); iVar1 != -1;
          iVar1 = (**(code **)(*DAT_104f319c + 0x20c))(iVar1)) {
        FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_world.cpp",0x72,iVar1);
        piVar2 = (int *)FUN_10169d70();
        (**(code **)(*piVar2 + 0x10))(&uStack_30);
        FUN_100992b0();
      }
    }
    (**(code **)(*DAT_104f319c + 0x160))((int)register0x00000010 + -0x38);
    (**(code **)(*DAT_104f31b8 + 0x7c))
              (*(undefined4 *)(param_1 + 0x4e8),*(undefined4 *)(param_1 + 0x4ec));
  }
  return;
}



void FUN_10097900(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(2,"sprites/zerogxplode.vmt",param_1,param_2,&DAT_104f2ce0);
  FUN_10135910(2,"sprites/WXplo1.vmt",param_1,param_2,&DAT_104f2cd8);
  FUN_10135910(2,"sprites/steam1.vmt",param_1,param_2,&DAT_104f2cdc);
  FUN_10135910(2,"sprites/bubble.vmt",param_1,param_2,&DAT_104f2cd4);
  FUN_10135910(2,"sprites/bloodspray.vmt",param_1,param_2,&DAT_104f2ccc);
  FUN_10135910(2,"sprites/blood.vmt",param_1,param_2,&DAT_104f2cd0);
  FUN_10135910(2,"sprites/laserbeam.vmt",param_1,param_2,&DAT_104f2ce8);
  FUN_10135910(2,"sprites/laserdot.vmt",param_1,param_2,&DAT_104f2ce4);
  return;
}



void FUN_100979c0(void)

{
  undefined4 uVar1;
  
  FUN_1000b870();
  FUN_100c9b80();
  FUN_10003c20();
  FUN_100c9d20();
  FUN_101f3270();
  uVar1 = (**(code **)(*DAT_104f2cf0 + 0x88))();
  FUN_10181be0(DAT_104f31c8,uVar1);
  return;
}



void __fastcall FUN_10097a00(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10097a05. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x7c))();
  return;
}



undefined4 FUN_10097a10(void)

{
  return DAT_104f2cec;
}



void FUN_10097a20(void)

{
  FUN_100977c0();
  return;
}



undefined4 * __thiscall FUN_10097a30(undefined4 *param_1,byte param_2)

{
  *param_1 = C_World::vftable;
  param_1[1] = C_World::vftable;
  param_1[2] = C_World::vftable;
  param_1[3] = C_World::vftable;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10097a70(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10040bd0(0x600);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_104f2cec = (undefined4 *)0x0;
    return;
  }
  FUN_10049070();
  *puVar1 = C_World::vftable;
  puVar1[1] = C_World::vftable;
  puVar1[2] = C_World::vftable;
  puVar1[3] = C_World::vftable;
  DAT_104f2cec = puVar1;
  return;
}



void __thiscall FUN_10097ac0(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x344) = param_2;
    piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 0xc))();
    (**(code **)(*piVar1 + 0x34))(0);
    *(undefined4 *)(param_1 + 0x344) = 0;
  }
  return;
}



undefined4 * __thiscall FUN_10097b00(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  *param_1 = CCamoMaterialProxy::vftable;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    piVar1 = (int *)(*(code *)**(undefined4 **)param_1[3])();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))(0);
    }
  }
  FUN_100012f0(param_1[1]);
  FUN_100012f0(param_1[5]);
  *param_1 = IMaterialProxy::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_10097b60(int param_1,float *param_2,undefined4 param_3,int param_4,float *param_5,float *param_6
            ,float *param_7,float *param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar4 = (float *)(*(int *)(param_1 + 0x14) + param_4 * 0xc);
  local_18 = *param_6 * *pfVar4 + *param_5;
  local_14 = pfVar4[1] * param_6[1] + param_5[1];
  local_10 = pfVar4[2] * param_6[2] + param_5[2];
  local_24 = *param_10 + *param_9 * local_10 + *param_8 * local_18 + *param_7 * local_14;
  local_20 = param_8[1] * local_18 + param_7[1] * local_14 + param_9[1] * local_10 + param_10[1];
  local_1c = param_10[2] + param_9[2] * local_10 + param_7[2] * local_14 + param_8[2] * local_18;
  pfVar4 = (float *)FUN_10173660();
  fVar1 = local_24 - *pfVar4;
  fVar2 = local_20 - pfVar4[1];
  fVar3 = local_1c - pfVar4[2];
  (*(code *)PTR_FUN_104d4da8)();
  fStack_c = local_18 + fVar1 * 57016.32;
  fStack_8 = fVar2 * 57016.32 + local_14;
  fStack_4 = fVar3 * 57016.32 + local_10;
  (**(code **)(*DAT_104f319c + 8))(&local_24,&fStack_c,param_2,param_3);
  fVar5 = (float10)FUN_10324df0();
  fStack_4 = (float)fVar5;
  *param_2 = (float)fVar5;
  fVar6 = (float10)FUN_10324df0();
  param_2[1] = (float)fVar6;
  fVar7 = (float10)FUN_10324df0();
  param_2[2] = (float)fVar7;
  fVar5 = (float10)1;
  if (fVar5 < (float10)fStack_4) {
    *param_2 = (float)fVar5;
  }
  if (fVar5 < (float10)(float)fVar6) {
    param_2[1] = (float)fVar5;
  }
  if (fVar5 < fVar7) {
    param_2[2] = (float)fVar5;
    return;
  }
  return;
}



void __thiscall FUN_10097d10(int param_1,undefined4 param_2,int *param_3)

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
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x344) + 0x28))();
    uStack_f3c = *puVar4;
    uStack_f38 = puVar4[1];
    uStack_f34 = puVar4[2];
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x344) + 0x2c))();
    uStack_f54 = *puVar4;
    uStack_f50 = puVar4[1];
    uStack_f4c = puVar4[2];
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x344) + 0x104))();
    fStack_f74 = *pfVar5;
    fStack_f70 = pfVar5[1];
    fStack_f6c = pfVar5[2];
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x344) + 0x108))();
    fStack_f60 = *pfVar5;
    fStack_f5c = pfVar5[1];
    fStack_f58 = pfVar5[2];
    FUN_102bbd80(&uStack_f54,auStack_f18,auStack_f0c,auStack_f24);
    fStack_f48 = fStack_f60 - fStack_f74;
    iVar9 = 0;
    fStack_f44 = fStack_f5c - fStack_f70;
    fStack_f40 = fStack_f58 - fStack_f6c;
    if (0 < *(int *)(param_1 + 0x18)) {
      puVar8 = auStack_f0c + 0xd;
      pfVar5 = afStack_c00;
      do {
        FUN_10097b60(pfVar5,&fStack_f30,iVar9,&fStack_f74,&fStack_f48,auStack_f18,auStack_f0c,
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



void FUN_10098030(undefined4 param_1,undefined4 param_2)

{
  FUN_10097d10(param_1,param_2);
  return;
}



void __fastcall FUN_10098050(int *param_1)

{
  (**(code **)(*param_1 + 0x44))();
  FUN_10323720();
  return;
}



bool __fastcall FUN_10098060(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x48))();
  return iVar1 != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10098070(void)

{
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if ((_DAT_104f3174 & 1) == 0) {
    _DAT_104f3174 = _DAT_104f3174 | 1;
    uVar1 = (**(code **)(*DAT_10580c6c + 0x2c))
                      ("cl_updaterate",0,&ConCommandBase::RTTI_Type_Descriptor,
                       &ConVar_ServerBounded::RTTI_Type_Descriptor,0);
    DAT_104f3170 = (int *)___RTDynamicCast(uVar1);
  }
  if (DAT_104f3170 == (int *)0x0) {
    return (float10)0.1;
  }
  fVar2 = (float10)(**(code **)(*(int *)PTR_DAT_104aa6c4 + 0x44))();
  fVar3 = (float10)(**(code **)(*(int *)PTR_DAT_104aa6c0 + 0x44))();
  fVar4 = (float10)(**(code **)(*DAT_104f3170 + 0x44))();
  if ((float10)(float)fVar3 / fVar4 < (float10)(float)fVar2) {
                    // WARNING: Could not recover jumptable at 0x10098107. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar2 = (float10)(**(code **)(*(int *)PTR_DAT_104aa6c4 + 0x44))();
    return fVar2;
  }
  fVar2 = (float10)(**(code **)(*(int *)PTR_DAT_104aa6c0 + 0x44))();
  fVar3 = (float10)(**(code **)(*DAT_104f3170 + 0x44))();
  return (float10)(float)fVar2 / fVar3;
}



void FUN_10098140(void)

{
  FUN_102c61e0();
  return;
}



void FUN_10098150(void)

{
  FUN_102c61a0();
  return;
}



float10 __fastcall FUN_10098160(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + *(int *)(param_1 + 0x1c));
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_10098190(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_104f3000 != '\0') {
    return (float10)0;
  }
  if ((_DAT_104f317c & 1) == 0) {
    _DAT_104f317c = _DAT_104f317c | 1;
    uVar2 = (**(code **)(*DAT_10580c6c + 0x2c))
                      ("sv_client_predict",0,&ConCommandBase::RTTI_Type_Descriptor,
                       &ConVar::RTTI_Type_Descriptor,0);
    DAT_104f3178 = ___RTDynamicCast(uVar2);
  }
  iVar4 = DAT_104f3178;
  if (DAT_104f3178 != 0) {
    iVar3 = 0;
    if ((*(uint *)(DAT_104f3178 + 0x14) & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar1 = DAT_104f3178;
    if (*(int *)((iVar3 + 3) * 0x10 + *(int *)(iVar4 + 0x1c)) != -1) {
      iVar4 = 0;
      if ((*(uint *)(DAT_104f3178 + 0x14) & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar4 * 0x10 + 0x2c + *(int *)(iVar1 + 0x1c));
    }
  }
  iVar4 = 0;
  if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar4 * 0x10 + 0x2c + *(int *)(param_1 + 0x1c));
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_10098270(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  if ((_DAT_104f3188 & 1) == 0) {
    _DAT_104f3188 = _DAT_104f3188 | 1;
    uVar4 = (**(code **)(*DAT_10580c6c + 0x2c))
                      ("sv_client_min_interp_ratio",0,&ConCommandBase::RTTI_Type_Descriptor,
                       &ConVar::RTTI_Type_Descriptor,0);
    DAT_104f3184 = ___RTDynamicCast(uVar4);
  }
  if ((_DAT_104f3188 & 2) == 0) {
    _DAT_104f3188 = _DAT_104f3188 | 2;
    uVar4 = (**(code **)(*DAT_10580c6c + 0x2c))
                      ("sv_client_max_interp_ratio",0,&ConCommandBase::RTTI_Type_Descriptor,
                       &ConVar::RTTI_Type_Descriptor,0);
    DAT_104f3180 = ___RTDynamicCast(uVar4);
  }
  iVar6 = DAT_104f3184;
  if ((DAT_104f3184 != 0) && (DAT_104f3180 != 0)) {
    iVar5 = 0;
    if ((*(uint *)(DAT_104f3184 + 0x14) & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar5 * 0x10 + 0x2c + *(int *)(iVar6 + 0x1c)) != -1.0) {
      iVar6 = 0;
      if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar5 = DAT_104f3180;
      fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + *(int *)(param_1 + 0x1c));
      iVar6 = 0;
      if ((*(uint *)(DAT_104f3180 + 0x14) & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar3 = DAT_104f3184;
      iVar2 = DAT_104f3180;
      if (*(float *)(iVar6 * 0x10 + 0x2c + *(int *)(iVar5 + 0x1c)) < fVar1) {
        iVar6 = 0;
        if ((*(uint *)(DAT_104f3180 + 0x14) & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        return (float10)*(float *)(iVar6 * 0x10 + 0x2c + *(int *)(iVar2 + 0x1c));
      }
      iVar6 = 0;
      if ((*(uint *)(DAT_104f3184 + 0x14) & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + *(int *)(iVar3 + 0x1c));
      fVar7 = (float10)FUN_10098160();
      iVar6 = DAT_104f3184;
      if ((float10)fVar1 <= fVar7) {
        fVar7 = (float10)FUN_10098160();
        return fVar7;
      }
      iVar5 = 0;
      if ((*(uint *)(DAT_104f3184 + 0x14) & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      return (float10)*(float *)(iVar5 * 0x10 + 0x2c + *(int *)(iVar6 + 0x1c));
    }
  }
  iVar6 = 0;
  if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar6 * 0x10 + 0x2c + *(int *)(param_1 + 0x1c));
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_10098470(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  if ((_DAT_104f3194 & 1) == 0) {
    _DAT_104f3194 = _DAT_104f3194 | 1;
    uVar3 = (**(code **)(*DAT_10580c6c + 0x2c))
                      ("cl_updaterate",0,&ConCommandBase::RTTI_Type_Descriptor,
                       &ConVar_ServerBounded::RTTI_Type_Descriptor,0);
    DAT_104f3190 = (int *)___RTDynamicCast(uVar3);
  }
  if ((_DAT_104f3194 & 2) == 0) {
    _DAT_104f3194 = _DAT_104f3194 | 2;
    uVar3 = (**(code **)(*DAT_10580c6c + 0x2c))
                      ("sv_client_min_interp_ratio",0,&ConCommandBase::RTTI_Type_Descriptor,
                       &ConVar::RTTI_Type_Descriptor,0);
    DAT_104f318c = ___RTDynamicCast(uVar3);
  }
  iVar5 = DAT_104f318c;
  if ((DAT_104f3190 != (int *)0x0) && (DAT_104f318c != 0)) {
    iVar4 = 0;
    if ((*(uint *)(DAT_104f318c + 0x14) & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar4 * 0x10 + 0x2c + *(int *)(iVar5 + 0x1c)) != -1.0) {
      iVar5 = 0;
      if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar4 = DAT_104f318c;
      fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + *(int *)(param_1 + 0x1c));
      iVar5 = 0;
      if ((*(uint *)(DAT_104f318c + 0x14) & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar2 = *(float *)(iVar5 * 0x10 + 0x2c + *(int *)(iVar4 + 0x1c));
      fVar6 = (float10)(**(code **)(*DAT_104f3190 + 0x44))();
      iVar5 = DAT_104f318c;
      if ((float10)fVar1 <= (float10)fVar2 / fVar6) {
        iVar4 = 0;
        if ((*(uint *)(DAT_104f318c + 0x14) & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + *(int *)(iVar5 + 0x1c));
        fVar6 = (float10)(**(code **)(*DAT_104f3190 + 0x44))();
        return (float10)fVar1 / fVar6;
      }
      fVar6 = (float10)FUN_10098160();
      return fVar6;
    }
  }
  iVar5 = 0;
  if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar5 * 0x10 + 0x2c + *(int *)(param_1 + 0x1c));
}



undefined4 * __thiscall FUN_10098640(undefined4 *param_1,byte param_2)

{
  *param_1 = ISave::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10098660(undefined4 *param_1,byte param_2)

{
  *param_1 = IRestore::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10098680(void)

{
  if (DAT_104f3199 != '\0') {
    DAT_104f3199 = '\0';
    if (DAT_10562cc8 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100986a2. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*DAT_10562cc8 + 0x10c))();
      return;
    }
  }
  return;
}



void __fastcall FUN_100986b0(undefined4 *param_1)

{
  *param_1 = C_BaseEntityClassList::vftable;
  param_1[1] = DAT_104f3224;
  DAT_104f3224 = param_1;
  return;
}



void __fastcall FUN_100986e0(undefined4 *param_1)

{
  (**(code **)(*DAT_104f319c + 0x1f8))(*param_1,0,*(undefined1 *)(param_1 + 1));
  return;
}



undefined1 * __fastcall FUN_10098700(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 unaff_ESI;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [8];
  uint uStack_4;
  
  uStack_18 = param_1 + 8;
  (**(code **)(*DAT_105831a8 + 0x94))(param_1 + 4);
  FUN_1015f050(((int)uStack_4 < 0) - 1 & uStack_4,auStack_c,auStack_10,auStack_10 + -4,&uStack_18);
  uVar1 = (**(code **)(*DAT_105831a8 + 0x1fc))(1,unaff_ESI,uStack_18);
  *param_1 = uVar1;
  return param_1;
}



undefined1 * __thiscall FUN_10098780(undefined1 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 unaff_EDI;
  undefined1 auStack_c [2];
  undefined1 auStack_a [6];
  undefined4 uStack_4;
  
  uVar2 = FUN_10057a00(param_2);
  (**(code **)(*DAT_105831a8 + 0x94))(param_1 + 4,param_1 + 8);
  FUN_1015f050(((int)uVar2 < 0) - 1 & uVar2,auStack_c,auStack_c + -4,auStack_c + -8,&uStack_4);
  uVar1 = (**(code **)(*DAT_105831a8 + 0x1fc))(1,unaff_EDI,uStack_4);
  *param_1 = uVar1;
  return param_1;
}



undefined4 __thiscall FUN_10098800(undefined4 param_1,int param_2,char param_3)

{
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1015f050(param_2,&local_c,&param_2,local_4,local_8);
  if (param_3 != '\0') {
    local_c = -local_c;
    param_2 = -param_2;
  }
  (**(code **)(*DAT_105831a8 + 0x200))(1,local_c,param_2);
  return param_1;
}



void FUN_10098870(void)

{
  (**(code **)(*DAT_105831a8 + 0x200))(0,0,0);
  return;
}



int FUN_100988e0(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (iVar1 = (**(code **)(*DAT_104f3218 + 0x30))(param_1), iVar1 < 0)) {
    return 0;
  }
  return iVar1;
}



undefined4 FUN_10098900(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_104f3218 + 0x10))();
  if (param_1 == iVar1 + -1) {
    return 0;
  }
  uVar2 = (**(code **)(*DAT_104f3218 + 0x24))(param_1);
  return uVar2;
}



void FUN_10098930(undefined4 param_1)

{
  (**(code **)(*DAT_104f320c + 0x20))(0,param_1,0xffffffff,0);
  FUN_1024ea00(param_1);
  return;
}



int FUN_10098960(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (**(code **)(*DAT_104f320c + 0x30))(param_1);
    if (iVar1 != 0xffff) {
      return iVar1;
    }
    DevWarning("Client: Missing precache for particle system \"%s\"!\n",param_1);
  }
  return 0;
}



char * FUN_100989a0(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*DAT_104f320c + 0x10))();
  if (param_1 < iVar1) {
    pcVar2 = (char *)(**(code **)(*DAT_104f320c + 0x24))(param_1);
    return pcVar2;
  }
  return "error";
}



void FUN_100989d0(undefined4 param_1)

{
  FUN_10135c70(2,param_1,1,1);
  return;
}



void thunk_FUN_100fc420(void)

{
  FUN_100fc330(&LAB_100fc2e0);
  return;
}



void FUN_10098a00(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_101c1910();
                    // WARNING: Could not recover jumptable at 0x10098a0c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x28))();
  return;
}



undefined4 FUN_10098a10(void)

{
  return DAT_104f4214;
}



void FUN_10098a20(void)

{
                    // WARNING: Could not recover jumptable at 0x10098a2b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x48))();
  return;
}



void FUN_10098a30(void)

{
                    // WARNING: Could not recover jumptable at 0x10098a3b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x4c))();
  return;
}



void FUN_10098a40(void)

{
                    // WARNING: Could not recover jumptable at 0x10098a4b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x50))();
  return;
}



undefined4 FUN_10098a50(byte *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x30))(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_10100d50();
  *param_1 = *(byte *)(iVar1 + 8) & 1;
  return 1;
}



void FUN_10098a90(void)

{
                    // WARNING: Could not recover jumptable at 0x10098a9b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x2c))();
  return;
}



void FUN_10098aa0(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x3c))(param_1);
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x40))(unaff_retaddr);
  return;
}



void FUN_10098ad0(void)

{
                    // WARNING: Could not recover jumptable at 0x10098adb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x14))();
  return;
}



void FUN_10098ae0(void)

{
                    // WARNING: Could not recover jumptable at 0x10098aeb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x18))();
  return;
}



void FUN_10098af0(void)

{
                    // WARNING: Could not recover jumptable at 0x10098afb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x1c))();
  return;
}



void FUN_10098b00(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    (**(code **)(*DAT_1051dfc0 + 0x14))(param_1);
    FUN_10153350();
  }
  return;
}



void __thiscall FUN_10098b30(undefined4 *param_1,undefined4 *param_2)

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



void FUN_10098d60(void)

{
                    // WARNING: Could not recover jumptable at 0x10098d6b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104df740 + 0x10))();
  return;
}



void FUN_10098d70(void)

{
                    // WARNING: Could not recover jumptable at 0x10098d7b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104df740 + 0x14))();
  return;
}



void FUN_10098d80(void)

{
                    // WARNING: Could not recover jumptable at 0x10098d8b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104df740 + 0x18))();
  return;
}



void FUN_10098d90(void)

{
                    // WARNING: Could not recover jumptable at 0x10098d9b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104df740 + 0x1c))();
  return;
}



void FUN_10098da0(void)

{
                    // WARNING: Could not recover jumptable at 0x10098dab. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104df740 + 0x20))();
  return;
}



void FUN_10098db0(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = "CHudCrosshair";
  FUN_100e1720("CHudCrosshair");
  iVar1 = FUN_100e1ff0(pcVar2);
  if (iVar1 == 0) {
    return;
  }
  FUN_100f11f0();
  return;
}



void FUN_10098dd0(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    FUN_101520b0(param_2);
  }
  return;
}



void FUN_10098df0(int param_1)

{
  if (param_1 != 0) {
    FUN_10151f50();
  }
  return;
}



undefined4 FUN_10098e00(void)

{
  return 0x34;
}



void FUN_10098e10(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)(param_2 != 0);
  FUN_1017fec0(param_1,uVar1);
  FUN_1017fd40(param_1,uVar1);
  return;
}



void FUN_10098eb0(void)

{
  FUN_1015a520();
  return;
}



void FUN_10098ec0(undefined4 param_1)

{
  FUN_1014a870(param_1);
  return;
}



void thunk_FUN_1014a2d0(void)

{
  (**(code **)(*(int *)PTR_PTR_104b3224 + 4))();
  return;
}



undefined ** FUN_10098ee0(void)

{
  return &PTR_FUN_104adf28;
}



undefined4 FUN_10098ef0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_101f3930();
  if (iVar1 == 0) {
    return 1;
  }
  piVar2 = (int *)FUN_101f3930();
                    // WARNING: Could not recover jumptable at 0x10098f08. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*piVar2 + 0x8c))();
  return uVar3;
}



void FUN_10098f10(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_10061c30();
  if (cVar1 != '\0') {
    FUN_10066f40(param_1);
    cVar1 = FUN_100671d0(param_1);
    if (cVar1 == '\0') {
      FUN_10066f40();
      FUN_10066f70();
    }
  }
  return;
}



void FUN_10098f40(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_10066f40();
  if (*pcVar1 == '\0') {
    return;
  }
  FUN_10066f40();
  FUN_10066f70();
  return;
}



void FUN_10098f60(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_10061c30();
  if (cVar1 != '\0') {
    FUN_100644c0(param_1);
    cVar1 = FUN_10063430(param_1);
    if (cVar1 == '\0') {
      FUN_100644c0();
      FUN_100640c0();
    }
  }
  return;
}



void FUN_10098f90(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_100644c0();
  if (*pcVar1 == '\0') {
    return;
  }
  FUN_100644c0();
  FUN_100640c0();
  return;
}



void FUN_10098fb0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x20))(param_1);
  if (iVar1 != 0) {
    FUN_10066f40(iVar1);
    FUN_102d0a60(iVar1);
  }
  return;
}



void FUN_10098fe0(void)

{
                    // WARNING: Could not recover jumptable at 0x10098feb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_1051dfc0 + 0x5c))();
  return;
}



void FUN_10098ff0(void)

{
                    // WARNING: Could not recover jumptable at 0x10098ffb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_1051dfc0 + 0x18))();
  return;
}



uint FUN_10099000(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (PTR_PTR_104b6904 == (undefined *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*(int *)PTR_PTR_104b6904 + 0x10))(param_1,param_2);
  return uVar1;
}



undefined4 FUN_10099030(void)

{
  undefined4 uVar1;
  
  if (PTR_PTR_104b6904 == (undefined *)0x0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x1009903f. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*(int *)PTR_PTR_104b6904 + 0x14))();
  return uVar1;
}



undefined4 FUN_10099050(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  piVar1 = (int *)FUN_100579a0();
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0x3d4))(), iVar2 == 0)) {
    return 0xffffffff;
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 0x3d0))();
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



void FUN_10099180(void)

{
                    // WARNING: Could not recover jumptable at 0x1009918e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f319c + 0x1f0))();
  return;
}



int __thiscall FUN_100991e0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  FUN_10098700(param_4);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  uVar2 = (**(code **)(*DAT_104f319c + 500))(((int)param_4 < 0) - 1 & param_4);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar1 = (**(code **)(*DAT_104f319c + 0x1f8))(param_2,param_3,1);
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  return param_1;
}



int __thiscall FUN_10099240(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_10098780(param_4);
  uVar2 = FUN_10057a00(param_4);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  uVar3 = (**(code **)(*DAT_104f319c + 500))(((int)uVar2 < 0) - 1 & uVar2);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar1 = (**(code **)(*DAT_104f319c + 0x1f8))(param_2,param_3,1);
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  return param_1;
}



void __fastcall FUN_100992b0(undefined1 *param_1)

{
  (**(code **)(*DAT_104f319c + 500))(*(undefined4 *)(param_1 + 0x14));
  (**(code **)(*DAT_104f319c + 0x1f8))
            (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_1[0x18]);
  (**(code **)(*DAT_105831a8 + 0x1fc))
            (*param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  return;
}



void FUN_10099310(undefined4 param_1,undefined4 *param_2)

{
  param_2[2] = 0x80;
  param_2[1] = 0x80;
  *param_2 = 0x80;
  return;
}



undefined4 * __thiscall FUN_10099330(undefined4 *param_1,byte param_2)

{
  *param_1 = IVoiceStatusHelper::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



uint FUN_10099350(void)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  
  iVar1 = DAT_104f3228;
  if (DAT_104f3228 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar2 = 0;
  if ((*(uint *)(DAT_104f3228 + 0x14) & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = (iVar2 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(iVar2 + *(int *)(iVar1 + 0x1c)) != 0);
}



undefined4 FUN_10099390(code *param_1,undefined4 param_2,undefined *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_10;
  code *pcStack_c;
  
  FUN_10245e20();
  FUN_102be030(0x400ccccd,0x400ccccd,0,2,1,1,1,1);
  PTR_DAT_104aa844 = param_3;
  FUN_102c93f0(&param_1,1);
  FUN_10283b20(&param_1,1);
  FUN_102cfc40(&param_1,1);
  DAT_104f319c = (*param_1)("VEngineClient013",0);
  if (DAT_104f319c != 0) {
    DAT_104f31a0 = (*param_1)("VEngineModel016",0);
    if (DAT_104f31a0 != 0) {
      DAT_104f31a4 = (*param_1)("VEngineEffects001",0);
      if (DAT_104f31a4 != 0) {
        DAT_104f31e0 = (*param_1)("EngineTraceClient003",0);
        if (DAT_104f31e0 != 0) {
          DAT_104f31a8 = (*param_1)("VEngineRenderView013",0);
          if (DAT_104f31a8 != 0) {
            DAT_104f31ac = (*param_1)("VDebugOverlay003",0);
            if (DAT_104f31ac != 0) {
              DAT_104f31b4 = (*param_1)("VDataCache003",0);
              if ((DAT_104f31b4 != 0) && (DAT_105831c8 != 0)) {
                DAT_104f31b8 = (*param_1)("VModelInfoClient004",0);
                if (DAT_104f31b8 != 0) {
                  DAT_104f31bc = (int *)(*param_1)("VEngineVGui001",0);
                  if (DAT_104f31bc != (int *)0x0) {
                    DAT_104f31c0 = (*param_1)("VEngineClientStringTable001",0);
                    if (DAT_104f31c0 != 0) {
                      DAT_104f31c4 = (*param_1)("SpatialPartition001",0);
                      if (DAT_104f31c4 != 0) {
                        DAT_104f31cc = (*param_1)("VEngineShadowMgr002",0);
                        if (DAT_104f31cc != 0) {
                          DAT_104f31d0 = (*param_1)("StaticPropMgrClient004",0);
                          if (DAT_104f31d0 != 0) {
                            DAT_104f31d4 = (*param_1)("IEngineSoundClient003",0);
                            if (DAT_104f31d4 != 0) {
                              DAT_104f31c8 = (*param_1)("VFileSystem017",0);
                              if (DAT_104f31c8 != 0) {
                                DAT_104f31d8 = (*param_1)("VEngineRandom001",0);
                                if (DAT_104f31d8 != 0) {
                                  DAT_104f31e4 = (*param_1)("VENGINE_GAMEUIFUNCS_VERSION005",0);
                                  if (DAT_104f31e4 != 0) {
                                    DAT_104f31e8 = (*param_1)("GAMEEVENTSMANAGER002",0);
                                    if (DAT_104f31e8 != 0) {
                                      DAT_104f31ec = (undefined4 *)(*param_1)("VSoundEmitter003",0);
                                      if (DAT_104f31ec != (undefined4 *)0x0) {
                                        DAT_104f31f0 = (*param_1)("InputSystemVersion001",0);
                                        if (DAT_104f31f0 != 0) {
                                          DAT_104f3200 = (*param_1)("VAvi001",0);
                                          if (DAT_104f3200 != 0) {
                                            DAT_104f3204 = (*param_1)("VBik001",0);
                                            if (DAT_104f3204 != 0) {
                                              DAT_104f31f4 = (*param_1)("SceneFileCache002",0);
                                              if (DAT_104f31f4 != 0) {
                                                DAT_104f3208 = (*param_1)("ServerUploadGameStats001"
                                                                          ,0);
                                                uVar7 = param_2;
                                                if ((DAT_104f3208 != 0) && (DAT_105831a0 != 0)) {
                                                  pcStack_24 = param_1;
                                                  uStack_20 = param_2;
                                                  FUN_100a18c0(&pcStack_24);
                                                  cVar1 = (**(code **)*DAT_104f31ec)(param_1);
                                                  if (cVar1 == '\0') {
                                                    return 0;
                                                  }
                                                  piVar2 = (int *)CommandLine_Tier0();
                                                  iVar3 = (**(code **)(*piVar2 + 0x28))("-textmode")
                                                  ;
                                                  if (iVar3 != 0) {
                                                    DAT_104f319b = 1;
                                                  }
                                                  piVar2 = (int *)CommandLine_Tier0();
                                                  iVar3 = (**(code **)(*piVar2 + 0x28))
                                                                    ("-makedevshots");
                                                  if (iVar3 != 0) {
                                                    DAT_104f34e4 = 1;
                                                  }
                                                  piVar2 = (int *)CommandLine_Tier0();
                                                  iVar3 = (**(code **)(*piVar2 + 0x28))
                                                                    ("-headtracking");
                                                  if (iVar3 != 0) {
                                                    DAT_104f319a = 1;
                                                  }
                                                  DAT_104f31b0 = (*pcStack_c)(
                                                  "VMaterialSystemStub001",0);
                                                  if (DAT_10562cd8 != 0) {
                                                    CGaussianRandomStream::AttachToStream
                                                              ((CGaussianRandomStream *)
                                                               &DAT_104f322c,
                                                               (IUniformRandomStream *)DAT_104f31d8)
                                                    ;
                                                    FUN_102c5db0(8,0);
                                                    DAT_104f3228 = (**(code **)(*DAT_10580c6c + 0x34
                                                                               ))("host_thread_mode"
                                                                                 );
                                                    cVar1 = FUN_101054f0();
                                                    if (cVar1 != '\0') {
                                                      uVar8 = 0x800;
                                                      uVar4 = DAT_10562cc8;
                                                      FUN_1011e290(0x800,DAT_10562cc8);
                                                      cVar1 = FUN_1011d9d0(uVar8,uVar4);
                                                      if (cVar1 != '\0') {
                                                        cVar1 = FUN_1015f950(uStack_10);
                                                        if (cVar1 != '\0') {
                                                          FUN_102836d0("ClientDLL",&uStack_10,1);
                                                          uVar4 = FUN_100dd5b0();
                                                          FUN_100fc640(uVar4);
                                                          FUN_100fc640(PTR_DAT_104b0ebc);
                                                          uVar4 = FUN_1014c520();
                                                          FUN_100fc640(uVar4);
                                                          uVar4 = FUN_10248c30();
                                                          FUN_100fc640(uVar4);
                                                          if (PTR_DAT_104aadd8 == (undefined *)0x0)
                                                          {
                                                            puVar5 = (undefined *)0x0;
                                                          }
                                                          else {
                                                            puVar5 = PTR_DAT_104aadd8 + 4;
                                                          }
                                                          FUN_100fc640(puVar5);
                                                          uVar4 = FUN_100bf5e0();
                                                          FUN_100fc640(uVar4);
                                                          uVar4 = FUN_1015edc0();
                                                          FUN_100fc640(uVar4);
                                                          FUN_100fc640(PTR_DAT_104ab088);
                                                          FUN_100fc640(PTR_PTR_104ab830);
                                                          FUN_100fc640(&PTR_vftable_104aad20);
                                                          uVar4 = FUN_1008b980();
                                                          FUN_100fc640(uVar4);
                                                          uVar4 = FUN_10122380();
                                                          FUN_100fc640(uVar4);
                                                          (*(code *)**(undefined4 **)
                                                                      PTR_PTR_104ba114)();
                                                          iVar3 = 0;
                                                          do {
                                                            FUN_100991e0(
                                                  "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp"
                                                  ,0x421,iVar3);
                                                  piVar2 = (int *)FUN_101c1910();
                                                  (**(code **)(*piVar2 + 4))();
                                                  FUN_100992b0();
                                                  iVar3 = iVar3 + 1;
                                                  } while (iVar3 < 2);
                                                  iVar3 = 0;
                                                  do {
                                                    FUN_100991e0(
                                                  "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp"
                                                  ,0x427,iVar3);
                                                  FUN_100e1720();
                                                  FUN_100e5270();
                                                  FUN_100992b0();
                                                  iVar3 = iVar3 + 1;
                                                  } while (iVar3 < 2);
                                                  iVar3 = 0;
                                                  do {
                                                    FUN_100991e0(
                                                  "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp"
                                                  ,0x42c,iVar3);
                                                  piVar2 = (int *)FUN_101c1910();
                                                  (**(code **)(*piVar2 + 8))();
                                                  FUN_100992b0();
                                                  iVar3 = iVar3 + 1;
                                                  } while (iVar3 < 2);
                                                  cVar1 = FUN_100fc6a0();
                                                  if (cVar1 != '\0') {
                                                    iVar3 = 0;
                                                    do {
                                                      FUN_100991e0(
                                                  "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp"
                                                  ,0x436,iVar3);
                                                  piVar2 = (int *)FUN_101c1910();
                                                  (**(code **)(*piVar2 + 0x14))();
                                                  FUN_100992b0();
                                                  iVar3 = iVar3 + 1;
                                                  } while (iVar3 < 2);
                                                  if (DAT_1051dfc0 == (undefined4 *)0x0) {
                                                    DAT_1051dfc0 = &DAT_1051e048;
                                                  }
                                                  (**(code **)*DAT_1051dfc0)();
                                                  iVar3 = 0;
                                                  do {
                                                    FUN_100991e0(
                                                  "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp"
                                                  ,0x442,iVar3);
                                                  puVar6 = (undefined4 *)FUN_10169d70();
                                                  (**(code **)*puVar6)();
                                                  FUN_100992b0();
                                                  iVar3 = iVar3 + 1;
                                                  } while (iVar3 < 2);
                                                  FUN_10183480();
                                                  (*(code *)**(undefined4 **)PTR_DAT_104ba438)();
                                                  FUN_1015ee70();
                                                  FUN_101b0470();
                                                  iVar3 = 0;
                                                  do {
                                                    FUN_100991e0(
                                                  "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp"
                                                  ,0x451,iVar3);
                                                  FUN_10092cf0();
                                                  FUN_100992b0();
                                                  iVar3 = iVar3 + 1;
                                                  } while (iVar3 < 2);
                                                  FUN_1017fe50();
                                                  uVar4 = (**(code **)(*DAT_104f31bc + 4))(2);
                                                  piVar2 = (int *)FUN_1017fec0();
                                                  (**(code **)(*piVar2 + 4))
                                                            (&PTR_vftable_104aa8d0,uVar4);
                                                  cVar1 = FUN_10122c60(uVar7);
                                                  if (cVar1 != '\0') {
                                                    iVar3 = *(int *)PTR_PTR_104b3224;
                                                    uVar7 = FUN_10146b70();
                                                    (**(code **)(iVar3 + 0x24))(uVar7);
                                                    iVar3 = *(int *)PTR_PTR_104b3224;
                                                    uVar7 = FUN_101288a0();
                                                    (**(code **)(iVar3 + 0x24))(uVar7);
                                                    iVar3 = *(int *)PTR_PTR_104b3224;
                                                    uVar7 = FUN_10169ed0();
                                                    (**(code **)(iVar3 + 0x24))(uVar7);
                                                    FUN_10097a70();
                                                    FUN_1002fbb0();
                                                    return 1;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  return 0;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}



undefined4 FUN_10099a90(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_18;
  
  uVar3 = 0;
  do {
    FUN_10098700(uVar3);
    uVar2 = ((int)uVar3 < 0) - 1 & uVar3;
    (**(code **)(*DAT_104f319c + 500))(uVar2);
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x4c4,1);
    FUN_100e1720();
    FUN_100e1fc0();
    uVar6 = uStack_18;
    (**(code **)(*DAT_104f319c + 500))(uStack_18);
    uVar4 = unaff_ESI;
    uVar5 = uStack_18;
    (**(code **)(*DAT_104f319c + 0x1f8))(uVar2,unaff_ESI,uStack_18);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar4,uVar5,uVar6);
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 2);
  piVar1 = (int *)FUN_1017fec0();
  (**(code **)(*piVar1 + 8))();
  return 1;
}



void FUN_10099b80(undefined4 param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  undefined4 uStack_18;
  
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
  dVar6 = (double)fVar1;
  FUN_1017fec0(dVar6);
  FUN_1017f550(dVar6);
  iVar4 = 0;
  do {
    FUN_10098700();
    (**(code **)(*DAT_104f319c + 500))();
    uVar5 = 0x4e4103a3c48;
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x4e4,1);
    uVar3 = param_1;
    FUN_100e1720(param_1);
    FUN_100e1a20(uVar3);
    uVar3 = uStack_18;
    (**(code **)(*DAT_104f319c + 500))(uStack_18);
    (**(code **)(*DAT_104f319c + 0x1f8))(unaff_ESI,fVar1,uStack_18);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar3,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  FUN_1003a8f0(1,0);
  FUN_100fc520();
  FUN_10037430();
  (**(code **)(*DAT_104f319c + 0x38))();
  FUN_102e2e40();
  FUN_102e30c0();
  puVar2 = *(undefined4 **)PTR_DAT_104af6d4;
  uVar3 = FUN_10323720();
  uVar3 = FUN_1009e470(&DAT_1038254c,uVar3);
  (*(code *)*puVar2)("(time_int)",uVar3);
  puVar2 = *(undefined4 **)PTR_DAT_104af6d4;
  uVar3 = FUN_1009e470(&DAT_103a3eec,(double)*(float *)(PTR_DAT_104aa844 + 0xc));
  (*(code *)*puVar2)("(time_float)",uVar3);
  FUN_101834e0();
  return;
}



void FUN_10099d30(void)

{
  uint uVar1;
  undefined4 unaff_ESI;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_18;
  
  uVar2 = 0;
  do {
    FUN_10098700(uVar2);
    uVar1 = ((int)uVar2 < 0) - 1 & uVar2;
    (**(code **)(*DAT_104f319c + 500))(uVar1);
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x501,1);
    FUN_100e1720();
    FUN_100e1fc0();
    uVar5 = uStack_18;
    (**(code **)(*DAT_104f319c + 500))(uStack_18);
    uVar3 = unaff_ESI;
    uVar4 = uStack_18;
    (**(code **)(*DAT_104f319c + 0x1f8))(uVar1,unaff_ESI,uStack_18);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar3,uVar4,uVar5);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 2);
  FUN_10122cd0();
  return;
}



void FUN_10099e10(undefined4 param_1)

{
  undefined4 unaff_ESI;
  uint uVar1;
  undefined4 unaff_EDI;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uStack_18;
  
  uVar1 = 0;
  do {
    FUN_10098700(uVar1);
    (**(code **)(*DAT_104f319c + 500))(((int)uVar1 < 0) - 1 & uVar1);
    pcVar4 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x50e,1);
    FUN_1010beb0(param_1);
    uVar3 = uStack_18;
    (**(code **)(*DAT_104f319c + 500))(uStack_18);
    uVar2 = uStack_18;
    (**(code **)(*DAT_104f319c + 0x1f8))(unaff_EDI,unaff_ESI,uStack_18);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar2,uVar3,pcVar4);
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10099ef0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_10514774 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x533,
               *(undefined4 *)((iVar1 + 3) * 0x10 + DAT_1051477c));
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x44))();
  FUN_100992b0();
  return;
}



void FUN_10099f50(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_ESI;
  
  FUN_10040640(1);
  FUN_100405b0();
  FUN_10040590(1);
  FUN_1003a8f0(1,0);
  piVar1 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x10))(param_1,param_2);
  FUN_10040640(0);
  (**(code **)(*piVar1 + 0x68))();
  FUN_10037430();
  FUN_10040590(unaff_ESI);
  return;
}



void FUN_10099fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  FUN_1003a8f0(1,0);
  piVar1 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0xc))(param_1,param_2,param_3);
  (**(code **)(*piVar1 + 0x68))();
  FUN_10037430();
  return;
}



undefined4 FUN_1009a040(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_1051dfc0 + 0x30))();
  FUN_10098b30(uVar1);
  return 1;
}



void FUN_1009a060(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 unaff_ESI;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_1c;
  
  if ((param_1 != 0) && (uVar1 = (**(code **)(*DAT_104f319c + 0x208))(), uVar1 != 0xffffffff)) {
    do {
      FUN_10098700(uVar1);
      uVar3 = ((int)uVar1 < 0) - 1 & uVar1;
      (**(code **)(*DAT_104f319c + 500))(uVar3);
      (**(code **)(*DAT_104f319c + 0x1f8))
                ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x5f1,1);
      piVar2 = (int *)FUN_10169d70();
      iVar6 = param_1;
      (**(code **)(*piVar2 + 0x10))(param_1);
      uVar5 = uStack_1c;
      (**(code **)(*DAT_104f319c + 500))(uStack_1c);
      uVar4 = uStack_1c;
      (**(code **)(*DAT_104f319c + 0x1f8))(uVar3,unaff_ESI,uStack_1c);
      (**(code **)(*DAT_105831a8 + 0x1fc))(uVar4,uVar5,iVar6);
      uVar1 = (**(code **)(*DAT_104f319c + 0x20c))(uVar1);
    } while (uVar1 != 0xffffffff);
  }
  return;
}



void FUN_1009a180(uint param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_ESI;
  uint uVar5;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  undefined1 uStack_14;
  char *pcStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_104f3198 != '\0') {
    return;
  }
  DAT_104f3198 = 1;
  uStack_3c = 0x1009a1aa;
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0xa4))();
  uVar5 = 0;
  do {
    uStack_40 = 0x1009a1c0;
    uStack_3c = uVar5;
    FUN_10098700();
    pcStack_10 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
    uStack_c = 0x605;
    uStack_3c = ((int)uVar5 < 0) - 1 & uVar5;
    uStack_40 = 0x1009a1e5;
    uStack_c = (**(code **)(*DAT_104f319c + 500))();
    uStack_40 = 1;
    uStack_14 = (**(code **)(*DAT_104f319c + 0x1f8))
                          ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",
                           0x605);
    piVar2 = (int *)FUN_10169d70();
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*DAT_104f319c + 500))(uStack_18);
    (**(code **)(*DAT_104f319c + 0x1f8))(uStack_24,auStack_20[0],uStack_18);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uStack_3c,unaff_EDI,unaff_ESI);
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 2);
  uStack_3c = param_1;
  uStack_40 = 0x1009a280;
  (**(code **)(*(int *)PTR_PTR_104ba114 + 8))();
  uStack_40 = 0x1009a285;
  FUN_1011e290();
  uStack_40 = 0x1009a28c;
  FUN_10118b80();
  uStack_40 = 0x1009a291;
  FUN_1017fe90();
  uStack_40 = param_1;
  pcVar9 = "(mapname)";
  (*(code *)**(undefined4 **)PTR_DAT_104af6d4)("(mapname)");
  FUN_101834b0();
  (**(code **)(*(int *)PTR_PTR_104ab170 + 0xc))();
  (**(code **)(*DAT_1051dfc0 + 4))();
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0xc))();
  uVar5 = 0;
  do {
    (**(code **)(*DAT_105831a8 + 0x94))(&uStack_24,auStack_20);
    uVar4 = ((int)uVar5 < 0) - 1 & uVar5;
    FUN_1015f050(uVar4,auStack_20 + -5,auStack_20 + -6,&uStack_3c,&uStack_40);
    uVar6 = 1;
    uVar7 = uStack_3c;
    uVar1 = (**(code **)(*DAT_105831a8 + 0x1fc))(1,uStack_3c,uStack_40);
    uStack_3c = CONCAT31(uStack_3c._1_3_,uVar1);
    (**(code **)(*DAT_104f319c + 500))(uVar4);
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x617,1);
    FUN_10171090(0x3f800000);
    (**(code **)(*DAT_104f319c + 500))(unaff_EDI);
    (**(code **)(*DAT_104f319c + 0x1f8))(pcVar9,uStack_40,unaff_EDI);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar4,uVar6,uVar7);
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 2);
  FUN_100fc440(uStack_8);
  FUN_100c96f0();
  if (*(int *)(PTR_DAT_104aa844 + 0x14) < 2) {
    iVar3 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
    if (iVar3 == 0) goto LAB_1009a42d;
    pcVar8 = "cl_predict 0";
  }
  else {
    iVar3 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
    if (iVar3 != 0) goto LAB_1009a42d;
    pcVar8 = "cl_predict 1";
  }
  (**(code **)(*DAT_104f319c + 0x1c))(pcVar8);
LAB_1009a42d:
  FUN_101445a0(uStack_8);
  uVar5 = 0;
  do {
    (**(code **)(*DAT_105831a8 + 0x94))(&uStack_24,auStack_20);
    uVar4 = ((int)uVar5 < 0) - 1 & uVar5;
    FUN_1015f050(uVar4,auStack_20 + -6,auStack_20 + -5,&uStack_3c,&pcStack_10);
    uVar6 = 1;
    uVar7 = uStack_3c;
    uVar1 = (**(code **)(*DAT_105831a8 + 0x1fc))(1,uStack_3c,pcStack_10);
    uStack_3c = CONCAT31(uStack_3c._1_3_,uVar1);
    (**(code **)(*DAT_104f319c + 500))(uVar4);
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x637,1);
    FUN_100e1720();
    FUN_100e3f00();
    (**(code **)(*DAT_104f319c + 500))(unaff_EDI);
    (**(code **)(*DAT_104f319c + 0x1f8))(pcVar9,uStack_40,unaff_EDI);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar4,uVar6,uVar7);
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 2);
  return;
}



void FUN_1009a560(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uStack_18;
  
  uVar1 = FUN_100405b0();
  FUN_10040590(1);
  FUN_100fc4a0();
  FUN_10132a00();
  uVar3 = 0;
  do {
    FUN_10098700(uVar3);
    (**(code **)(*DAT_104f319c + 500))(((int)uVar3 < 0) - 1 & uVar3);
    pcVar6 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x648,1);
    piVar2 = (int *)FUN_1015da70();
    (**(code **)(*piVar2 + 0x1c))();
    uVar5 = uStack_18;
    (**(code **)(*DAT_104f319c + 500))(uStack_18);
    uVar4 = uStack_18;
    (**(code **)(*DAT_104f319c + 0x1f8))(unaff_ESI,uVar1,uStack_18);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar4,uVar5,pcVar6);
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 2);
  FUN_10040590(uVar1);
  return;
}



void FUN_1009a660(void)

{
  int *piVar1;
  undefined4 extraout_var;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"Client SimulateEntities",0,
             "Client Simulation",false,4);
  FUN_100a2150(extraout_var);
  FUN_100a26e0();
  piVar1 = (int *)FUN_100a2a20();
  while (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x158))();
    piVar1 = (int *)FUN_100a2a20();
  }
                    // WARNING: Could not recover jumptable at 0x1009a6c1. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1009a6d0(void)

{
  undefined1 uVar1;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  char *pcStack_24;
  undefined4 uStack_20;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  puStack_30 = local_14;
  puStack_34 = local_18;
  (**(code **)(*DAT_105831a8 + 0x94))();
  FUN_1015f050(0,auStack_28,auStack_2c,&puStack_30,&puStack_34);
  uVar1 = (**(code **)(*DAT_105831a8 + 0x1fc))(1,puStack_30,puStack_34);
  puStack_30 = (undefined1 *)CONCAT31(puStack_30._1_3_,uVar1);
  pcStack_24 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
  uStack_20 = 0x938;
  uStack_20 = (**(code **)(*DAT_104f319c + 500))(0);
  auStack_28[0] =
       (**(code **)(*DAT_104f319c + 0x1f8))
                 ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x938,1);
  (**(code **)(*DAT_1051dfc0 + 0x58))(uStack_20);
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1009a7a0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = 0;
  if ((_DAT_10510c0c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10510c14) != 0) {
    pcVar2 = "CHudCloseCaption";
    FUN_100e1720("CHudCloseCaption");
    iVar1 = FUN_100e1ff0(pcVar2);
    if (iVar1 != 0) {
      FUN_100efd00();
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1009a7f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = 0;
  if ((_DAT_10510c0c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10510c14) != 0) {
    pcVar2 = "CHudCloseCaption";
    FUN_100e1720("CHudCloseCaption");
    iVar1 = FUN_100e1ff0(pcVar2);
    if (iVar1 != 0) {
      FUN_100efe70(param_1,param_2,0,0);
    }
  }
  return;
}



void FUN_1009a850(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  FUN_1015f770();
  for (uVar1 = (**(code **)(*DAT_104f319c + 0x208))(); uVar1 != 0xffffffff;
      uVar1 = (**(code **)(*DAT_104f319c + 0x20c))(uVar1)) {
    FUN_10098700(uVar1);
    (**(code **)(*DAT_104f319c + 500))(((int)uVar1 < 0) - 1 & uVar1);
    pcVar6 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x9c8,1);
    piVar2 = (int *)FUN_101c1910();
    (**(code **)(*piVar2 + 0x1c))();
    FUN_100e1720();
    FUN_100e2050();
    uVar5 = uStack_18;
    (**(code **)(*DAT_104f319c + 500))(uStack_18);
    uVar4 = uStack_18;
    (**(code **)(*DAT_104f319c + 0x1f8))(unaff_ESI,uStack_20,uStack_18);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar4,uVar5,pcVar6);
  }
  (**(code **)(*DAT_105831a8 + 0x210))();
  FUN_100a26e0();
  iVar3 = FUN_100a2a20();
  while (iVar3 != 0) {
    FUN_10046070();
    iVar3 = FUN_100a2a20();
  }
  return;
}



void FUN_1009a9a0(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 unaff_ESI;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_18;
  
  for (uVar1 = (**(code **)(*DAT_104f319c + 0x208))(); uVar1 != 0xffffffff;
      uVar1 = (**(code **)(*DAT_104f319c + 0x20c))(uVar1)) {
    FUN_10098700(uVar1);
    uVar3 = ((int)uVar1 < 0) - 1 & uVar1;
    (**(code **)(*DAT_104f319c + 500))(uVar3);
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x9dc,1);
    piVar2 = (int *)FUN_1015da70();
    (**(code **)(*piVar2 + 0x1c))();
    uVar6 = uStack_18;
    (**(code **)(*DAT_104f319c + 500))(uStack_18);
    uVar4 = unaff_ESI;
    uVar5 = uStack_18;
    (**(code **)(*DAT_104f319c + 0x1f8))(uVar3,unaff_ESI,uStack_18);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar4,uVar5,uVar6);
  }
  return;
}



undefined2 * __thiscall FUN_1009aaa0(int param_1,ushort param_2)

{
  if ((DAT_104f34b4 & 1) == 0) {
    DAT_104f34b4 = DAT_104f34b4 | 1;
    DAT_104f34ac = 0xffff;
    DAT_104f34ae = 0xffff;
    DAT_104f34b0 = 0xffff;
    DAT_104f34b2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_104f34ac;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_1009ab00(int param_1,ushort param_2)

{
  if ((_DAT_104f34c0 & 1) == 0) {
    _DAT_104f34c0 = _DAT_104f34c0 | 1;
    _DAT_104f34b8 = 0xffff;
    _DAT_104f34ba = 0xffff;
    _DAT_104f34bc = 0xffff;
    _DAT_104f34be = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_104f34b8;
  }
  return (undefined *)((uint)param_2 * 0x90 + *(int *)(param_1 + 4));
}



void FUN_1009ab60(undefined4 param_1)

{
  FUN_1017fec0(param_1);
  FUN_1017eba0(param_1);
  return;
}



void FUN_1009ab80(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  FUN_1017fec0(param_1,1);
  FUN_1017f310(param_1,uVar1);
  return;
}



void FUN_1009aba0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  FUN_1017fec0(param_1,0);
  FUN_1017f310(param_1,uVar1);
  return;
}



undefined4 FUN_1009abc0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar1 = (int *)FUN_1015b0a0(iVar4);
      if ((piVar1 != (int *)0x0) && (iVar2 = FUN_10057a80(), iVar2 == param_1)) {
        uVar3 = (**(code **)(*piVar1 + 0x128))();
        *param_2 = uVar3;
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 0;
}



undefined4 FUN_1009ac20(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1015b0a0(iVar5);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
          (iVar3 = FUN_10057a80(), iVar3 == param_1)) &&
         (iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 == 3)) {
        uVar4 = (**(code **)(*piVar2 + 0x370))();
        *param_2 = uVar4;
        return 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 0;
}



undefined4 FUN_1009acb0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1015b0a0(iVar4);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
          (iVar3 = FUN_10057a80(), iVar3 == param_1)) &&
         (iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 == 2)) {
        *param_2 = piVar2[0x5f5];
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 0;
}



uint FUN_1009ad30(void)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)thunk_FUN_100579a0();
  uVar2 = 0;
  if ((((piVar1 == (int *)0x0) || (uVar2 = (**(code **)(*piVar1 + 0x4cc))(), (char)uVar2 == '\0'))
      || (uVar2 = (**(code **)(*piVar1 + 0x128))(), uVar2 != 2)) ||
     (((char)piVar1[0x679] == '\0' || (uVar2 = 0, *(char *)((int)piVar1 + 0x8b) != '\0')))) {
    return uVar2 & 0xffffff00;
  }
  return 1;
}



undefined4 * __thiscall FUN_1009ad80(undefined4 *param_1,byte param_2)

{
  *param_1 = IBaseInterface::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1009ada0(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if ((short)param_1[5] != -1) {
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



undefined4 __thiscall FUN_1009ae10(int param_1,int param_2)

{
  if ((DAT_104f34a8 & 1) == 0) {
    DAT_104f34a8 = DAT_104f34a8 | 1;
    DAT_104f3498 = 0xffffffff;
    DAT_104f349c = 0xffffffff;
    DAT_104f34a0 = 0xffffffff;
    DAT_104f34a4 = 1;
  }
  if (param_2 == -1) {
    return DAT_104f34a0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14 + 8);
}



undefined4 __thiscall FUN_1009ae60(int param_1,int param_2)

{
  if ((DAT_104f34a8 & 1) == 0) {
    DAT_104f34a8 = DAT_104f34a8 | 1;
    DAT_104f3498 = 0xffffffff;
    DAT_104f349c = 0xffffffff;
    DAT_104f34a0 = 0xffffffff;
    DAT_104f34a4 = 1;
  }
  if (param_2 == -1) {
    return DAT_104f3498;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
}



undefined4 __thiscall FUN_1009aeb0(int param_1,int param_2)

{
  if ((DAT_104f34a8 & 1) == 0) {
    DAT_104f34a8 = DAT_104f34a8 | 1;
    DAT_104f3498 = 0xffffffff;
    DAT_104f349c = 0xffffffff;
    DAT_104f34a0 = 0xffffffff;
    DAT_104f34a4 = 1;
  }
  if (param_2 == -1) {
    return DAT_104f349c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14 + 4);
}



int * __thiscall
FUN_1009af00(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = -1;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_104f3498;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = -1;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_104f3498;
        iVar1 = DAT_104f3498;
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
FUN_1009aff0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104f34ac;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104f34ac;
        uVar1 = DAT_104f34ac;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



int __fastcall FUN_1009b100(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != -1) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x14);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 4);
    return iVar2;
  }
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
    FUN_10315520(1);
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
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return iVar2;
}



ushort __fastcall FUN_1009b1d0(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 0x14);
  if (uVar4 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar4 * 0xc)
    ;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 4);
    return uVar4;
  }
  iVar2 = *(int *)(param_1 + 8);
  puVar1 = (ushort *)(param_1 + 0x16);
  if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar2) {
    if ((int)(uint)(ushort)(*puVar1 + 1) < iVar2) {
      uVar4 = *puVar1 + 1;
    }
    else {
      uVar4 = 0xffff;
    }
  }
  else {
    uVar4 = (0 < iVar2) - 1;
  }
  if (iVar2 <= (int)(uint)uVar4) {
    FUN_101a15b0(1);
    iVar2 = *(int *)(param_1 + 8);
    if ((int)(uint)*puVar1 < iVar2) {
      puVar3 = (ushort *)FUN_102b39f0(&local_2,puVar1);
    }
    else {
      puVar3 = &local_2;
    }
    uVar4 = *puVar3;
    if (iVar2 <= (int)(uint)uVar4) {
      Error("CUtlRBTree overflow!\n");
    }
  }
  *puVar1 = uVar4;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return uVar4;
}



undefined4 __thiscall FUN_1009b2c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_1009ae10(param_2);
  if ((DAT_104f34a8 & 1) == 0) {
    DAT_104f34a8 = DAT_104f34a8 | 1;
    DAT_104f3498 = -1;
    DAT_104f349c = 0xffffffff;
    DAT_104f34a0 = 0xffffffff;
    DAT_104f34a4 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x104f34,DAT_104f3498 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x14);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_1009b330(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_1009aeb0(param_2);
  if ((DAT_104f34a8 & 1) == 0) {
    DAT_104f34a8 = DAT_104f34a8 | 1;
    DAT_104f3498 = 0xffffffff;
    DAT_104f349c = 0xffffffff;
    DAT_104f34a0 = 0xffffffff;
    DAT_104f34a4 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_104f3498;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x14);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x14) = *puVar3;
  if ((DAT_104f34a8 & 1) == 0) {
    DAT_104f34a8 = DAT_104f34a8 | 1;
    DAT_104f3498 = 0xffffffff;
    DAT_104f349c = 0xffffffff;
    DAT_104f34a0 = 0xffffffff;
    DAT_104f34a4 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_104f3498;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x14);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_1009ae60(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x14) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_1009ae10(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x14) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_1009b2c0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_1009ae10(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x14) = iVar2;
    }
    else {
      iVar5 = FUN_1009ae10(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x14) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x14) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x14) = iVar2;
  }
  return;
}



void __thiscall FUN_1009b460(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_104f34a8 & 1) == 0) {
    DAT_104f34a8 = DAT_104f34a8 | 1;
    DAT_104f3498 = 0xffffffff;
    DAT_104f349c = 0xffffffff;
    DAT_104f34a0 = 0xffffffff;
    DAT_104f34a4 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_104f3498;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x14);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_1009aeb0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14) = uVar3;
  iVar4 = FUN_1009aeb0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_1009aeb0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x14) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_1009ae10(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x14) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_1009ae10(param_2);
    iVar4 = FUN_1009aeb0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_1009ae10(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x14) = iVar1;
    }
    else {
      iVar4 = FUN_1009ae10(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x14) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x14) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x14) = iVar1;
  }
  return;
}



void __thiscall FUN_1009b560(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1009aaa0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1009aaa0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1009aaa0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1009aaa0(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1009aaa0(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1009aaa0(param_2);
    psVar4 = (short *)FUN_1009aaa0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1009aaa0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_1009aaa0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1009b660(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_1009aaa0(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_1009aaa0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_1009aaa0(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_1009aaa0(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_1009aaa0(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_1009aaa0(param_2);
    iVar4 = FUN_1009aaa0(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_1009aaa0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_1009aaa0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void FUN_1009b760(void)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar4 = (int *)(PTR_DAT_104aad74 + 0x18058);
  uVar2 = *(ushort *)(PTR_DAT_104aad74 + 0x18064);
  while (uVar2 != 0xffff) {
    iVar5 = *piVar4;
    iVar6 = (uint)uVar2 * 0x10;
    bVar1 = *(byte *)(iVar5 + 8 + iVar6);
    iVar5 = iVar5 + iVar6;
    if ((bVar1 & 1) == 0) {
      cVar3 = (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x14))(*(undefined4 *)(iVar5 + 4));
      if (cVar3 != '\0') {
        *(byte *)(iVar5 + 8) = *(byte *)(iVar5 + 8) | 7;
      }
    }
    else if (((bVar1 & 2) == 0) &&
            (cVar3 = (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x14))(*(undefined4 *)(iVar5 + 4)),
            cVar3 != '\0')) {
      *(byte *)(iVar5 + 8) = *(byte *)(iVar5 + 8) | 2;
    }
    uVar2 = *(ushort *)(iVar6 + 0xe + *piVar4);
  }
  return;
}



void FUN_1009b7e0(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  piVar5 = (int *)(PTR_DAT_104aad74 + 0x18058);
  uVar2 = *(ushort *)(PTR_DAT_104aad74 + 0x18064);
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
                    // WARNING: Could not recover jumptable at 0x1009b864. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 0x68))();
  return;
}



void FUN_1009b870(undefined4 param_1)

{
  undefined1 local_28 [40];
  
  FUN_10148f50(param_1);
  (**(code **)(*(int *)PTR_PTR_104b3224 + 8))(local_28);
  FUN_101499e0();
  return;
}



void FUN_1009b8b0(undefined4 param_1)

{
  undefined1 local_28 [40];
  
  FUN_10148f50(param_1);
  (**(code **)(*(int *)PTR_PTR_104b3224 + 0xc))(local_28);
  (**(code **)(*(int *)PTR_PTR_104b3224 + 0x10))();
  FUN_101499e0();
  return;
}



void FUN_1009b8f0(undefined4 param_1)

{
  undefined1 local_28 [40];
  
  FUN_10149250(param_1);
  (**(code **)(*(int *)PTR_PTR_104b3224 + 0x14))();
  (**(code **)(*(int *)PTR_PTR_104b3224 + 0x18))(local_28);
  FUN_101499e0();
  return;
}



void FUN_1009b930(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_28 [40];
  
  FUN_10149250(param_1);
  (**(code **)(*(int *)PTR_PTR_104b3224 + 0x1c))(local_28,param_2);
  (**(code **)(*(int *)PTR_PTR_104b3224 + 0x20))();
  FUN_101499e0();
  return;
}



void FUN_1009b980(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_104f3490 < 1) {
    DAT_104f3490 = 0;
    return;
  }
  do {
    piVar2 = DAT_105831c8;
    uVar1 = *(uint *)(DAT_104f3484 + iVar4 * 4);
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      (**(code **)(*DAT_105831c8 + 100))();
      uVar1 = *(uint *)(DAT_104f3484 + iVar4 * 4);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      (**(code **)(*piVar3 + 0xd0))();
      (**(code **)(*piVar2 + 0x68))();
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < DAT_104f3490);
  DAT_104f3490 = 0;
  return;
}



int __thiscall FUN_1009ba40(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = -1;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_104f3498;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = -1;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_104f3498;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_1009bb30(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_104f34a8;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104f3498 = -1;
      DAT_104f349c = 0xffffffff;
      DAT_104f34a0 = 0xffffffff;
      DAT_104f34a4 = 1;
      DAT_104f34a8 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_104f3498;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104f3498 = -1;
      DAT_104f349c = 0xffffffff;
      DAT_104f34a0 = 0xffffffff;
      DAT_104f34a4 = 1;
      DAT_104f34a8 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_104f3498;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
    }
  }
  return;
}



void __thiscall FUN_1009bbd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_1009aeb0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_1009ae10(param_2);
    uVar5 = DAT_104f34a8;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f3498 = -1;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
        DAT_104f34a8 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_104f3498;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f3498 = -1;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
        DAT_104f34a8 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_104f3498;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x14);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f3498 = -1;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
        DAT_104f34a8 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x14 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_1009aeb0(param_2);
    uVar5 = DAT_104f34a8;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f3498 = -1;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
        DAT_104f34a8 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_104f3498;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f3498 = -1;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
        DAT_104f34a8 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_104f3498;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
      }
    }
  }
  return;
}



ushort __thiscall FUN_1009bd60(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_104f34ac;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_104f34ac;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1009be70(int param_1)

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
         (puVar4 = (ushort *)FUN_1009aaa0(local_4), *puVar4 != uVar7)) {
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



void __fastcall FUN_1009bf30(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_104f34b4;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104f34ac = 0xffff;
      DAT_104f34ae = 0xffff;
      DAT_104f34b0 = 0xffff;
      DAT_104f34b2 = 1;
      DAT_104f34b4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_104f34ac;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104f34ac = 0xffff;
      DAT_104f34ae = 0xffff;
      DAT_104f34b0 = 0xffff;
      DAT_104f34b2 = 1;
      DAT_104f34b4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_104f34ac;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
  }
  return;
}



void __thiscall FUN_1009bff0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_1009aaa0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_1009aaa0(param_2);
    uVar5 = DAT_104f34b4;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
        DAT_104f34b4 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_104f34ac;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
        DAT_104f34b4 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_104f34ac;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
        DAT_104f34b4 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0xc;
    }
  }
  else {
    iVar2 = FUN_1009aaa0(param_2);
    uVar5 = DAT_104f34b4;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
        DAT_104f34b4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_104f34ac;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
        DAT_104f34b4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_104f34ac;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
    }
  }
  return;
}



void __fastcall FUN_1009c1b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_1009ae60(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x14) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x14 + *(int *)(param_1 + 4)) = iVar2;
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



void __thiscall FUN_1009c240(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = 0xffffffff;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_104f3498;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
      }
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = 0xffffffff;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_104f3498;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x14);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = 0xffffffff;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_104f3498;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
      }
      iVar1 = puVar3[2];
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = 0xffffffff;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_104f3498;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
      }
      iVar5 = puVar3[2];
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = 0xffffffff;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_104f3498;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
      }
      if ((DAT_104f34a8 & 1) == 0) {
        DAT_104f34a8 = DAT_104f34a8 | 1;
        DAT_104f3498 = 0xffffffff;
        DAT_104f349c = 0xffffffff;
        DAT_104f34a0 = 0xffffffff;
        DAT_104f34a4 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_104f3498;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x14);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_104f34a8 & 1) == 0) {
          DAT_104f34a8 = DAT_104f34a8 | 1;
          DAT_104f3498 = 0xffffffff;
          DAT_104f349c = 0xffffffff;
          DAT_104f34a0 = 0xffffffff;
          DAT_104f34a4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_104f3498;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x14);
        }
        iVar6 = puVar3[1];
        if ((DAT_104f34a8 & 1) == 0) {
          DAT_104f34a8 = DAT_104f34a8 | 1;
          DAT_104f3498 = 0xffffffff;
          DAT_104f349c = 0xffffffff;
          DAT_104f34a0 = 0xffffffff;
          DAT_104f34a4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_104f3498;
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
          if ((DAT_104f34a8 & 1) == 0) {
            DAT_104f34a8 = DAT_104f34a8 | 1;
            DAT_104f3498 = 0xffffffff;
            DAT_104f349c = 0xffffffff;
            DAT_104f34a0 = 0xffffffff;
            DAT_104f34a4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_104f3498;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
          }
          if ((DAT_104f34a8 & 1) == 0) {
            DAT_104f34a8 = DAT_104f34a8 | 1;
            DAT_104f3498 = 0xffffffff;
            DAT_104f349c = 0xffffffff;
            DAT_104f34a0 = 0xffffffff;
            DAT_104f34a4 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_104f3498;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x14);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_1009b330(iVar1);
            if ((DAT_104f34a8 & 1) == 0) {
              DAT_104f34a8 = DAT_104f34a8 | 1;
              DAT_104f3498 = 0xffffffff;
              DAT_104f349c = 0xffffffff;
              DAT_104f34a0 = 0xffffffff;
              DAT_104f34a4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_104f3498;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
            }
            iVar6 = puVar3[2];
            if ((DAT_104f34a8 & 1) == 0) {
              DAT_104f34a8 = DAT_104f34a8 | 1;
              DAT_104f3498 = 0xffffffff;
              DAT_104f349c = 0xffffffff;
              DAT_104f34a0 = 0xffffffff;
              DAT_104f34a4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_104f3498;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x14);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x14) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x14) = 0;
          FUN_1009b460(iVar5);
        }
      }
      else {
        if ((DAT_104f34a8 & 1) == 0) {
          DAT_104f34a8 = DAT_104f34a8 | 1;
          DAT_104f3498 = 0xffffffff;
          DAT_104f349c = 0xffffffff;
          DAT_104f34a0 = 0xffffffff;
          DAT_104f34a4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_104f3498;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x14);
        }
        iVar6 = *piVar4;
        if ((DAT_104f34a8 & 1) == 0) {
          DAT_104f34a8 = DAT_104f34a8 | 1;
          DAT_104f3498 = 0xffffffff;
          DAT_104f349c = 0xffffffff;
          DAT_104f34a0 = 0xffffffff;
          DAT_104f34a4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_104f3498;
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
          cVar2 = FUN_1009b2c0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_1009b460(iVar1);
            if ((DAT_104f34a8 & 1) == 0) {
              DAT_104f34a8 = DAT_104f34a8 | 1;
              DAT_104f3498 = 0xffffffff;
              DAT_104f349c = 0xffffffff;
              DAT_104f34a0 = 0xffffffff;
              DAT_104f34a4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_104f3498;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x14);
            }
            iVar6 = puVar3[2];
            if ((DAT_104f34a8 & 1) == 0) {
              DAT_104f34a8 = DAT_104f34a8 | 1;
              DAT_104f3498 = 0xffffffff;
              DAT_104f349c = 0xffffffff;
              DAT_104f34a0 = 0xffffffff;
              DAT_104f34a4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_104f3498;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x14);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x14) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x14) = 0;
          FUN_1009b330(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x14) = 1;
  return;
}



void __thiscall FUN_1009c780(int param_1,ushort param_2)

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
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_104f34ac;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_104f34ac;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_104f34ac;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104f34ac;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104f34ac;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_104f34b4 & 1) == 0) {
        DAT_104f34b4 = DAT_104f34b4 | 1;
        DAT_104f34ac = 0xffff;
        DAT_104f34ae = 0xffff;
        DAT_104f34b0 = 0xffff;
        DAT_104f34b2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_104f34ac;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_104f34b4 & 1) == 0) {
          DAT_104f34b4 = DAT_104f34b4 | 1;
          DAT_104f34ac = 0xffff;
          DAT_104f34ae = 0xffff;
          DAT_104f34b0 = 0xffff;
          DAT_104f34b2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_104f34ac;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_104f34b4 & 1) == 0) {
          DAT_104f34b4 = DAT_104f34b4 | 1;
          DAT_104f34ac = 0xffff;
          DAT_104f34ae = 0xffff;
          DAT_104f34b0 = 0xffff;
          DAT_104f34b2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_104f34ac;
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
          if ((DAT_104f34b4 & 1) == 0) {
            DAT_104f34b4 = DAT_104f34b4 | 1;
            DAT_104f34ac = 0xffff;
            DAT_104f34ae = 0xffff;
            DAT_104f34b0 = 0xffff;
            DAT_104f34b2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_104f34ac;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_104f34b4 & 1) == 0) {
            DAT_104f34b4 = DAT_104f34b4 | 1;
            DAT_104f34ac = 0xffff;
            DAT_104f34ae = 0xffff;
            DAT_104f34b0 = 0xffff;
            DAT_104f34b2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_104f34ac;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_1009b560(uVar8);
            iVar5 = FUN_1009aaa0(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_1009aaa0(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_1009b660(uVar7);
        }
      }
      else {
        if ((DAT_104f34b4 & 1) == 0) {
          DAT_104f34b4 = DAT_104f34b4 | 1;
          DAT_104f34ac = 0xffff;
          DAT_104f34ae = 0xffff;
          DAT_104f34b0 = 0xffff;
          DAT_104f34b2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_104f34ac;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_104f34b4 & 1) == 0) {
          DAT_104f34b4 = DAT_104f34b4 | 1;
          DAT_104f34ac = 0xffff;
          DAT_104f34ae = 0xffff;
          DAT_104f34b0 = 0xffff;
          DAT_104f34b2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_104f34ac;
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
          if ((DAT_104f34b4 & 1) == 0) {
            DAT_104f34b4 = DAT_104f34b4 | 1;
            DAT_104f34ac = 0xffff;
            DAT_104f34ae = 0xffff;
            DAT_104f34b0 = 0xffff;
            DAT_104f34b2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_104f34ac;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_104f34b4 & 1) == 0) {
            DAT_104f34b4 = DAT_104f34b4 | 1;
            DAT_104f34ac = 0xffff;
            DAT_104f34ae = 0xffff;
            DAT_104f34b0 = 0xffff;
            DAT_104f34b2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_104f34ac;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_1009b660(uVar8);
            iVar5 = FUN_1009aaa0(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_1009aaa0(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_1009b560(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1009ccf0(void)

{
  char *pcVar1;
  
  if ((_DAT_104f34e0 & 1) == 0) {
    _DAT_104f34e0 = _DAT_104f34e0 | 1;
    _DAT_104f34c4 = "player_info_s";
    _DAT_104f34cc = 0;
    _DAT_104f34d0 = 0;
    _DAT_104f34d4 = 0;
    _DAT_104f34d8 = 0;
    _DAT_104f34dc = 0;
    pcVar1 = "player_info_s";
    do {
      _DAT_104f34c8 = pcVar1;
      pcVar1 = _DAT_104f34c8 + 1;
    } while (*_DAT_104f34c8 != '\0');
    _DAT_104f34c8 = _DAT_104f34c8 + -0x103a3a4c;
    _atexit((_func_4879 *)&LAB_10364da0);
  }
  _DAT_104aa838 = 0;
  _DAT_104aa830 = 9;
  _DAT_104aa82c = &DAT_104aaa6c;
  return &DAT_104aa82c;
}



void __fastcall FUN_1009cdc0(int param_1)

{
  uint uVar1;
  
  for (uVar1 = FUN_1009bf30(); uVar1 = uVar1 & 0xffff, uVar1 != 0xffff; uVar1 = FUN_1009bff0(uVar1))
  {
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8 + uVar1 * 0xc) + 0x34))();
  }
  FUN_1009be70();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1009ce20(void)

{
  undefined4 *puVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  
  uVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  pcVar6 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
  bVar3 = (**(code **)(*DAT_104f319c + 0x1f8))
                    ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x7b3,
                     0);
  uVar7 = (uint)bVar3;
  uVar2 = DAT_104aa898;
  while (uVar2 != 0xffff) {
    iVar5 = (uint)uVar2 * 0x10;
    puVar1 = (undefined4 *)(iVar5 + DAT_104aa88c);
    *(undefined4 *)puVar1[2] = 0xffffffff;
    (**(code **)(*(int *)*puVar1 + 0x14))(puVar1[1]);
    uVar2 = *(ushort *)(iVar5 + 0xe + DAT_104aa88c);
  }
  FUN_1009ada0(pcVar6,uVar7);
  if (-1 < DAT_104aa894) {
    if (DAT_104aa88c != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_104aa88c);
      DAT_104aa88c = 0;
    }
    _DAT_104aa890 = 0;
  }
  DAT_104aa89c = 0xffff;
  _DAT_104aa8a0 = 0xffff;
  _DAT_104aa8a4 = DAT_104aa88c;
  (**(code **)(*DAT_104f319c + 500))(uVar4);
  (**(code **)(*DAT_104f319c + 0x1f8))
            ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x7c4,pcVar6);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1009cf30(void)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_EBP;
  int *piVar5;
  undefined4 unaff_ESI;
  uint uVar6;
  undefined4 unaff_EDI;
  undefined4 uVar7;
  undefined4 uVar8;
  int **ppiVar9;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  int *local_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined1 uStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  
  piVar5 = DAT_105831c8;
  local_28 = DAT_105831c8;
  uStack_44 = 0x1009cf4b;
  (**(code **)(*DAT_105831c8 + 100))();
  uStack_44 = 1;
  uStack_48 = 0xac;
  (**(code **)(*DAT_104f31c4 + 0x40))();
  FUN_10040590(0);
  FUN_10082950();
  FUN_10049eb0();
  FUN_1002fd00();
  FUN_10040590(1);
  FUN_10040640(1);
  FUN_1003a8a0(1,0,"OnRenderStart->CViewRender::SetUpView");
  FUN_100439c0();
  uVar6 = 0;
  do {
    FUN_10098700(uVar6);
    pcStack_18 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
    uStack_14 = 0x836;
    uStack_14 = (**(code **)(*DAT_104f319c + 500))(((int)uVar6 < 0) - 1 & uVar6);
    uStack_1c = (**(code **)(*DAT_104f319c + 0x1f8))
                          ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",
                           0x836,1);
    (**(code **)(*(int *)PTR_DAT_104ba438 + 0x68))();
    (**(code **)(*DAT_104f319c + 500))(uStack_20);
    (**(code **)(*DAT_104f319c + 0x1f8))(uStack_2c,local_28,uStack_20);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uStack_44,unaff_EDI,unaff_ESI);
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 2);
  FUN_10037430("OnRenderStart->CViewRender::SetUpView");
  FUN_1003a8a0(1,1,"CViewRender::SetUpView->OnRenderEnd");
  FUN_10061d10();
  FUN_10034fc0();
  (**(code **)(*DAT_1051dfc0 + 0x10))();
  piVar3 = (int *)FUN_10082310();
  (**(code **)(*piVar3 + 0x10))();
  (**(code **)(*DAT_104f31c4 + 0x40))(0xac,0);
  FUN_1009ce20();
  _DAT_1052ceb8 = 0;
  FUN_100bbbc0();
  uVar6 = (**(code **)(*DAT_104f319c + 0x208))();
  if (uVar6 != 0xffffffff) {
    do {
      ppiVar9 = &local_28;
      (**(code **)(*DAT_105831a8 + 0x94))(ppiVar9,auStack_24);
      uVar4 = ((int)uVar6 < 0) - 1 & uVar6;
      FUN_1015f050(uVar4,auStack_2e + -10,auStack_2e + -0xe,&uStack_44,&uStack_48);
      uVar7 = uStack_44;
      uVar8 = uStack_48;
      (**(code **)(*DAT_105831a8 + 0x1fc))(1,uStack_44,uStack_48);
      (**(code **)(*DAT_104f319c + 500))(uVar4);
      uVar1 = (**(code **)(*DAT_104f319c + 0x1f8))
                        ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",
                         0x85d,1);
      piVar5 = (int *)CONCAT31((int3)((uint)unaff_EBP >> 8),uVar1);
      piVar3 = (int *)FUN_101c1910();
      (**(code **)(*piVar3 + 0x90))();
      (**(code **)(*DAT_104f319c + 500))(unaff_ESI);
      (**(code **)(*DAT_104f319c + 0x1f8))(uStack_48,uStack_44,unaff_ESI);
      (**(code **)(*DAT_105831a8 + 0x1fc))(uVar7,uVar8,ppiVar9);
      uVar6 = (**(code **)(*DAT_104f319c + 0x20c))(uVar6);
      unaff_EBP = piVar5;
    } while (uVar6 != 0xffffffff);
  }
  FUN_1003b340();
  FUN_1009a660();
  FUN_10124a20();
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"Client TempEnts",0,"Client Simulation",false,
             1);
  (**(code **)(*DAT_104f319c + 0xdc))();
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x14))();
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 0xc))();
  FUN_101664b0(0);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"ParticleMgr()->Simulate",0,
             "Particle Simulation",false,4);
  uVar7 = *(undefined4 *)(PTR_DAT_104aa844 + 0x10);
  FUN_1011e290(uVar7);
  FUN_1011e240(uVar7);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_10046250();
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    FUN_100414c0();
  }
  FUN_10046500();
                    // WARNING: Could not recover jumptable at 0x1009d2e0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar5 + 0x68))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1009d2f0(undefined4 param_1)

{
  float10 fVar1;
  undefined4 uVar2;
  
  _DAT_104aa848 = param_1;
  switch(param_1) {
  case 0:
    FUN_100b7080(1);
    FUN_101664b0(1);
    FUN_10046cc0();
    uVar2 = 0x8e4;
    break;
  case 1:
    FUN_10040640(0);
    FUN_10040590(0);
    fVar1 = (float10)(**(code **)(*DAT_104f319c + 0x3c))();
    _DAT_10515d44 = (float)fVar1;
    (**(code **)(*DAT_104f31c4 + 0x40))(0xac,1);
    return;
  default:
    goto switchD_1009d302_caseD_2;
  case 3:
    (**(code **)(*(int *)PTR_DAT_104ba614 + 0x14))();
    FUN_100dfcc0();
    FUN_100dfd00();
    return;
  case 4:
    FUN_10098680();
    FUN_10040640(1);
    FUN_10040590(1);
    (**(code **)(*DAT_104f31c4 + 0x40))(0xac,0);
    return;
  case 5:
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x8a5,0);
    FUN_1009cf30();
    return;
  case 6:
    FUN_10037430("CViewRender::SetUpView->OnRenderEnd");
    FUN_1009b7e0();
    uVar2 = 0x8b1;
  }
  (**(code **)(*DAT_104f319c + 0x1f8))
            ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",uVar2,0);
switchD_1009d302_caseD_2:
  return;
}



void FUN_1009d420(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_10148f50(param_1);
  FUN_101490a0(param_2,param_3,param_4,param_5,param_6);
  FUN_101499e0();
  return;
}



void FUN_1009d470(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_10149250(param_1);
  FUN_101489b0(param_2,param_3,param_4,param_5,param_6);
  FUN_101499e0();
  return;
}



void __fastcall FUN_1009d4c0(int param_1)

{
  FUN_1009be70();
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



void __thiscall FUN_1009d520(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x14);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_1009c240(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x14) = param_2;
    FUN_1009c240(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x14) = param_2;
  FUN_1009c240(param_2);
  return;
}



void __fastcall FUN_1009d590(int param_1)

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
         (puVar4 = (ushort *)FUN_1009ab00(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x90) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x90 + *(int *)(param_1 + 4)) = uVar7;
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



void __thiscall FUN_1009d650(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1009c780(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0xc) = uVar2;
    FUN_1009c780(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0xc) = uVar2;
  FUN_1009c780(param_2);
  return;
}



void FUN_1009d6c0(void)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  char *pcStack_1c;
  undefined4 uStack_18;
  
  uStack_40 = 0x1009d6cf;
  FUN_1002fbc0();
  uStack_40 = 0x1009d6d4;
  FUN_100975a0();
  iVar1 = *(int *)PTR_PTR_104b3224;
  uStack_40 = 0x1009d6e3;
  uStack_40 = FUN_10169ed0();
  uStack_44 = 0x1009d6ee;
  (**(code **)(iVar1 + 0x28))();
  iVar1 = *(int *)PTR_PTR_104b3224;
  uStack_44 = 0x1009d6fd;
  uStack_44 = FUN_101288a0();
  (**(code **)(iVar1 + 0x28))();
  iVar1 = *(int *)PTR_PTR_104b3224;
  uVar3 = FUN_10146b70();
  (**(code **)(iVar1 + 0x28))(uVar3);
  FUN_1017eb00();
  FUN_101054b0();
  uVar6 = 0;
  do {
    FUN_10098700(uVar6);
    pcStack_1c = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
    uStack_18 = 0x48c;
    uStack_18 = (**(code **)(*DAT_104f319c + 500))(((int)uVar6 < 0) - 1 & uVar6);
    auStack_20[0] =
         (**(code **)(*DAT_104f319c + 0x1f8))
                   ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x48c,1
                   );
    piVar4 = (int *)FUN_101c1910();
    (**(code **)(*piVar4 + 0x18))();
    (**(code **)(*DAT_104f319c + 500))(uStack_24);
    (**(code **)(*DAT_104f319c + 0x1f8))(uStack_30,uStack_2c,uStack_24);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar3,uStack_44,uStack_40);
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 2);
  uVar6 = 0;
  do {
    (**(code **)(*DAT_105831a8 + 0x94))(&uStack_24,auStack_20);
    uVar5 = ((int)uVar6 < 0) - 1 & uVar6;
    FUN_1015f050(uVar5,auStack_20 + -0x14,auStack_20 + -0x18,&uStack_40,&uStack_44);
    uVar7 = 1;
    uVar3 = uStack_40;
    uVar8 = uStack_44;
    bVar2 = (**(code **)(*DAT_105831a8 + 0x1fc))(1,uStack_40,uStack_44);
    (**(code **)(*DAT_104f319c + 500))(uVar5);
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x492,1);
    piVar4 = (int *)FUN_101c1910();
    (**(code **)(*piVar4 + 0x10))();
    (**(code **)(*DAT_104f319c + 500))(unaff_ESI);
    (**(code **)(*DAT_104f319c + 0x1f8))(uStack_44,uStack_40,unaff_ESI);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar7,uVar3,uVar8);
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 2);
  (**(code **)(*(int *)PTR_DAT_104ba438 + 4))();
  FUN_101834b0();
  FUN_101b0450();
  (**(code **)(*DAT_1051dfc0 + 0xc))();
  FUN_1024ea40();
  FUN_1009cdc0();
  FUN_100fc430();
  uVar6 = 0;
  do {
    uVar9 = (uint)bVar2;
    (**(code **)(*DAT_105831a8 + 0x94))(&uStack_24,auStack_20);
    uVar5 = ((int)uVar6 < 0) - 1 & uVar6;
    FUN_1015f050(uVar5,auStack_20 + -0x18,auStack_20 + -0x14,&uStack_40,auStack_20 + -0x1c);
    uVar8 = 1;
    uVar3 = uStack_40;
    bVar2 = (**(code **)(*DAT_105831a8 + 0x1fc))(1,uStack_40,uVar9);
    (**(code **)(*DAT_104f319c + 500))(uVar5);
    (**(code **)(*DAT_104f319c + 0x1f8))
              ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x4ab,1);
    FUN_100e1720();
    FUN_100e3340();
    (**(code **)(*DAT_104f319c + 500))(unaff_ESI);
    (**(code **)(*DAT_104f319c + 0x1f8))(uStack_44,uStack_40,unaff_ESI);
    (**(code **)(*DAT_105831a8 + 0x1fc))(uVar8,uVar3,uVar9);
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 2);
  FUN_1015ef30();
  FUN_10095f50();
  FUN_102cfe40();
  FUN_10283cb0();
  FUN_102c5e30();
  FUN_102c9460();
  return;
}



void FUN_1009da90(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar5;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 local_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  char *pcStack_10;
  undefined4 uStack_c;
  
  if (DAT_104f3198 != '\0') {
    FUN_10153660();
    DAT_104f3198 = '\0';
    FUN_10040640(0);
    FUN_100fc4b0();
    FUN_10131080();
    (**(code **)(*(int *)PTR_PTR_104ba114 + 0xc))();
    (**(code **)(*(int *)PTR_PTR_104b9060 + 0x10))();
    FUN_100a2600();
    for (puVar1 = DAT_104f3224; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      (**(code **)*puVar1)();
    }
    FUN_100fc4c0();
    (**(code **)(*DAT_1051dfc0 + 8))();
    (**(code **)(*(int *)PTR_PTR_104b6b30 + 8))();
    FUN_1011e290();
    FUN_1011d370();
    FUN_10087500();
    uVar5 = 0;
    do {
      FUN_10098700(uVar5);
      pcStack_10 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
      uStack_c = 0x68b;
      uStack_c = (**(code **)(*DAT_104f319c + 500))(((int)uVar5 < 0) - 1 & uVar5);
      auStack_14[0] =
           (**(code **)(*DAT_104f319c + 0x1f8))
                     ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",0x68b
                      ,1);
      FUN_100e1720();
      FUN_100e1f90();
      (**(code **)(*DAT_104f319c + 500))(uStack_18);
      (**(code **)(*DAT_104f319c + 0x1f8))(pcStack_24,uStack_20,uStack_18);
      (**(code **)(*DAT_105831a8 + 0x1fc))(unaff_EDI,unaff_ESI,unaff_EBP);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 2);
    uVar5 = 0;
    do {
      (**(code **)(*DAT_105831a8 + 0x94))(&uStack_18,auStack_14);
      uVar4 = ((int)uVar5 < 0) - 1 & uVar5;
      FUN_1015f050(uVar4,&local_28,&uStack_2c,auStack_2e + -6,auStack_2e + -10);
      uVar6 = 1;
      uVar7 = unaff_EBP;
      uVar8 = unaff_ESI;
      (**(code **)(*DAT_105831a8 + 0x1fc))(1,unaff_EBP,unaff_ESI);
      pcStack_24 = "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp";
      uStack_20 = 0x691;
      uStack_20 = (**(code **)(*DAT_104f319c + 500))(uVar4);
      uVar2 = (**(code **)(*DAT_104f319c + 0x1f8))
                        ("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\cdll_client_int.cpp",
                         0x691,1);
      local_28 = CONCAT31(local_28._1_3_,uVar2);
      piVar3 = (int *)FUN_1015da70();
      (**(code **)(*piVar3 + 0x1c))();
      (**(code **)(*DAT_104f319c + 500))(uStack_2c);
      (**(code **)(*DAT_104f319c + 0x1f8))(unaff_ESI,unaff_EBP,uStack_2c);
      (**(code **)(*DAT_105831a8 + 0x1fc))(uVar6,uVar7,uVar8);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 2);
    FUN_1017fe90();
    (**(code **)(*(int *)PTR_PTR_104b6980 + 0x20))();
    FUN_1024ea40();
    FUN_1009cdc0();
    DAT_104f320c = 0;
    DAT_104f3210 = 0;
    DAT_104f3214 = 0;
    DAT_104f3218 = 0;
    DAT_104f321c = 0;
    DAT_104f3220 = 0;
  }
  return;
}



void FUN_1009dd60(int *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))();
    param_1 = (int *)*puVar1;
    FUN_100608e0(DAT_104f3490,&param_1);
  }
  return;
}



void __fastcall FUN_1009dd90(int param_1)

{
  FUN_1009c1b0();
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



undefined4 * __fastcall FUN_1009ddf0(undefined4 *param_1)

{
  char *local_8;
  char *local_4;
  
  *param_1 = CClientDLLSharedAppSystems::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_8 = "soundemittersystem.dll";
  local_4 = "VSoundEmitter003";
  FUN_102e0990(param_1[4],&local_8);
  local_8 = "scenefilecache.dll";
  local_4 = "SceneFileCache002";
  FUN_102e0990(param_1[4],&local_8);
  return param_1;
}



undefined4 __thiscall FUN_1009de60(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 8);
}



undefined4 __thiscall FUN_1009de70(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 8);
}



void FUN_1009de80(uint param_1)

{
  if (param_1 != 0xffffffff) {
    FUN_100a2b70(param_1);
    *(undefined2 *)((param_1 & 0xffff) * 0x10 + 0xe + DAT_104aa88c) = DAT_104aa89c;
    DAT_104aa89c = (undefined2)param_1;
  }
  return;
}



undefined4 __thiscall FUN_1009dec0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar2 = FUN_100a2810(0);
  FUN_100a2b70((uint)uVar2);
  iVar4 = (uint)uVar2 * 0x10;
  iVar3 = *param_1 + iVar4;
  *(undefined2 *)(iVar3 + 0xe) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 0xc) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar2;
  }
  else {
    iVar3 = (uint)uVar1 * 0x10;
    *(ushort *)(iVar3 + 0xe + *param_1) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar5 = (undefined4 *)(*param_1 + iVar4);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
    iVar3 = param_2[2];
    puVar5[2] = iVar3;
  }
  return CONCAT22((short)((uint)iVar3 >> 0x10),uVar2);
}



int __thiscall FUN_1009df40(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1009af00(param_2,&local_4,&param_2);
  iVar3 = FUN_1009b100();
  FUN_1009d520(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return iVar3;
}



void __fastcall FUN_1009dfa0(int param_1)

{
  FUN_1009d590();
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



undefined4 __thiscall FUN_1009e000(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1009aff0(param_2,&local_4,&param_2);
  uVar3 = FUN_1009b1d0();
  FUN_1009d650((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 * __thiscall FUN_1009e060(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x1fc))();
  if (cVar1 == '\0') {
    *param_1 = param_2;
    iVar3 = FUN_1009ba40(&param_2);
    if (iVar3 == -1) {
      FUN_1009df40(&param_2);
    }
  }
  uVar2 = (**(code **)(*DAT_104f319c + 0x1f8))(param_2,0,1);
  *(undefined1 *)(param_1 + 1) = uVar2;
  return param_1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1009e0d0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  size_t asStack_20 [3];
  
  pcVar5 = (char *)param_1;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  asStack_20[2] = 0x1009e0fa;
  iVar2 = -((uint)(pcVar5 + (0x10 - ((int)param_1 + 1))) & 0xfffffff0);
  *(char **)((int)asStack_20 + iVar2 + 8) = pcVar5 + (1 - (int)((int)param_1 + 1));
  *(int **)((int)asStack_20 + iVar2 + 4) = param_1;
  *(int *)((int)asStack_20 + iVar2) = (int)asStack_20 + iVar2 + 0xc;
  *(undefined4 *)((int)asStack_20 + iVar2 + -4) = 0x1009e107;
  _memcpy(*(void **)((int)asStack_20 + iVar2),*(void **)((int)asStack_20 + iVar2 + 4),
          *(size_t *)((int)asStack_20 + iVar2 + 8));
  *(undefined **)((int)asStack_20 + iVar2 + -4) = &DAT_103a41cc;
  *(int *)((int)asStack_20 + iVar2 + -8) = (int)asStack_20 + iVar2 + 0xc;
  *(undefined4 *)((int)asStack_20 + iVar2 + -0xc) = 0x1009e112;
  pcVar5 = _strstr(*(char **)((int)asStack_20 + iVar2 + -8),*(char **)((int)asStack_20 + iVar2 + -4)
                  );
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
  }
  pcVar1 = *(code **)(*DAT_10562cc8 + 0x11c);
  *(undefined4 *)((int)asStack_20 + iVar2 + 8) = 0;
  *(undefined4 *)((int)asStack_20 + iVar2 + 4) = 1;
  *(char **)((int)asStack_20 + iVar2) = "Precached";
  *(int *)((int)asStack_20 + iVar2 + -4) = (int)asStack_20 + iVar2 + 0xc;
  puVar6 = (undefined1 *)((int)asStack_20 + iVar2 + -8);
  *(undefined4 *)((int)asStack_20 + iVar2 + -8) = 0x1009e136;
  param_1 = (int *)(*pcVar1)();
  if (param_1 != (int *)0x0) {
    pcVar1 = *(code **)(*param_1 + 0xa8);
    puVar7 = puVar6 + -4;
    *(undefined4 *)(puVar6 + -4) = 0x1009e149;
    cVar3 = (*pcVar1)();
    if (cVar3 == '\0') {
      *(int ***)(puVar7 + -4) = &param_1;
      *(undefined4 *)(puVar7 + -8) = 0x1009e15e;
      sVar4 = FUN_1009bd60();
      if (sVar4 == -1) {
        pcVar1 = *(code **)(*param_1 + 0x30);
        puVar8 = puVar7 + -4;
        *(undefined4 *)(puVar7 + -4) = 0x1009e16e;
        (*pcVar1)();
        *(int ***)(puVar8 + -4) = &param_1;
        *(undefined4 *)(puVar8 + -8) = 0x1009e179;
        FUN_1009e000();
      }
    }
  }
  return;
}



undefined4 FUN_1009e190(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined4 local_c;
  int local_8;
  uint *local_4;
  
  if ((int)*param_3 < 0) {
    local_c = param_1;
    local_8 = param_2;
    local_4 = param_3;
    uVar1 = FUN_1009dec0(&local_c);
    *param_3 = uVar1 & 0xffff;
    return 1;
  }
  if (param_2 == 0) {
    *(undefined4 *)((uint)(ushort)*param_3 * 0x10 + 4 + DAT_104aa88c) = 0;
  }
  return 0;
}



void FUN_1009e1f0(undefined4 param_1)

{
  FUN_1009e0d0(param_1);
  return;
}



void FUN_1009e220(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102c4b80(param_1,"VguiScreen");
  if (iVar1 == 0) {
    DAT_104f3214 = (int *)(**(code **)(*DAT_104f31c0 + 0xc))(param_1);
    (**(code **)(*DAT_104f3214 + 0x34))(0,&LAB_10098e70);
    FUN_100dd570();
    return;
  }
  iVar1 = FUN_102c4b80(param_1,"Materials");
  if (iVar1 == 0) {
    DAT_104f3218 = (int *)(**(code **)(*DAT_104f31c0 + 0xc))(param_1);
    (**(code **)(*DAT_104f3218 + 0x34))(0,&LAB_1009e200);
    FUN_100dd570();
    return;
  }
  iVar1 = FUN_102c4b80(param_1,"EffectDispatch");
  if (iVar1 == 0) {
    DAT_104f3210 = (int *)(**(code **)(*DAT_104f31c0 + 0xc))(param_1);
    (**(code **)(*DAT_104f3210 + 0x34))(0,&LAB_10098e30);
    FUN_100dd570();
    return;
  }
  iVar1 = FUN_102c4b80(param_1,"InfoPanel");
  if (iVar1 == 0) {
    DAT_104f321c = (**(code **)(*DAT_104f31c0 + 0xc))(param_1);
    FUN_100dd570();
    return;
  }
  iVar1 = FUN_102c4b80(param_1,"Scenes");
  if (iVar1 == 0) {
    DAT_104f3220 = (int *)(**(code **)(*DAT_104f31c0 + 0xc))(param_1);
    (**(code **)(*DAT_104f3220 + 0x34))(0,FUN_10245e20);
    FUN_100dd570();
    return;
  }
  iVar1 = FUN_102c4b80(param_1,"ParticleEffectNames");
  if (iVar1 == 0) {
    DAT_104f320c = (int *)(**(code **)(*DAT_104f31c0 + 0xc))(param_1);
    (**(code **)(*DAT_104f31c0 + 0x1c))(DAT_104f320c,1);
    (**(code **)(*DAT_104f320c + 0x34))(0,&LAB_10098e50);
  }
  FUN_100dd570();
  return;
}



void FUN_1009e3a0(void)

{
  FUN_1009e0d0();
  return;
}



void __fastcall FUN_1009e3b0(int param_1)

{
  int iVar1;
  
  FUN_10030d30();
  iVar1 = *(int *)(param_1 + 0x7c8);
  if (iVar1 != 0) {
    FUN_10245e20();
    if (*(int *)(iVar1 + 0x54) != 0) {
      FUN_100012f0(*(int *)(iVar1 + 0x54));
    }
    FUN_101276f0();
    FUN_10127b30();
    FUN_101499e0();
    FUN_101499e0();
    FUN_101499e0();
    FUN_100012f0(iVar1);
    *(undefined4 *)(param_1 + 0x7c8) = 0;
  }
  return;
}



void FUN_1009e420(void)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = FUN_100a2510(); iVar1 != 0; iVar1 = FUN_100a2540(iVar1)) {
    iVar2 = ___RTDynamicCast(iVar1,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseAnimating::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      FUN_1009e3b0();
    }
  }
  return;
}



undefined * FUN_1009e470(undefined4 param_1,undefined1 param_2)

{
  FUN_102c54c0(&DAT_104f34e8,0x400,param_1,&param_2);
  return &DAT_104f34e8;
}



undefined4 FUN_1009e4a0(int param_1)

{
  if ((param_1 < 1) || (*(int *)(PTR_DAT_104aa844 + 0x14) < param_1)) {
    return 0;
  }
  return 1;
}



undefined4 FUN_1009e4c0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x1009e4d1. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))();
  return uVar2;
}



undefined4 FUN_1009e4e0(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x1009e4f3. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*piVar1 + 0x3d0))();
  return uVar2;
}



undefined4 FUN_1009e500(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x3d4))();
    if (iVar2 != 0) {
                    // WARNING: Could not recover jumptable at 0x1009e522. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))();
      return uVar3;
    }
  }
  return 0;
}



undefined4 FUN_1009e530(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x1009e543. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*piVar1 + 0x128))();
  return uVar2;
}



void FUN_1009e550(undefined4 param_1)

{
  (**(code **)(*DAT_104f319c + 0x28))(param_1);
  return;
}



undefined4 FUN_1009e570(void)

{
  undefined4 local_8;
  undefined1 local_4 [4];
  
  FUN_1015f010(local_4,&local_8);
  return local_8;
}



undefined4 FUN_1009e590(void)

{
  undefined4 local_8;
  undefined1 local_4 [4];
  
  FUN_1015f010(&local_8,local_4);
  return local_8;
}



void FUN_1009e5b0(float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = param_1 - param_2;
  if (param_1 <= param_2) {
    if (fVar1 <= -180.0) {
      do {
        fVar1 = fVar1 + 360.0;
      } while (!NAN(fVar1) && fVar1 < -180.0 != (fVar1 == -180.0));
      return;
    }
  }
  else if (!NAN(fVar1) && 180.0 < fVar1 != (fVar1 == 180.0)) {
    do {
      fVar1 = fVar1 - 360.0;
    } while (180.0 <= fVar1);
    return;
  }
  return;
}



void FUN_1009e620(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((((*(int **)(param_1 + 0x4c) != (int *)0x0) && ((*(ushort *)(param_1 + 0x42) & 4) == 0)) &&
      (*(float *)(param_1 + 0x2c) != 1.0)) && (-1 < (char)*(ushort *)(param_1 + 0x42))) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x1e0))(param_1,param_2,param_3);
  }
  return;
}



void FUN_1009e660(undefined4 param_1)

{
  (**(code **)*DAT_104f31a4)(param_1);
  return;
}



void FUN_1009e680(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10041090(param_1);
  if (piVar1 == (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x1009e69d. Too many branches
                    // WARNING: Treating indirect jump as call
    Warning();
    return;
  }
  (**(code **)(*piVar1 + 0x7c))();
                    // WARNING: Could not recover jumptable at 0x1009e6b6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(piVar1[2] + 4))();
  return;
}



int __fastcall FUN_1009e6c0(int *param_1)

{
  if (*param_1 < param_1[1]) {
    return param_1[*param_1 + 2];
  }
  return 0;
}



char * FUN_1009e6d0(char *param_1,char *param_2,char param_3)

{
  char cVar1;
  
  if ((param_2 == (char *)0x0) || (cVar1 = *param_2, cVar1 == '\0')) {
    *param_1 = '\0';
    param_2 = (char *)0x0;
  }
  else {
    while ((cVar1 != param_3 && (cVar1 != '\0'))) {
      param_2 = param_2 + 1;
      *param_1 = cVar1;
      param_1 = param_1 + 1;
      cVar1 = *param_2;
    }
    *param_1 = '\0';
    if (*param_2 != '\0') {
      return param_2 + 1;
    }
  }
  return param_2;
}



int FUN_1009e720(undefined4 *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = *param_2;
  iVar3 = 0;
  if (sVar1 != 0) {
    do {
      iVar2 = (**(code **)(*DAT_105831a8 + 0x11c))(*param_1,sVar1);
      param_2 = param_2 + 1;
      iVar3 = iVar3 + iVar2;
      sVar1 = *param_2;
    } while (sVar1 != 0);
  }
  return iVar3;
}



void FUN_1009e770(char *param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = 0;
  if (*param_1 == '\0') {
    *param_2 = 0;
    return;
  }
  iVar3 = 2;
  pcVar4 = param_1;
  do {
    if (param_3 + -1 <= iVar2) break;
    if ((pcVar4 == param_1) && (*pcVar4 == '#')) {
      param_2[iVar2] = 0x2a;
LAB_1009e7cb:
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 1;
    }
    else {
      cVar1 = *pcVar4;
      if (cVar1 == '%') {
        param_2[iVar2] = 0x2a;
        goto LAB_1009e7cb;
      }
      if (cVar1 != '&') {
        param_2[iVar2] = cVar1;
        goto LAB_1009e7cb;
      }
      if (iVar3 < param_3) {
        param_2[iVar2] = 0x26;
        param_2[iVar2 + 1] = 0x26;
        iVar2 = iVar2 + 2;
        iVar3 = iVar3 + 2;
      }
    }
    pcVar4 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  param_2[iVar2] = 0;
  return;
}



undefined * FUN_1009e7f0(undefined4 param_1)

{
  FUN_1009e770(param_1,&DAT_104f38e8,0x41);
  return &DAT_104f38e8;
}



void FUN_1009e810(wchar_t *param_1,int param_2,undefined2 *param_3)

{
  short sVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  char *pcVar4;
  short *psVar5;
  wchar_t *pwVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  size_t _Count;
  short *psVar10;
  undefined4 *puVar11;
  undefined4 local_10c;
  wchar_t *local_108;
  undefined1 auStack_100 [52];
  char cStack_cc;
  char acStack_cb [11];
  undefined1 local_c0 [64];
  wchar_t local_80;
  undefined1 auStack_7e [126];
  
  local_10c = 0;
  if ((param_1 != (wchar_t *)0x0) && (*param_1 != L'\0')) {
    *param_3 = 0;
    local_108 = (wchar_t *)0x0;
    if (0 < param_2) {
      local_108 = param_1 + param_2 / 2;
    }
    for (; (param_1 != local_108 && (wVar2 = *param_1, wVar2 != L'\0')); param_1 = param_1 + 1) {
      if (wVar2 == L'%') {
        param_1 = param_1 + 1;
        pwVar3 = _wcschr(param_1,L'%');
        if ((pwVar3 == (wchar_t *)0x0) || (pwVar3 == param_1)) {
          wVar2 = *param_1;
          goto LAB_1009ea4d;
        }
        _Count = (int)pwVar3 - (int)param_1 >> 1;
        _wcsncpy(&local_80,param_1,_Count);
        *(undefined2 *)(local_c0 + _Count * 2 + 0x40) = 0;
        param_1 = param_1 + _Count;
        (**(code **)(*DAT_105831b4 + 0x10))(&local_80,local_c0,0x40);
        pcVar4 = acStack_cb;
        if (cStack_cc != '+') {
          pcVar4 = &cStack_cc;
        }
        pcVar4 = (char *)(**(code **)(*DAT_104f319c + 0x58))(pcVar4);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "< not bound >";
        }
        FUN_102c5470(auStack_100 + -0x10,0x40,&DAT_10381128,pcVar4);
        __strupr(auStack_100 + -0x10);
        psVar5 = (short *)(**(code **)(*DAT_105831b4 + 8))(auStack_100 + -0x10);
        if (psVar5 == (short *)0x0) {
LAB_1009e9bd:
          (**(code **)(*DAT_105831b4 + 0xc))(auStack_100,&local_80,0x80);
          param_3[local_10c] = 0;
          pwVar3 = &local_80;
          do {
            wVar2 = *pwVar3;
            pwVar3 = pwVar3 + 1;
          } while (wVar2 != L'\0');
          uVar8 = (int)pwVar3 - (int)&local_80;
          puVar11 = (undefined4 *)(param_3 + -1);
          do {
            psVar5 = (short *)((int)puVar11 + 2);
            puVar11 = (undefined4 *)((int)puVar11 + 2);
          } while (*psVar5 != 0);
          pwVar3 = &local_80;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar11 = *(undefined4 *)pwVar3;
            pwVar3 = pwVar3 + 2;
            puVar11 = puVar11 + 1;
          }
          pwVar6 = &local_80;
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(char *)puVar11 = (char)*pwVar3;
            pwVar3 = (wchar_t *)((int)pwVar3 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          do {
            wVar2 = *pwVar6;
            pwVar6 = pwVar6 + 1;
          } while (wVar2 != L'\0');
          local_10c = local_10c + ((int)pwVar6 - (int)auStack_7e >> 1);
        }
        else {
          psVar7 = psVar5;
          do {
            sVar1 = *psVar7;
            psVar7 = psVar7 + 1;
          } while (sVar1 != 0);
          if ((int)psVar7 - (int)(psVar5 + 1) >> 1 == 0) goto LAB_1009e9bd;
          param_3[local_10c] = 0;
          psVar7 = psVar5;
          do {
            sVar1 = *psVar7;
            psVar7 = psVar7 + 1;
          } while (sVar1 != 0);
          puVar11 = (undefined4 *)(param_3 + -1);
          do {
            psVar10 = (short *)((int)puVar11 + 2);
            puVar11 = (undefined4 *)((int)puVar11 + 2);
          } while (*psVar10 != 0);
          psVar10 = psVar5;
          for (uVar8 = (uint)((int)psVar7 - (int)psVar5) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar11 = *(undefined4 *)psVar10;
            psVar10 = psVar10 + 2;
            puVar11 = puVar11 + 1;
          }
          for (uVar8 = (int)psVar7 - (int)psVar5 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(char *)puVar11 = (char)*psVar10;
            psVar10 = (short *)((int)psVar10 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          psVar7 = psVar5 + 1;
          do {
            sVar1 = *psVar5;
            psVar5 = psVar5 + 1;
          } while (sVar1 != 0);
          local_10c = local_10c + ((int)psVar5 - (int)psVar7 >> 1);
        }
      }
      else {
LAB_1009ea4d:
        param_3[local_10c] = wVar2;
        local_10c = local_10c + 1;
      }
    }
    param_3[local_10c] = 0;
  }
  return;
}



void FUN_1009ea80(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_3fe [1022];
  
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
    iVar1 = (**(code **)(*DAT_105831b4 + 8))(param_3);
    if (iVar1 != 0) {
      FUN_1009e810(iVar1,0,auStack_3fe + -6,0x400);
      (**(code **)(*param_1 + 0x31c))(param_2,auStack_3fe + -6);
      return;
    }
    (**(code **)(*param_1 + 800))(param_2,param_3);
  }
  return;
}



int FUN_1009eb10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined *puVar4;
  
  puVar4 = &DAT_103a4418;
  iVar1 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 8))(param_1,&DAT_103a4418,&DAT_10389ac0);
  if (iVar1 == 0) {
    if (unaff_ESI != (undefined4 *)0x0) {
      *unaff_ESI = 0;
    }
    return 0;
  }
  iVar2 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x1c))(iVar1);
  iVar3 = FUN_10001310(iVar2 + 1);
  if (iVar3 == 0) {
    Warning("UTIL_LoadFileForMe:  Couldn\'t allocate buffer of size %i for file %s\n",iVar2 + 1,
            puVar4);
    (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0xc))(iVar1);
    return 0;
  }
  (*(code *)**(undefined4 **)(DAT_104f31c8 + 4))(iVar3,iVar2,iVar1);
  (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0xc))(iVar1);
  *(undefined1 *)(iVar3 + iVar2) = 0;
  if (unaff_EBP != (int *)0x0) {
    *unaff_EBP = iVar2;
  }
  return iVar3;
}



void thunk_FUN_100012f0(undefined4 param_1)

{
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  return;
}



float10 FUN_1009ebf0(void)

{
  return (float10)*(float *)PTR_DAT_104aa844;
}



int FUN_1009ec00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      iVar1 = FUN_1015b0a0(iVar3);
      if ((iVar1 != 0) && (iVar2 = FUN_10057a80(), iVar2 == param_1)) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 0;
}



void FUN_1009ec50(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  
  if (param_1 <= *param_4) {
    if (*param_4 <= param_1) {
      return;
    }
    fVar1 = *param_4 - *(float *)(PTR_DAT_104aa844 + 0x10) * param_3;
    *param_4 = fVar1;
    if (param_1 < fVar1) goto LAB_1009eca2;
  }
  else {
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10) * param_2 + *param_4;
    *param_4 = fVar1;
    if (fVar1 < param_1) {
LAB_1009eca2:
      *param_4 = fVar1;
      return;
    }
  }
  *param_4 = param_1;
  return;
}



undefined * FUN_1009ecb0(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int unaff_retaddr;
  undefined4 uStack_c4;
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [124];
  undefined4 uStack_8;
  int iStack_4;
  
  DAT_104f4130 = DAT_104f4130 + 1;
  if (3 < DAT_104f4130) {
    DAT_104f4130 = 0;
  }
  uStack_c4 = param_1;
  pcVar5 = (char *)&uStack_c4;
  pcVar2 = (char *)(**(code **)(*DAT_104f319c + 0x58))();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "<NOT BOUND>";
  }
  FUN_102c53f0(&uStack_c4,pcVar2,0x40);
  cVar1 = (char)uStack_c4;
  while (cVar1 != '\0') {
    iVar3 = _toupper((int)*pcVar5);
    *pcVar5 = (char)iVar3;
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  (**(code **)(*DAT_105831b4 + 0xc))(&uStack_c4,auStack_84,0x80);
  uVar4 = 1;
  if (((iStack_4 != 0) && (uVar4 = 2, unaff_retaddr != 0)) && (uVar4 = 3, param_1 != 0)) {
    uVar4 = 4;
  }
  iVar3 = *DAT_105831b4;
  uVar4 = (**(code **)(iVar3 + 8))(uStack_8,uVar4,auStack_90,iStack_4,unaff_retaddr,param_1);
  (**(code **)(iVar3 + 0x20))(DAT_105831b4,&DAT_104f3930 + DAT_104f4130 * 0x200,0x200,uVar4);
  return &DAT_104f3930 + DAT_104f4130 * 0x200;
}



void FUN_1009edd0(float *param_1)

{
  float fVar1;
  
  if (*param_1 <= 180.0) {
    if (-180.0 <= *param_1) goto LAB_1009ee04;
    fVar1 = *param_1 + 360.0;
  }
  else {
    fVar1 = *param_1 - 360.0;
  }
  *param_1 = fVar1;
LAB_1009ee04:
  if (param_1[1] <= 180.0) {
    if (param_1[1] < -180.0) {
      param_1[1] = param_1[1] + 360.0;
    }
  }
  else {
    param_1[1] = param_1[1] - 360.0;
  }
  if (param_1[2] <= 180.0) {
    if (-180.0 <= param_1[2]) {
      return;
    }
    param_1[2] = param_1[2] + 360.0;
    return;
  }
  param_1[2] = param_1[2] - 360.0;
  return;
}



void FUN_1009ee60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  FUN_102bcd10(param_1,local_20);
  FUN_102bcd10(param_2,local_30);
  FUN_102bebf0(local_20,local_30,param_4,local_10);
  FUN_102bec60(local_10,param_3);
  return;
}



float10 FUN_1009eec0(undefined4 *param_1,undefined1 *param_2)

{
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  float unaff_retaddr;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  undefined4 *local_c;
  undefined1 *local_8;
  undefined1 *local_4;
  
  puStack_14 = (undefined1 *)&local_c;
  local_c = (undefined4 *)*param_1;
  local_8 = (undefined1 *)param_1[1];
  local_4 = param_2;
  uStack_10 = 0;
  uStack_18 = 0x1009eef5;
  uVar1 = (**(code **)*DAT_104f31e0)();
  if ((uVar1 & 0x4030) == 0) {
    return (float10)unaff_retaddr;
  }
  local_c = param_1;
  uStack_18 = 0;
  puStack_1c = (undefined1 *)&puStack_14;
  uVar1 = (**(code **)*DAT_104f31e0)();
  fVar2 = (float10)(float)local_4;
  if ((uVar1 & 0x4030) == 0) {
    fVar3 = (float10)(float)local_8;
    fVar2 = fVar2 - fVar3;
    if ((float10)1 < fVar2) {
      do {
        puStack_14 = (undefined1 *)(float)(fVar2 * (float10)0.5 + fVar3);
        uVar1 = (**(code **)*DAT_104f31e0)(&puStack_1c,0);
        if ((uVar1 & 0x4030) == 0) {
          local_4 = puStack_14;
        }
        else {
          local_8 = puStack_14;
        }
        fVar3 = (float10)(float)local_8;
        fVar2 = (float10)(float)local_4 - fVar3;
      } while ((float10)1 < fVar2);
      return (float10)(float)puStack_14;
    }
    fVar2 = (float10)(float)puStack_14;
  }
  return fVar2;
}



void FUN_1009efa0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_20 [8];
  
  FUN_10190df0();
  local_20[0] = CPVSFilter::vftable;
  FUN_10191190(param_1);
  iVar1 = *(int *)PTR_PTR_104b8868;
  uVar2 = FUN_10323720();
  (**(code **)(iVar1 + 0x7c))(local_20,0,param_1,DAT_104f2cdc,param_2,uVar2);
  FUN_10190e20();
  return;
}



undefined4
FUN_1009f010(float param_1,float param_2,float param_3,undefined4 *param_4,undefined4 *param_5,
            float *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_10 [4];
  undefined1 local_c [12];
  
  if (param_6 != (float *)0x0) {
    param_1 = *param_6 + param_1;
    param_2 = param_6[1] + param_2;
    param_3 = param_6[2] + param_3;
  }
  iVar3 = FUN_1016b5c0(&param_1,local_c);
  FUN_1015f010(&param_6,local_10);
  uVar4 = FUN_10323720();
  puVar1 = param_4;
  *param_4 = uVar4;
  FUN_1015f010(&param_4,&param_6);
  uVar4 = FUN_10323720();
  puVar2 = param_5;
  *param_5 = uVar4;
  FUN_1015f010(&param_6,&param_4);
  uVar4 = FUN_10323720();
  *puVar1 = uVar4;
  FUN_1015f010(&param_4,&param_6);
  uVar4 = FUN_10323720();
  *puVar2 = uVar4;
  if (iVar3 == 0) {
    return 1;
  }
  *puVar1 = 0xfffffd80;
  *puVar2 = 0xfffffd80;
  return 0;
}



undefined4 __thiscall FUN_1009f110(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  piVar2 = (int *)(**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0x10))(*puVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x1c))();
    if ((iVar3 != 0) &&
       ((*(uint *)(param_1 + 0xc) == 0 ||
        ((*(uint *)(iVar3 + 0x304) & *(uint *)(param_1 + 0xc)) != 0)))) {
      if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0x10)) {
        return 1;
      }
      *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x10) * 4) = iVar3;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  return 0;
}



undefined1 *
FUN_1009f180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_5;
  local_c = param_2;
  local_10 = param_1;
  local_14 = CFlaggedEntitiesEnum::vftable;
  local_4 = 0;
  (**(code **)(*DAT_104f31c4 + 0x30))(param_6,param_3,param_4,0);
  return (undefined1 *)&local_14;
}



undefined4 * __thiscall
FUN_1009f1e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 unaff_ESI;
  undefined **local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_1 + 2;
  *param_1 = 0;
  local_8 = param_4;
  local_14 = CFlaggedEntitiesEnum::vftable;
  local_c = 0x100;
  local_4 = 0;
  (**(code **)(*DAT_104f31c4 + 0x34))(param_5,param_2,param_3,0,&local_14);
  param_1[1] = unaff_ESI;
  return param_1;
}



uint __thiscall FUN_1009f250(int *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 uVar7;
  uint uVar6;
  float10 fVar8;
  float10 fVar9;
  
  if ((!NAN(param_2) && param_2 < 0.0 != (param_2 == 0.0)) &&
     (!NAN(param_3) && param_3 < 0.0 != (param_3 == 0.0))) {
    return CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                    (ushort)(param_3 < 0.0) << 8 | (ushort)NAN(param_3) << 10 |
                                    (ushort)(param_3 == 0.0) << 0xe) >> 8),0xff);
  }
  fVar1 = param_2;
  if (param_3 < param_2) {
    fVar1 = param_3;
    param_3 = param_2;
  }
  if ((fVar1 < 0.0) && (fVar1 = param_3 - 400.0, fVar1 < 0.0)) {
    fVar1 = 0.0;
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x10c))();
  pfVar4 = (float *)FUN_10173660();
  fVar2 = (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) +
          (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
          (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3);
  iVar5 = FUN_100579a0();
  if (iVar5 == 0) {
    fVar8 = (float10)fVar2;
    uVar7 = 0;
  }
  else {
    fVar8 = (float10)FUN_1001a720();
    fVar8 = fVar8 * fVar8 * (float10)fVar2;
    uVar7 = extraout_var;
  }
  fVar9 = (float10)(fVar1 * fVar1);
  if (fVar9 < fVar8) {
    fVar9 = (float10)(param_3 * param_3);
    if ((!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8)) {
      return CONCAT22(uVar7,(ushort)(fVar9 < fVar8) << 8 | (ushort)(NAN(fVar9) || NAN(fVar8)) << 10
                            | (ushort)(fVar9 == fVar8) << 0xe);
    }
    uVar6 = FUN_10323720();
    if ((int)uVar6 < 0x100) {
      return ((int)uVar6 < 0) - 1 & uVar6;
    }
    return 0xff;
  }
  return CONCAT31((int3)(CONCAT22(uVar7,(ushort)(fVar9 < fVar8) << 8 |
                                        (ushort)(NAN(fVar9) || NAN(fVar8)) << 10 |
                                        (ushort)(fVar9 == fVar8) << 0xe) >> 8),0xff);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

byte FUN_1009f370(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_stack_ffffff9c;
  undefined1 *puVar6;
  byte bVar7;
  float *pfVar8;
  float fStack_5c;
  float *local_58;
  float *local_54;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float afStack_24 [3];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  undefined4 uStack_4;
  
  bVar7 = (byte)((uint)in_stack_ffffff9c >> 0x18);
  if (DAT_104f34e4 == '\0') {
    iVar4 = 0;
    if ((_DAT_1051e74c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_1051e754) <= 0.0) {
      local_54 = (float *)param_3;
      local_58 = (float *)param_2;
      fStack_5c = 2.7206327e-29;
      FUN_1009f250();
      local_54 = afStack_24;
      piVar5 = (int *)(param_1 + 4);
      local_58 = &fStack_30;
      fStack_5c = 2.7206418e-29;
      (**(code **)(*(int *)(param_1 + 4) + 0x54))();
      fStack_5c = (fStack_30 - afStack_24[0]) * (fStack_30 - afStack_24[0]) +
                  (fStack_34 - fStack_28) * (fStack_34 - fStack_28) +
                  (fStack_38 - fStack_2c) * (fStack_38 - fStack_2c);
      (*(code *)PTR_FUN_104d4d9c)();
      iVar4 = *DAT_104f31b8;
      fStack_5c = 2.720665e-29;
      fStack_5c = (float)(**(code **)(*piVar5 + 0x28))();
      iVar4 = (**(code **)(iVar4 + 0x24))();
      if (iVar4 == 1) {
        pfVar8 = afStack_24;
        puVar6 = auStack_18;
        (**(code **)(*piVar5 + 0x58))(puVar6,pfVar8);
        bVar7 = (byte)((uint)puVar6 >> 0x18);
      }
      else {
        pfVar8 = (float *)0x1009f49f;
        (**(code **)(*piVar5 + 4))();
      }
      bVar1 = (**(code **)(*DAT_104f31b8 + 0x88))(afStack_24 + -0xb,local_54,uStack_4);
      cVar2 = (**(code **)(*DAT_104f319c + 0x158))();
      if (cVar2 == '\0') {
        bVar3 = (**(code **)(*DAT_104f31b8 + 0x8c))(&fStack_5c,pfVar8,uStack_10);
      }
      else {
        bVar3 = 0xff;
      }
      if (bVar3 < bVar1) {
        bVar1 = bVar3;
      }
      if (bVar1 < bVar7) {
        bVar7 = bVar1;
      }
      return bVar7;
    }
  }
  return 0xff;
}



void __fastcall FUN_1009f540(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    DAT_10562cc8 = piVar1;
    (**(code **)(*piVar1 + 0xe8))(0);
    (**(code **)(*DAT_104f319c + 0xc4))(DAT_10562cc8);
    *param_1 = 0;
    (**(code **)(*DAT_10562cc8 + 0x17c))(1,1,0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_1009f590(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_104f414c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_104f4154) == 0) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = DAT_10562cc8;
  (**(code **)(*DAT_104f31b0 + 0x1d8))(DAT_10562cc8);
  (**(code **)(*DAT_10562cc8 + 0xe8))(1);
  DAT_10562cc8 = DAT_104f31b0;
  (**(code **)(*DAT_104f319c + 0xc4))(DAT_104f31b0);
  return param_1;
}



void __fastcall thunk_FUN_1009f540(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    DAT_10562cc8 = piVar1;
    (**(code **)(*piVar1 + 0xe8))(0);
    (**(code **)(*DAT_104f319c + 0xc4))(DAT_10562cc8);
    *param_1 = 0;
    (**(code **)(*DAT_10562cc8 + 0x17c))(1,1,0);
  }
  return;
}



undefined4 * __thiscall FUN_1009f630(undefined4 *param_1,byte param_2)

{
  *param_1 = IClassMap::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined2 * __thiscall FUN_1009f650(int param_1,ushort param_2)

{
  if ((DAT_104f41b8 & 1) == 0) {
    DAT_104f41b8 = DAT_104f41b8 | 1;
    DAT_104f41b0 = 0xffff;
    DAT_104f41b2 = 0xffff;
    DAT_104f41b4 = 0xffff;
    DAT_104f41b6 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_104f41b0;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x3c);
}



void __thiscall FUN_1009f6b0(int *param_1,int param_2)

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
    if ((int)(uVar1 & 0xffff) < (int)uVar3) {
      if (((short)uVar1 == 0) && ((int)uVar3 < 0x10000)) {
        param_1[1] = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xffff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(param_1[1] + uVar3) / 2;
          param_1[1] = uVar1;
        } while ((int)(uVar1 & 0xffff) < (int)uVar3);
      }
    }
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x3c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x3c);
    *param_1 = iVar2;
  }
  return;
}



ushort * __thiscall
FUN_1009f780(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 0x3c;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104f41b0;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104f41b0;
        uVar1 = DAT_104f41b0;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



void __fastcall FUN_1009f890(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 0x14);
  if (uVar4 == 0xffff) {
    iVar2 = *(int *)(param_1 + 8);
    puVar1 = (ushort *)(param_1 + 0x16);
    if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar2) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar2) {
        uVar4 = *puVar1 + 1;
      }
      else {
        uVar4 = 0xffff;
      }
    }
    else {
      uVar4 = (0 < iVar2) - 1;
    }
    if (iVar2 <= (int)(uint)uVar4) {
      FUN_1009f6b0(1);
      iVar2 = *(int *)(param_1 + 8);
      if ((int)(uint)*puVar1 < iVar2) {
        puVar3 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar3 = &local_2;
      }
      uVar4 = *puVar3;
      if (iVar2 <= (int)(uint)uVar4) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *puVar1 = uVar4;
  }
  else {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar4 * 0x3c);
  }
  iVar2 = *(int *)(param_1 + 4) + 8 + (uint)uVar4 * 0x3c;
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __fastcall FUN_1009f9a0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_104f41b8;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104f41b0 = 0xffff;
      DAT_104f41b2 = 0xffff;
      DAT_104f41b4 = 0xffff;
      DAT_104f41b6 = 1;
      DAT_104f41b8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_104f41b0;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_104f41b0 = 0xffff;
      DAT_104f41b2 = 0xffff;
      DAT_104f41b4 = 0xffff;
      DAT_104f41b6 = 1;
      DAT_104f41b8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_104f41b0;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
    }
  }
  return;
}



void __thiscall FUN_1009fa60(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1009f650(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1009f650(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x3c;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1009f650(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1009f650(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x3c) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1009f650(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x3c) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1009f650(param_2);
    psVar4 = (short *)FUN_1009f650(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1009f650(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x3c) = uVar1;
    }
    else {
      iVar6 = FUN_1009f650(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x3c) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1009fb70(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_1009f650(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_1009f650(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x3c;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_1009f650(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_1009f650(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x3c) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_1009f650(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x3c) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_1009f650(param_2);
    iVar4 = FUN_1009f650(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_1009f650(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x3c) = uVar1;
    }
    else {
      iVar4 = FUN_1009f650(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x3c) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x3c) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1009fc80(int param_1,uint param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  ushort *puVar8;
  uint uVar9;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    do {
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      sVar6 = (short)param_2;
      if (sVar6 == -1) {
        puVar2 = &DAT_104f41b0;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      if (puVar2[2] == 0xffff) {
        puVar2 = &DAT_104f41b0;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar2[2] * 0x3c);
      }
      if (puVar2[3] != 0) break;
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      if (sVar6 == -1) {
        puVar2 = &DAT_104f41b0;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      uVar1 = puVar2[2];
      uVar9 = (uint)uVar1;
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar2 = &DAT_104f41b0;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
      uVar7 = puVar2[2];
      uVar5 = (uint)uVar7;
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar2 = &DAT_104f41b0;
      }
      else {
        puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      if (puVar2[2] == 0xffff) {
        puVar8 = &DAT_104f41b0;
      }
      else {
        puVar8 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar2[2] * 0x3c);
      }
      if (*puVar8 == uVar1) {
        if ((DAT_104f41b8 & 1) == 0) {
          DAT_104f41b8 = DAT_104f41b8 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
        }
        if (uVar7 == 0xffff) {
          puVar2 = &DAT_104f41b0;
        }
        else {
          puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar7 * 0x3c);
        }
        uVar7 = puVar2[1];
        if ((DAT_104f41b8 & 1) == 0) {
          DAT_104f41b8 = DAT_104f41b8 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
        }
        if (uVar7 == 0xffff) {
          puVar2 = &DAT_104f41b0;
        }
        else {
          puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar7 * 0x3c);
        }
        if (puVar2[3] == 0) {
LAB_100a00a4:
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar7 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar5 * 0x3c) = 0;
          param_2 = uVar5;
        }
        else {
          if ((DAT_104f41b8 & 1) == 0) {
            DAT_104f41b8 = DAT_104f41b8 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if (sVar6 == -1) {
            puVar2 = &DAT_104f41b0;
          }
          else {
            puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
          }
          if ((DAT_104f41b8 & 1) == 0) {
            DAT_104f41b8 = DAT_104f41b8 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if (puVar2[2] == 0xffff) {
            puVar2 = &DAT_104f41b0;
          }
          else {
            puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar2[2] * 0x3c);
          }
          if (puVar2[1] == sVar6) {
            param_2 = (uint)uVar1;
            FUN_1009fa60(uVar9);
            iVar3 = FUN_1009f650(uVar9);
            uVar9 = (uint)*(ushort *)(iVar3 + 4);
            iVar3 = FUN_1009f650(uVar9);
            uVar5 = (uint)*(ushort *)(iVar3 + 4);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar5 * 0x3c) = 0;
          FUN_1009fb70(uVar5);
        }
      }
      else {
        if ((DAT_104f41b8 & 1) == 0) {
          DAT_104f41b8 = DAT_104f41b8 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
        }
        if (uVar7 == 0xffff) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (ushort *)(*(int *)(param_1 + 4) + uVar5 * 0x3c);
        }
        uVar7 = *puVar8;
        if ((DAT_104f41b8 & 1) == 0) {
          DAT_104f41b8 = DAT_104f41b8 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
        }
        if (uVar7 == 0xffff) {
          puVar2 = &DAT_104f41b0;
        }
        else {
          puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar7 * 0x3c);
        }
        if (puVar2[3] == 0) goto LAB_100a00a4;
        if ((DAT_104f41b8 & 1) == 0) {
          DAT_104f41b8 = DAT_104f41b8 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
        }
        if (sVar6 == -1) {
          puVar2 = &DAT_104f41b0;
        }
        else {
          puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
        }
        if ((DAT_104f41b8 & 1) == 0) {
          DAT_104f41b8 = DAT_104f41b8 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
        }
        if (puVar2[2] == 0xffff) {
          psVar4 = &DAT_104f41b0;
        }
        else {
          psVar4 = (short *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar2[2] * 0x3c);
        }
        if (*psVar4 == sVar6) {
          param_2 = (uint)uVar1;
          FUN_1009fb70(uVar9);
          iVar3 = FUN_1009f650(uVar9);
          uVar9 = (uint)*(ushort *)(iVar3 + 4);
          iVar3 = FUN_1009f650(uVar9);
          uVar5 = (uint)*(ushort *)(iVar3 + 4);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x3c) = 1;
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar5 * 0x3c) = 0;
        FUN_1009fa60(uVar5);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x3c) = 1;
  return;
}



ushort __thiscall FUN_100a0210(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 0x3c;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_104f41b0;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_104f41b8 & 1) == 0) {
        DAT_104f41b8 = DAT_104f41b8 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_104f41b0;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_100a0320(int param_1)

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
         (puVar4 = (ushort *)FUN_1009f650(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x3c) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x3c + *(int *)(param_1 + 4)) = uVar7;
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



void __thiscall FUN_100a03e0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_1009f650(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_1009f650(param_2);
    uVar5 = DAT_104f41b8;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
        DAT_104f41b8 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_104f41b0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
        DAT_104f41b8 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_104f41b0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x3c);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
        DAT_104f41b8 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0x3c;
    }
  }
  else {
    iVar2 = FUN_1009f650(param_2);
    uVar5 = DAT_104f41b8;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
        DAT_104f41b8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_104f41b0;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
        DAT_104f41b8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_104f41b0;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
    }
  }
  return;
}



void __thiscall FUN_100a05c0(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_1009fc80(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x3c) = uVar2;
    FUN_1009fc80(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x3c) = uVar2;
  FUN_1009fc80(param_2);
  return;
}



void __thiscall FUN_100a0640(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  short sVar5;
  short *psVar6;
  uint uVar7;
  undefined2 *puVar8;
  short sVar9;
  uint uVar10;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    uVar3 = DAT_104f41b8;
    do {
      sVar9 = (short)param_2;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
        DAT_104f41b8 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_104f41b0;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      if (puVar8[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
        DAT_104f41b8 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_104f41b0;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
      }
      uVar1 = puVar8[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_104f41b0 = 0xffff;
        DAT_104f41b2 = 0xffff;
        DAT_104f41b4 = 0xffff;
        DAT_104f41b6 = 1;
        DAT_104f41b8 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar6 = &DAT_104f41b0;
      }
      else {
        psVar6 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
      }
      if (sVar9 == *psVar6) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
        }
        uVar2 = puVar8[1];
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x3c);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x3c) = 0;
          FUN_1009fa60(uVar10);
          if ((DAT_104f41b8 & 1) == 0) {
            DAT_104f41b8 = DAT_104f41b8 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_104f41b8 & 1) == 0) {
            DAT_104f41b8 = DAT_104f41b8 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
          }
          uVar7 = (uint)(ushort)puVar8[1];
          uVar3 = DAT_104f41b8;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar4 = &DAT_104f41b0;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x3c);
        }
        if (puVar8[3] != 1) {
LAB_100a09e1:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
            DAT_104f41b8 = uVar3;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
            DAT_104f41b8 = uVar3;
          }
          if (puVar8[1] == 0xffff) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x3c);
          }
          if (puVar8[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_104f41b8 = uVar3 | 1;
              DAT_104f41b0 = 0xffff;
              DAT_104f41b2 = 0xffff;
              DAT_104f41b4 = 0xffff;
              DAT_104f41b6 = 1;
            }
            if (sVar5 == -1) {
              puVar4 = &DAT_104f41b0;
            }
            else {
              puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
            }
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 0x3c) = 1;
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 0;
            FUN_1009fb70(uVar7);
            if ((DAT_104f41b8 & 1) == 0) {
              DAT_104f41b8 = DAT_104f41b8 | 1;
              DAT_104f41b0 = 0xffff;
              DAT_104f41b2 = 0xffff;
              DAT_104f41b4 = 0xffff;
              DAT_104f41b6 = 1;
            }
            if (sVar9 == -1) {
              puVar8 = &DAT_104f41b0;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
            }
            uVar1 = puVar8[2];
            uVar10 = (uint)uVar1;
            if ((DAT_104f41b8 & 1) == 0) {
              DAT_104f41b8 = DAT_104f41b8 | 1;
              DAT_104f41b0 = 0xffff;
              DAT_104f41b2 = 0xffff;
              DAT_104f41b4 = 0xffff;
              DAT_104f41b6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar8 = &DAT_104f41b0;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
            }
            uVar7 = (uint)(ushort)puVar8[1];
            uVar3 = DAT_104f41b8;
          }
          if ((uVar3 & 1) == 0) {
            DAT_104f41b8 = uVar3 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 0x3c);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = puVar8[3];
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 0x3c) = 1;
          if ((DAT_104f41b8 & 1) == 0) {
            DAT_104f41b8 = DAT_104f41b8 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if ((short)uVar7 == -1) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 0x3c) = 1;
          FUN_1009fa60(uVar10);
          goto LAB_100a1188;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (sVar5 == -1) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x3c);
        }
        if (puVar8[3] != 1) goto LAB_100a09e1;
LAB_100a0eed:
        if ((short)uVar7 != -1) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 0;
          uVar3 = DAT_104f41b8;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_104f41b0;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
        }
        uVar2 = *puVar4;
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x3c);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x3c) = 0;
          FUN_1009fb70(uVar10);
          if ((DAT_104f41b8 & 1) == 0) {
            DAT_104f41b8 = DAT_104f41b8 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_104f41b8 & 1) == 0) {
            DAT_104f41b8 = DAT_104f41b8 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_104f41b0;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_104f41b8;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x3c);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
            DAT_104f41b8 = uVar3;
          }
          if (sVar5 == -1) {
            puVar4 = &DAT_104f41b0;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
            DAT_104f41b8 = uVar3;
          }
          if (*puVar4 == 0xffff) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x3c);
          }
          if (puVar8[3] == 1) goto LAB_100a0eed;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (sVar5 == -1) {
          puVar4 = &DAT_104f41b0;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
          DAT_104f41b8 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x3c);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            DAT_104f41b8 = uVar3 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 0x3c) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = 0;
          FUN_1009fa60(uVar7);
          if ((DAT_104f41b8 & 1) == 0) {
            DAT_104f41b8 = DAT_104f41b8 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_104f41b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x3c);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_104f41b8 & 1) == 0) {
            DAT_104f41b8 = DAT_104f41b8 | 1;
            DAT_104f41b0 = 0xffff;
            DAT_104f41b2 = 0xffff;
            DAT_104f41b4 = 0xffff;
            DAT_104f41b6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_104f41b0;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x3c);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_104f41b8;
        }
        if ((uVar3 & 1) == 0) {
          DAT_104f41b8 = uVar3 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
        }
        if ((short)uVar10 == -1) {
          puVar8 = &DAT_104f41b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 0x3c);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x3c) = puVar8[3];
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 0x3c) = 1;
        if ((DAT_104f41b8 & 1) == 0) {
          DAT_104f41b8 = DAT_104f41b8 | 1;
          DAT_104f41b0 = 0xffff;
          DAT_104f41b2 = 0xffff;
          DAT_104f41b4 = 0xffff;
          DAT_104f41b6 = 1;
        }
        if ((short)uVar7 == -1) {
          puVar4 = &DAT_104f41b0;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x3c);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 0x3c) = 1;
        FUN_1009fb70(uVar10);
LAB_100a1188:
        uVar3 = DAT_104f41b8;
        param_2 = (uint)*(ushort *)(param_1 + 0x10);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (param_2 & 0xffff) * 0x3c) = 1;
  return;
}



undefined4 __thiscall FUN_100a11d0(int param_1,char *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar2 = *(ushort *)(param_1 + 0x16);
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 8) + 0xc + (uVar5 & 0xffff) * 0x3c);
      if (piVar1 != (int *)0x0) {
        iVar3 = __stricmp((char *)(piVar1 + 2),param_2);
        if ((iVar3 == 0) && (*piVar1 != 0)) {
          uVar4 = (*(code *)*piVar1)();
          return uVar4;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)(uint)uVar2);
  }
  return 0;
}



undefined4 __thiscall FUN_100a1230(int param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = 0;
  if (*(ushort *)(param_1 + 0x16) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 8) + 0xc + (uVar6 & 0xffff) * 0x3c;
      if (iVar1 != 0) {
        pbVar3 = (byte *)(iVar1 + 8);
        pbVar5 = param_2;
        do {
          bVar2 = *pbVar3;
          bVar7 = bVar2 < *pbVar5;
          if (bVar2 != *pbVar5) {
LAB_100a1280:
            iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_100a1285;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar3[1];
          bVar7 = bVar2 < pbVar5[1];
          if (bVar2 != pbVar5[1]) goto LAB_100a1280;
          pbVar3 = pbVar3 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar2 != 0);
        iVar4 = 0;
LAB_100a1285:
        if (iVar4 == 0) {
          return *(undefined4 *)(iVar1 + 4);
        }
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)(uint)*(ushort *)(param_1 + 0x16));
  }
  return 0xffffffff;
}



void __thiscall FUN_100a12b0(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  undefined2 *puVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  
  uVar3 = param_2;
  sVar9 = (short)param_2;
  if (sVar9 != -1) {
    psVar4 = (short *)FUN_1009f650(param_2);
    if ((*psVar4 == -1) || (iVar5 = FUN_1009f650(param_2), *(short *)(iVar5 + 2) == -1)) {
      uVar11 = param_2 & 0xffff;
    }
    else {
      iVar5 = FUN_1009f650(param_2);
      uVar11 = (uint)*(ushort *)(iVar5 + 2);
      psVar4 = (short *)FUN_1009f650(uVar11);
      if (*psVar4 != -1) {
        do {
          puVar6 = (ushort *)FUN_1009f650(uVar11);
          uVar11 = (uint)*puVar6;
          psVar4 = (short *)FUN_1009f650(uVar11);
        } while (*psVar4 != -1);
      }
    }
    psVar4 = (short *)FUN_1009f650(uVar11);
    if (*psVar4 == -1) {
      iVar5 = FUN_1009f650(uVar11);
      uVar1 = *(ushort *)(iVar5 + 2);
    }
    else {
      puVar6 = (ushort *)FUN_1009f650(uVar11);
      uVar1 = *puVar6;
    }
    param_2 = (uint)uVar1;
    if (uVar1 != 0xffff) {
      iVar5 = FUN_1009f650(uVar11);
      *(undefined2 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x3c) = *(undefined2 *)(iVar5 + 4);
    }
    sVar10 = (short)uVar11;
    if (sVar10 == *(short *)(param_1 + 0x10)) {
      *(ushort *)(param_1 + 0x10) = uVar1;
    }
    else {
      iVar5 = FUN_1009f650(uVar11);
      psVar4 = (short *)FUN_1009f650(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar10) {
        iVar5 = FUN_1009f650(uVar11);
        *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar5 + 4) * 0x3c) = uVar1;
      }
      else {
        iVar5 = FUN_1009f650(uVar11);
        *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar5 + 4) * 0x3c) = uVar1;
      }
    }
    iVar5 = FUN_1009f650(uVar11);
    sVar2 = *(short *)(iVar5 + 6);
    if (sVar10 != sVar9) {
      iVar7 = FUN_1009f650(uVar3);
      iVar5 = uVar11 * 0x3c;
      *(undefined2 *)(iVar5 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar7 + 4);
      iVar7 = FUN_1009f650(uVar3);
      *(undefined2 *)(iVar5 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar7 + 2);
      puVar8 = (undefined2 *)FUN_1009f650(uVar3);
      *(undefined2 *)(iVar5 + *(int *)(param_1 + 4)) = *puVar8;
      if (sVar9 == *(short *)(param_1 + 0x10)) {
        *(short *)(param_1 + 0x10) = sVar10;
      }
      else {
        iVar7 = FUN_1009f650(uVar3);
        psVar4 = (short *)FUN_1009f650(*(undefined2 *)(iVar7 + 4));
        if (*psVar4 == sVar9) {
          iVar7 = FUN_1009f650(uVar3);
          *(short *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar7 + 4) * 0x3c) = sVar10;
        }
        else {
          iVar7 = FUN_1009f650(uVar3);
          *(short *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar7 + 4) * 0x3c) = sVar10;
        }
      }
      psVar4 = (short *)FUN_1009f650(uVar11);
      if (*psVar4 != -1) {
        puVar6 = (ushort *)FUN_1009f650(uVar11);
        *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar6 * 0x3c) = sVar10;
      }
      iVar7 = FUN_1009f650(uVar11);
      if (*(short *)(iVar7 + 2) != -1) {
        iVar7 = FUN_1009f650(uVar11);
        *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar7 + 2) * 0x3c) = sVar10;
      }
      iVar7 = FUN_1009f650(uVar3);
      *(undefined2 *)(iVar5 + 6 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar7 + 6);
    }
    if ((uVar1 != 0xffff) && (sVar2 == 1)) {
      FUN_100a0640(param_2);
    }
  }
  return;
}



void __fastcall FUN_100a1530(int param_1)

{
  FUN_100a0320();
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



undefined4 __thiscall FUN_100a1590(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar4 = param_2;
  local_4 = param_1;
  FUN_1009f780(param_2,&local_4,&param_2);
  uVar2 = FUN_1009f890();
  FUN_100a05c0((uint)uVar2,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar2 * 0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar4;
    iVar3 = 0xc;
    puVar5 = puVar1;
    while( true ) {
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      *puVar5 = *puVar4;
    }
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar2);
}



void __fastcall FUN_100a1600(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_1009f9a0(); uVar1 != 0xffff; uVar1 = FUN_100a03e0((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar1 * 0x3c));
  }
  FUN_100a0320();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_100a1650(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_34 [3];
  undefined1 local_28;
  
  if ((_DAT_104f41ec & 1) == 0) {
    _DAT_104f41ec = _DAT_104f41ec | 1;
    DAT_104f41c4 = 0;
    DAT_104f41bc = 0;
    DAT_104f41c0 = 0xffffffff;
  }
  if (param_2 != 0) {
    local_28 = 0;
    local_34[1] = 0;
    local_34[0] = param_2;
    local_34[2] = 0xffffffff;
    uVar1 = FUN_100a0210(local_34);
    if (uVar1 != 0xffff) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 8) + 0xc + (uint)uVar1 * 0x3c);
      puVar4 = &DAT_104f41bc;
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      return &DAT_104f41c4;
    }
  }
  return (undefined *)0x0;
}



void __thiscall FUN_100a16e0(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  
  iVar1 = (param_2 & 0xffff) * 0x3c;
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1));
  sVar2 = (short)param_2;
  if (sVar2 != -1) {
    FUN_100a12b0(param_2);
    *(short *)(iVar1 + *(int *)(param_1 + 4)) = sVar2;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar1) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(short *)(param_1 + 0x14) = sVar2;
  }
  return;
}



undefined4 * __thiscall FUN_100a1740(undefined4 *param_1,byte param_2)

{
  FUN_100a1600();
  FUN_100a1530();
  *param_1 = IClassMap::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100a1780(int *param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_retaddr;
  int aiStack_60 [10];
  int aiStack_38 [3];
  undefined1 uStack_2c;
  
  iVar2 = (**(code **)(*param_1 + 8))(param_3);
  if (iVar2 != 0) {
    iVar2 = FUN_102c4b80(unaff_retaddr,iVar2);
    if (iVar2 == 0) {
      return;
    }
    if (param_3 == 0) {
      uVar1 = 0xffff;
    }
    else {
      uStack_2c = 0;
      aiStack_38[1] = 0;
      aiStack_38[2] = 0xffffffff;
      aiStack_38[0] = param_3;
      uVar1 = FUN_100a0210(aiStack_38);
    }
    FUN_100a16e0(uVar1);
  }
  aiStack_60[0]._0_1_ = 0;
  FUN_102c53f0(aiStack_60,unaff_retaddr,0x28);
  aiStack_38[0] = FUN_10003590(param_3);
  piVar4 = aiStack_38;
  piVar3 = aiStack_60 + -2;
  for (iVar2 = 0xc; piVar4 = piVar4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
  }
  FUN_100a1590(aiStack_38);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100a1850(void)

{
  if ((_DAT_104f4210 & 1) == 0) {
    _DAT_104f4210 = _DAT_104f4210 | 1;
    _DAT_104f41f0 = CClassMap::vftable;
    _DAT_104f41f8 = 0;
    _DAT_104f41fc = 0;
    _DAT_104f4200 = 0;
    _DAT_104f4204 = 0xffff;
    _DAT_104f4206 = 0;
    _DAT_104f4208 = 0xffff;
    _DAT_104f420a = 0xffff;
    _DAT_104f420c = 0;
    _DAT_104f41f4 = &LAB_100035f0;
    _atexit((_func_4879 *)&LAB_10364e60);
  }
  return &DAT_104f41f0;
}



void FUN_100a18c0(undefined4 *param_1)

{
  DAT_104f4230 = *param_1;
  DAT_104f4234 = param_1[1];
  return;
}



void FUN_100a18e0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_104f4234;
  *param_1 = DAT_104f4230;
  param_1[1] = uVar1;
  return;
}



undefined4 __fastcall FUN_100a1900(int param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return 1;
}



void __fastcall FUN_100a1910(int param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



void __fastcall FUN_100a1920(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  if ((short)param_1[5] != -1) {
    uVar3 = *(ushort *)(param_1 + 3);
    while (uVar3 != 0xffff) {
      iVar1 = *param_1 + (uint)uVar3 * 0x14;
      uVar2 = *(ushort *)(iVar1 + 0x12);
      *(ushort *)(iVar1 + 0x10) = uVar3;
      if (uVar2 == 0xffff) {
        uVar3 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar3 = uVar2;
      }
      *(ushort *)(iVar1 + 0x12) = uVar3;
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



void __thiscall FUN_100a1990(int *param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (((int)uVar5 < param_1[1]) && (param_2 <= *(ushort *)(param_1 + 5))) {
    iVar4 = *param_1;
    iVar1 = iVar4 + uVar5 * 0x14;
    if (*(ushort *)(iVar4 + 0x10 + uVar5 * 0x14) != param_2) {
      uVar2 = *(ushort *)(iVar1 + 0x12);
      uVar3 = *(ushort *)(iVar1 + 0x10);
      if (uVar3 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar2;
      }
      else {
        *(ushort *)(iVar4 + 0x12 + (uint)uVar3 * 0x14) = uVar2;
      }
      if (uVar2 != 0xffff) {
        *(ushort *)(*param_1 + 0x10 + (uint)uVar2 * 0x14) = uVar3;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar1 + 0x12) = param_2;
        *(ushort *)(iVar1 + 0x10) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar3;
      *(ushort *)(iVar1 + 0x12) = param_2;
      *(ushort *)(iVar1 + 0x10) = param_2;
    }
  }
  return;
}



void __thiscall FUN_100a1a20(int *param_1,char param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 4);
  if (uVar4 == 0xffff) {
    iVar2 = param_1[1];
    puVar1 = (ushort *)(param_1 + 5);
    if ((int)(uint)*(ushort *)(param_1 + 5) < iVar2) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar2) {
        uVar4 = *puVar1 + 1;
      }
      else {
        uVar4 = 0xffff;
      }
    }
    else {
      uVar4 = (0 < iVar2) - 1;
    }
    if (iVar2 <= (int)(uint)uVar4) {
      FUN_100eaef0(1);
      iVar2 = param_1[1];
      if ((int)(uint)*puVar1 < iVar2) {
        puVar3 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar3 = &local_2;
      }
      uVar4 = *puVar3;
      if (iVar2 <= (int)(uint)uVar4) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    *puVar1 = uVar4;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 0x12 + (uint)uVar4 * 0x14);
  }
  iVar2 = (uint)uVar4 * 0x14;
  if (param_2 == '\0') {
    *(ushort *)(iVar2 + 0x12 + *param_1) = uVar4;
    *(ushort *)(iVar2 + 0x10 + *param_1) = uVar4;
    param_1[6] = *param_1;
    return;
  }
  *(undefined2 *)(iVar2 + 0x12 + *param_1) = 0xffff;
  *(undefined2 *)(iVar2 + 0x10 + *param_1) = 0xffff;
  param_1[6] = *param_1;
  return;
}



void __thiscall FUN_100a1b40(int param_1,undefined4 *param_2,char param_3,int *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2[3] != *(int *)(param_1 + 0x48)) {
    if (((float)param_2[1] == -1293.0) || ((float)param_2[1] <= *(float *)(PTR_DAT_104aa844 + 0xc)))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
      if (param_3 == '\0') {
        return;
      }
    }
    iVar2 = FUN_100a24b0(*param_2);
    if ((((iVar2 != 0) && (uVar4 = *(uint *)(iVar2 + 0x16c), uVar4 != 0xffffffff)) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) == uVar4 >> 0xc)) &&
       (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4), iVar2 != 0)) {
      iVar3 = (**(code **)(*(int *)(iVar2 + 0xc) + 8))();
      if (iVar3 != 0xffff) {
        uVar4 = (**(code **)(*(int *)(iVar2 + 0xc) + 8))();
        FUN_100a1b40(*(int *)(param_1 + 4) + (uVar4 & 0xffff) * 0x14,1,param_4,param_5);
      }
    }
    if (bVar1) {
      param_2[3] = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 **)(param_5 + *param_4 * 4) = param_2;
      *param_4 = *param_4 + 1;
    }
  }
  return;
}



void __fastcall FUN_100a1c40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + iVar5 * 4);
      if (iVar2 != -1) {
        iVar3 = FUN_100a24b0(iVar2);
        if (iVar3 != 0) {
          FUN_100406e0(0);
        }
        piVar4 = (int *)FUN_100a24e0(iVar2);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x10))();
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}



int __thiscall FUN_100a1cb0(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102fe810((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0xc);
    _memmove((void *)((int)_Src + 0xc),_Src,iVar2 * 0xc);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xffffffff;
  }
  return param_2;
}



char * FUN_100a1d20(void)

{
  return "CClientThinkList";
}



void __fastcall FUN_100a1d30(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CClientThinkList::vftable;
  FUN_101499e0();
  FUN_101499e0();
  FUN_100a1920();
  if (-1 < (int)param_1[3]) {
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  FUN_100fc5e0();
  return;
}



undefined4 __thiscall FUN_100a1d90(undefined4 param_1,byte param_2)

{
  FUN_100a1d30();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100a1db0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0xffff) {
    if (*(char *)(param_1 + 0x4c) != '\0') {
      piVar2 = (int *)(param_1 + 0x34);
      iVar1 = FUN_100a1cb0(*(undefined4 *)(param_1 + 0x40));
      iVar1 = iVar1 * 0xc;
      *(undefined4 *)(iVar1 + *piVar2) = 0xffffffff;
      *(uint *)(*piVar2 + 4 + iVar1) = param_2;
      *(undefined4 *)(*piVar2 + 8 + iVar1) = 0xbf800000;
      return;
    }
    iVar1 = (param_2 & 0xffff) * 0x14;
    piVar2 = (int *)FUN_100a24e0(*(undefined4 *)(iVar1 + *(int *)(param_1 + 4)));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(0xffff);
    }
    FUN_100a1990(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 0x12 + iVar1) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x14) = (short)param_2;
  }
  return;
}



void FUN_100a1e60(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_100a24e0(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))();
    if (iVar2 != 0xffff) {
      FUN_100a1db0(iVar2);
    }
  }
  return;
}



void FUN_100a1ea0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_100a24e0(*param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_100a24e0(*param_1);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 8))();
      if (iVar2 != 0xffff) {
        FUN_100a1db0(iVar2);
        return;
      }
    }
  }
  else {
    if ((float)param_1[1] != -1293.0) {
      if ((float)param_1[1] == 3.4028235e+38) {
        FUN_100a1e60(*param_1);
        param_1[2] = param_2;
        return;
      }
      param_1[1] = 0x7f7fffff;
    }
    (**(code **)(*piVar1 + 4))();
    param_1[2] = param_2;
  }
  return;
}



undefined4 __fastcall FUN_100a1f50(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = FUN_100a1a20(0);
  FUN_100a1990((uint)uVar3);
  iVar2 = (uint)uVar3 * 0x14;
  iVar4 = *param_1 + iVar2;
  *(undefined2 *)(iVar4 + 0x12) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar4 + 0x10) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar3;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar3;
  }
  else {
    iVar4 = (uint)uVar1 * 5;
    *(ushort *)(*param_1 + 0x12 + (uint)uVar1 * 0x14) = uVar3;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar5 = (undefined4 *)(*param_1 + iVar2);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0xffffffff;
  }
  return CONCAT22((short)((uint)iVar4 >> 0x10),uVar3);
}



void __thiscall FUN_100a1fc0(int param_1,uint param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != 0xffff) {
    if (*(char *)(param_1 + 0x4c) != '\0') {
      piVar1 = (int *)(param_1 + 0x34);
      iVar2 = FUN_100a1cb0(*(undefined4 *)(param_1 + 0x40));
      iVar2 = iVar2 * 0xc;
      *(undefined4 *)(iVar2 + *piVar1) = 0xffffffff;
      *(uint *)(*piVar1 + 4 + iVar2) = param_2;
      *(float *)(*piVar1 + 8 + iVar2) = param_3;
      return;
    }
    if (param_3 == -1.0) {
      FUN_100a1db0(param_2);
      return;
    }
    *(float *)(*(int *)(param_1 + 4) + 4 + (param_2 & 0xffff) * 0x14) = param_3;
  }
  return;
}



void __thiscall FUN_100a2040(int param_1,undefined4 param_2,float param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 == -1.0) {
    piVar2 = (int *)FUN_100a24e0(param_2);
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 8))();
      if (iVar3 != 0xffff) {
        FUN_100a1db0(iVar3);
        return;
      }
    }
  }
  else {
    piVar2 = (int *)FUN_100a24e0(param_2);
    if (piVar2 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar2 + 8))();
      if (*(char *)(param_1 + 0x4c) != '\0') {
        piVar2 = (int *)(param_1 + 0x34);
        iVar3 = FUN_100a1cb0(*(undefined4 *)(param_1 + 0x40));
        iVar3 = iVar3 * 0xc;
        *(undefined4 *)(iVar3 + *piVar2) = param_2;
        *(uint *)(iVar3 + 4 + *piVar2) = uVar4;
        *(float *)(iVar3 + 8 + *piVar2) = param_3;
        return;
      }
      if (uVar4 == 0xffff) {
        uVar4 = FUN_100a1f50();
        uVar4 = uVar4 & 0xffff;
        (**(code **)(*piVar2 + 0xc))(uVar4);
        puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 0x14);
        *puVar1 = param_2;
        puVar1[3] = 0xffffffff;
        puVar1[2] = 0;
      }
      *(float *)(*(int *)(param_1 + 4) + 4 + (uVar4 & 0xffff) * 0x14) = param_3;
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __fastcall FUN_100a2150(undefined *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *extraout_ECX;
  uint uVar8;
  undefined4 *puVar10;
  undefined1 *puVar9;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined4 auStack_21c [128];
  int local_10;
  int local_8;
  
  if (*(ushort *)(param_1 + 0x16) != 0) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    iVar14 = -((uint)*(ushort *)(param_1 + 0x16) * 4 + 0xf & 0xfffffff0);
    puVar9 = (undefined1 *)((int)auStack_21c + iVar14 + 0x200);
    uVar3 = *(ushort *)(param_1 + 0x10);
    local_8 = 0;
    puVar7 = param_1;
    while (uVar3 != 0xffff) {
      iVar13 = (uint)uVar3 * 0x14;
      puVar12 = (undefined4 *)(*(int *)(param_1 + 4) + iVar13);
      if ((*(int *)(*(int *)(param_1 + 4) + 0xc + iVar13) != *(int *)(param_1 + 0x48)) &&
         (((float)puVar12[1] == -1293.0 ||
          (puVar7 = PTR_DAT_104aa844, (float)puVar12[1] <= *(float *)(PTR_DAT_104aa844 + 0xc))))) {
        uVar1 = *puVar12;
        *(undefined **)(puVar9 + -4) = puVar7;
        *(undefined4 *)(puVar9 + -4) = uVar1;
        *(undefined4 *)(puVar9 + -8) = 0x100a21ea;
        iVar4 = FUN_100a24b0();
        if ((iVar4 != 0) &&
           (((uVar6 = *(uint *)(iVar4 + 0x16c), uVar6 != 0xffffffff &&
             (*(uint *)((int)(PTR_DAT_104aad70 + (uVar6 & 0xfff) * 0x10 + 4) + 4) == uVar6 >> 0xc))
            && (iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar6 & 0xfff) * 0x10 + 4), iVar4 != 0)))) {
          pcVar2 = *(code **)(*(int *)(iVar4 + 0xc) + 8);
          puVar10 = (undefined4 *)(puVar9 + -4);
          puVar9 = puVar9 + -4;
          *puVar10 = 0x100a2229;
          iVar5 = (*pcVar2)();
          if (iVar5 != 0xffff) {
            pcVar2 = *(code **)(*(int *)(iVar4 + 0xc) + 8);
            puVar11 = (undefined4 *)(puVar9 + -4);
            puVar9 = puVar9 + -4;
            *puVar11 = 0x100a2239;
            uVar6 = (*pcVar2)();
            iVar4 = *(int *)(param_1 + 4);
            *(int *)(puVar9 + -4) = (int)auStack_21c + iVar14 + 0x200;
            *(int **)(puVar9 + -8) = &local_8;
            *(undefined4 *)(puVar9 + -0xc) = 1;
            *(uint *)(puVar9 + -0x10) = iVar4 + (uVar6 & 0xffff) * 0x14;
            *(undefined4 *)(puVar9 + -0x14) = 0x100a2257;
            FUN_100a1b40();
          }
        }
        puVar12[3] = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 **)((int)auStack_21c + local_8 * 4 + iVar14 + 0x200) = puVar12;
        local_8 = local_8 + 1;
        puVar7 = (undefined *)((int)auStack_21c + iVar14 + 0x200);
      }
      uVar3 = *(ushort *)(*(int *)(param_1 + 4) + 0x12 + iVar13);
    }
    iVar13 = 0;
    param_1[0x4c] = 1;
    if (0 < local_8) {
      do {
        uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
        *(undefined **)(puVar9 + -4) = puVar7;
        *(undefined4 *)(puVar9 + -4) = uVar1;
        *(undefined4 *)(puVar9 + -8) =
             *(undefined4 *)((int)auStack_21c + iVar13 * 4 + iVar14 + 0x200);
        *(undefined4 *)(puVar9 + -0xc) = 0x100a22a4;
        FUN_100a1ea0();
        iVar13 = iVar13 + 1;
        puVar7 = extraout_ECX;
      } while (iVar13 < local_8);
    }
    local_10 = *(int *)(param_1 + 0x40);
    param_1[0x4c] = 0;
    if (0 < local_10) {
      iVar14 = 0;
      do {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x34) + iVar14);
        uVar6 = puVar12[1];
        if (uVar6 == 0xffff) {
          uVar1 = *puVar12;
          *(undefined4 *)(puVar9 + -4) = puVar12[2];
          *(undefined4 *)(puVar9 + -8) = uVar1;
          *(undefined4 *)(puVar9 + -0xc) = 0x100a2314;
          FUN_100a2040();
        }
        else {
          uVar8 = uVar6 & 0xffff;
          if ((((int)uVar8 < *(int *)(param_1 + 8)) &&
              (uVar3 = (ushort)uVar6, uVar3 <= *(ushort *)(param_1 + 0x18))) &&
             (bVar15 = *(ushort *)(*(int *)(param_1 + 4) + 0x10 + uVar8 * 0x14) != uVar3, bVar15)) {
            uVar1 = puVar12[2];
            *(uint *)(puVar9 + -4) = CONCAT31((int3)(uVar8 * 5 >> 8),bVar15);
            *(undefined4 *)(puVar9 + -4) = uVar1;
            *(uint *)(puVar9 + -8) = uVar6;
            *(undefined4 *)(puVar9 + -0xc) = 0x100a22fb;
            FUN_100a1fc0();
          }
        }
        iVar14 = iVar14 + 0xc;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(puVar9 + -4) = 0x100a232b;
    FUN_100a1c40();
  }
  return;
}



undefined4 __thiscall FUN_100a2350(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0x28 + param_2 * 8);
}



int __thiscall FUN_100a2360(int param_1,char param_2)

{
  if (param_2 == '\x01') {
    return *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x18);
  }
  return *(int *)(param_1 + 0x18);
}



void __thiscall FUN_100a2380(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



undefined4 __thiscall FUN_100a2390(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_2 < 0) ||
     (piVar1 = *(int **)((param_2 + -0x1001) * 0x10 + param_1), piVar1 == (int *)0x0)) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  return uVar2;
}



void __fastcall FUN_100a23c0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0x7ff;
  *(undefined4 *)(param_1 + 0x10038) = 0xffffffff;
  piVar2 = (int *)(param_1 + 0x7ff4);
  do {
    if (*piVar2 != 0) {
      *(int *)(param_1 + 0x10038) = iVar1;
      return;
    }
    iVar1 = iVar1 + -1;
    piVar2 = piVar2 + -4;
  } while (-1 < iVar1);
  return;
}



undefined4 __thiscall FUN_100a23f0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_2 < 0) || (piVar1 = *(int **)(param_2 * 0x10 + 4 + param_1), piVar1 == (int *)0x0)) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x1c))();
  return uVar2;
}



undefined4 __thiscall FUN_100a2420(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 8))(param_2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x10))();
  return uVar2;
}



undefined4 __thiscall FUN_100a2450(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 8))(param_2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  return uVar2;
}



undefined4 __thiscall FUN_100a2480(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 8))(param_2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x14))();
  return uVar2;
}



undefined4 __thiscall FUN_100a24b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 8))(param_2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x1c))();
  return uVar2;
}



undefined4 __thiscall FUN_100a24e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 8))(param_2);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x20))();
  return uVar2;
}



int __fastcall FUN_100a2510(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10004);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (((int *)*piVar1 != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)*piVar1 + 0x1c))(), iVar2 != 0)) break;
    piVar1 = (int *)piVar1[3];
  }
  return iVar2;
}



int __thiscall FUN_100a2540(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_2 == (int *)0x0) {
    iVar2 = FUN_100a2510();
    return iVar2;
  }
  puVar3 = (uint *)(**(code **)(*param_2 + 8))();
  param_1 = (*puVar3 & 0xfff) * 0x10 + 4 + param_1;
  if (param_1 != 0) {
    for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
      if (((int *)*piVar1 != (int *)0x0) &&
         (iVar2 = (**(code **)(*(int *)*piVar1 + 0x1c))(), iVar2 != 0)) {
        return iVar2;
      }
    }
  }
  return 0;
}



undefined2 * __thiscall FUN_100a25a0(int param_1,ushort param_2)

{
  if ((DAT_104f4240 & 1) == 0) {
    DAT_104f4240 = DAT_104f4240 | 1;
    DAT_104f4238 = 0xffff;
    DAT_104f423a = 0xffff;
    DAT_104f423c = 0xffff;
    DAT_104f423e = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_104f4238;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __fastcall FUN_100a2600(int param_1)

{
  uint uVar1;
  int *piVar2;
  code *pcVar3;
  
  if (*(int *)(param_1 + 0x10004) != 0) {
    uVar1 = (*(int *)(param_1 + 0x10004) - param_1) + -4 >> 4;
    uVar1 = *(int *)(uVar1 * 0x10 + 8 + param_1) << 0xc | uVar1;
    if (uVar1 != 0xffffffff) {
      do {
        piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 4))(uVar1);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x10014) + 8))(uVar1);
          if (piVar2 != (int *)0x0) {
            piVar2 = (int *)(**(code **)(*piVar2 + 0x20))();
            if (piVar2 != (int *)0x0) {
              pcVar3 = *(code **)(*piVar2 + 0x10);
              goto LAB_100a2675;
            }
          }
        }
        else {
          pcVar3 = *(code **)(*piVar2 + 4);
LAB_100a2675:
          (*pcVar3)();
        }
        FUN_100c8ac0(uVar1);
        if (*(int *)(param_1 + 0x10004) == 0) {
          uVar1 = 0xffffffff;
        }
        else {
          uVar1 = (*(int *)(param_1 + 0x10004) - param_1) + -4 >> 4;
          uVar1 = *(int *)(uVar1 * 0x10 + 8 + param_1) << 0xc | uVar1;
        }
      } while (uVar1 != 0xffffffff);
    }
  }
  *(undefined4 *)(param_1 + 0x1002c) = 0;
  *(undefined4 *)(param_1 + 0x10030) = 0;
  *(undefined4 *)(param_1 + 0x10034) = 0;
  *(undefined4 *)(param_1 + 0x10038) = 0xffffffff;
  return;
}



void __fastcall FUN_100a26e0(undefined2 *param_1)

{
  *param_1 = *(undefined2 *)(PTR_DAT_104aad74 + 0x18048);
  return;
}



ushort * __thiscall
FUN_100a2700(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar3 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar4 = (uint)uVar1 * 0x10;
    cVar2 = (*(code *)*param_1)(param_2,iVar4 + 8 + param_1[1]);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104f4238;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104f4238;
        uVar1 = DAT_104f4238;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_100a2810(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  ushort local_2;
  
  uVar3 = *(ushort *)(param_1 + 4);
  if (uVar3 == 0xffff) {
    iVar4 = param_1[1];
    puVar1 = (ushort *)(param_1 + 5);
    if ((int)(uint)*(ushort *)(param_1 + 5) < iVar4) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar4) {
        uVar3 = *puVar1 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    else {
      uVar3 = (0 < iVar4) - 1;
    }
    if (iVar4 <= (int)(uint)uVar3) {
      FUN_1012a6b0(1);
      iVar4 = param_1[1];
      if ((int)(uint)*puVar1 < iVar4) {
        puVar2 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar2 = &local_2;
      }
      uVar3 = *puVar2;
      if (iVar4 <= (int)(uint)uVar3) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    *puVar1 = uVar3;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar3 * 0x10 + 0xe + *param_1);
  }
  iVar4 = (uint)uVar3 * 0x10;
  if (param_2 == '\0') {
    *(ushort *)(iVar4 + 0xe + *param_1) = uVar3;
    *(ushort *)(iVar4 + 0xc + *param_1) = uVar3;
    param_1[6] = *param_1;
    return;
  }
  *(undefined2 *)(iVar4 + 0xe + *param_1) = 0xffff;
  *(undefined2 *)(iVar4 + 0xc + *param_1) = 0xffff;
