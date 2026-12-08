__non_rtti_object * __thiscall
std::__non_rtti_object::__non_rtti_object(__non_rtti_object *this,char *param_1)

{
  bad_typeid::bad_typeid((bad_typeid *)this,param_1);
  *(undefined ***)this = &PTR_FUN_104cb570;
  return this;
}



exception * __thiscall FUN_1036bcd5(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



exception * __thiscall FUN_1036bcf1(exception *param_1,byte param_2)

{
  *(undefined ***)param_1 = &PTR_FUN_104cb558;
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



exception * __thiscall FUN_1036bd13(exception *param_1,byte param_2)

{
  *(undefined ***)param_1 = &PTR_FUN_104cb564;
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// Library Function - Single Match
//  __CxxThrowException@8
// 
// Library: Visual Studio 2005 Release

void __CxxThrowException_8(undefined4 param_1,byte *param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_24 [4];
  DWORD local_14;
  ULONG_PTR local_10;
  undefined4 local_c;
  byte *local_8;
  
  pDVar2 = &DAT_104cb578;
  pDVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_c = param_1;
  local_8 = param_2;
  if ((param_2 != (byte *)0x0) && ((*param_2 & 8) != 0)) {
    local_10 = 0x1994000;
  }
  RaiseException(local_24[0],local_24[1],local_14,&local_10);
  return;
}



// Library Function - Single Match
//  __cintrindisp2
// 
// Library: Visual Studio

void __cintrindisp2(void)

{
  __trandisp2();
  FUN_1036be4a();
  return;
}



// Library Function - Single Match
//  __cintrindisp1
// 
// Library: Visual Studio

void __cintrindisp1(void)

{
  __trandisp1();
  FUN_1036be4a();
  return;
}



// Library Function - Single Match
//  __ctrandisp2
// 
// Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008

void __ctrandisp2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2();
  FUN_1036be43();
  return;
}



void FUN_1036be43(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_105feef8 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if (cVar1 == -1) {
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    }
    else {
      if (cVar1 != -2) {
        if (cVar1 == '\0') {
          return;
        }
        *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
        goto LAB_1036bf2f;
      }
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
      if (uVar2 == 0) {
        *(undefined4 *)(unaff_EBP + -0x8e) = 4;
        in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
        if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
          in_ST0 = in_ST0 * (float10)0.0;
        }
        goto LAB_1036bf2f;
      }
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.7976931348623157e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_1036bf2f;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_1036bf2f:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),unaff_EBP + -0x8e,unaff_EBP + -0xa4);
  return;
}



void FUN_1036be4a(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_105feef8 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if (cVar1 == -1) {
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    }
    else {
      if (cVar1 != -2) {
        if (cVar1 == '\0') {
          return;
        }
        *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
        goto LAB_1036bf2f;
      }
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
      if (uVar2 == 0) {
        *(undefined4 *)(unaff_EBP + -0x8e) = 4;
        in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
        if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
          in_ST0 = in_ST0 * (float10)0.0;
        }
        goto LAB_1036bf2f;
      }
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.7976931348623157e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_1036bf2f;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_1036bf2f:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),unaff_EBP + -0x8e,unaff_EBP + -0xa4);
  return;
}



// Library Function - Single Match
//  __ctrandisp1
// 
// Library: Visual Studio

void __ctrandisp1(undefined4 param_1,undefined4 param_2)

{
  __fload(param_1,param_2);
  __trandisp1();
  FUN_1036be43();
  return;
}



// Library Function - Single Match
//  __fload
// 
// Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008

float10 __fload(uint param_1,int param_2)

{
  float10 fVar1;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)CONCAT28(param_2._2_2_ | 0x7fff,
                              CONCAT44(param_2 << 0xb | param_1 >> 0x15,param_1));
  }
  else {
    fVar1 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  return fVar1;
}



// Library Function - Single Match
//  __trandisp1
// 
// Library: Visual Studio

void __fastcall __trandisp1(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    // WARNING: Could not recover jumptable at 0x1036c065. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_2 + (char)(&DAT_105385fc)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



// Library Function - Single Match
//  __trandisp2
// 
// Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008

void __fastcall __trandisp2(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    // WARNING: Could not recover jumptable at 0x1036c0f1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_2 + (char)((&DAT_105385fc)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_105385fc)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1036c9d6(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 uStack00000020;
  undefined2 uStack00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_1053862c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((_uStack00000020 & 0x7fffffff) == 0 && ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      param_3 = in_stack_00000024 & 0x7fff | param_3 & 0x8000;
      fVar3 = ABS((float10)CONCAT28(param_3,CONCAT26(param_2._2_2_,
                                                     CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(uStack00000022,
                                             CONCAT24(uStack00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_1053865c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(uStack00000022,CONCAT24(uStack00000020,in_stack_0000001c)
                                          ));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        uStack00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        uStack00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1036cbdc(void)

{
  float10 in_ST0;
  float10 fVar1;
  float10 in_ST1;
  
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    fVar1 = (float10)FUN_1036c9d6();
    return fVar1;
  }
  if (SUB104(in_ST1,0) == 0 && (int)((unkuint10)in_ST1 >> 0x20) == 0) {
    return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
  }
  fVar1 = (float10)FUN_1036c9d6(in_ST1 * (float10)_DAT_10538644);
  return fVar1;
}



undefined4 FUN_1036cf5b(void)

{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX == 0x3b6) {
    return 0x404;
  }
  return 0;
}



// Library Function - Single Match
//  void __cdecl setSBCS(struct threadmbcinfostruct *)
// 
// Library: Visual Studio 2005 Release

void __cdecl setSBCS(threadmbcinfostruct *param_1)

{
  int in_EAX;
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0x101;
  puVar1 = (undefined1 *)(in_EAX + 0x1c);
  _memset(puVar1,0,0x101);
  *(undefined4 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  do {
    *puVar1 = puVar1[(int)&DAT_10538770 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined1 *)(in_EAX + 0x11d);
  iVar2 = 0x100;
  do {
    *puVar1 = puVar1[(int)&DAT_10538770 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// Library Function - Single Match
//  void __cdecl setSBUpLow(struct threadmbcinfostruct *)
// 
// Library: Visual Studio 2005 Release

void __cdecl setSBUpLow(threadmbcinfostruct *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  BOOL BVar3;
  uint uVar4;
  CHAR CVar5;
  char cVar6;
  BYTE *pBVar7;
  int unaff_ESI;
  _cpinfo local_51c;
  WORD local_508 [52];
  undefined1 local_4a0 [408];
  CHAR local_308 [256];
  CHAR local_208 [256];
  CHAR local_108 [256];
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)local_4a0;
  BVar3 = GetCPInfo(*(UINT *)(unaff_ESI + 4),&local_51c);
  if (BVar3 == 0) {
    uVar4 = 0;
    do {
      pcVar2 = (char *)(unaff_ESI + 0x11d + uVar4);
      if (pcVar2 + (-0x61 - (unaff_ESI + 0x11d)) + 0x20 < (char *)0x1a) {
        pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
        *pbVar1 = *pbVar1 | 0x10;
        cVar6 = (char)uVar4 + ' ';
LAB_1036d146:
        *pcVar2 = cVar6;
      }
      else {
        if (pcVar2 + (-0x61 - (unaff_ESI + 0x11d)) < (char *)0x1a) {
          pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | 0x20;
          cVar6 = (char)uVar4 + -0x20;
          goto LAB_1036d146;
        }
        *pcVar2 = '\0';
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    uVar4 = 0;
    do {
      local_108[uVar4] = (CHAR)uVar4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
    local_108[0] = ' ';
    if (local_51c.LeadByte[0] != 0) {
      pBVar7 = local_51c.LeadByte + 1;
      do {
        uVar4 = (uint)local_51c.LeadByte[0];
        if (uVar4 <= *pBVar7) {
          _memset(local_108 + uVar4,0x20,(*pBVar7 - uVar4) + 1);
        }
        local_51c.LeadByte[0] = pBVar7[1];
        pBVar7 = pBVar7 + 2;
      } while (local_51c.LeadByte[0] != 0);
    }
    ___crtGetStringTypeA
              ((_locale_t)0x0,1,local_108,0x100,local_508,*(int *)(unaff_ESI + 4),
               *(BOOL *)(unaff_ESI + 0xc));
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x100,local_108,0x100,local_208,
                       0x100,*(int *)(unaff_ESI + 4),0);
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x200,local_108,0x100,local_308,
                       0x100,*(int *)(unaff_ESI + 4),0);
    uVar4 = 0;
    do {
      if ((local_508[uVar4] & 1) == 0) {
        if ((local_508[uVar4] & 2) != 0) {
          pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | 0x20;
          CVar5 = local_308[uVar4];
          goto LAB_1036d0ed;
        }
        *(undefined1 *)(unaff_ESI + 0x11d + uVar4) = 0;
      }
      else {
        pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
        *pbVar1 = *pbVar1 | 0x10;
        CVar5 = local_208[uVar4];
LAB_1036d0ed:
        *(CHAR *)(unaff_ESI + 0x11d + uVar4) = CVar5;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  __security_check_cookie(local_8 ^ (uint)local_4a0);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___updatetmbcinfo
// 
// Library: Visual Studio 2005 Release

pthreadmbcinfo __cdecl ___updatetmbcinfo(void)

{
  _ptiddata p_Var1;
  LONG LVar2;
  pthreadmbcinfo lpAddend;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & DAT_10538c90) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xd);
    lpAddend = p_Var1->ptmbcinfo;
    if (lpAddend != (pthreadmbcinfo)PTR_DAT_10538b98) {
      if (lpAddend != (pthreadmbcinfo)0x0) {
        LVar2 = InterlockedDecrement(&lpAddend->refcount);
        if ((LVar2 == 0) && (lpAddend != (pthreadmbcinfo)&DAT_10538770)) {
          FUN_10046ec0(lpAddend);
        }
      }
      p_Var1->ptmbcinfo = (pthreadmbcinfo)PTR_DAT_10538b98;
      lpAddend = (pthreadmbcinfo)PTR_DAT_10538b98;
      InterlockedIncrement((LONG *)PTR_DAT_10538b98);
    }
    FUN_1036d204();
  }
  else {
    lpAddend = p_Var1->ptmbcinfo;
  }
  if (lpAddend == (pthreadmbcinfo)0x0) {
    __amsg_exit(0x20);
  }
  return lpAddend;
}



void FUN_1036d204(void)

{
  FUN_10375707(0xd);
  return;
}



// Library Function - Single Match
//  int __cdecl getSystemCP(int)
// 
// Library: Visual Studio 2005 Release

int __cdecl getSystemCP(int param_1)

{
  UINT UVar1;
  int unaff_ESI;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,(localeinfo_struct *)0x0);
  DAT_105ff2c8 = 0;
  if (unaff_ESI == -2) {
    DAT_105ff2c8 = 1;
    UVar1 = GetOEMCP();
  }
  else if (unaff_ESI == -3) {
    DAT_105ff2c8 = 1;
    UVar1 = GetACP();
  }
  else {
    if (unaff_ESI != -4) {
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return unaff_ESI;
    }
    UVar1 = *(UINT *)(local_14[0] + 4);
    DAT_105ff2c8 = 1;
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return UVar1;
}



void FUN_1036d287(undefined4 param_1,int param_2)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  BOOL BVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  int extraout_ECX;
  undefined2 *puVar10;
  int iVar11;
  BYTE *pBVar12;
  threadmbcinfostruct *unaff_EDI;
  undefined8 uVar13;
  uint local_24;
  byte *local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(&local_1c)[1].DefaultChar;
  uVar4 = getSystemCP((int)unaff_EDI);
  if (uVar4 != 0) {
    local_20 = (byte *)0x0;
    uVar5 = 0;
LAB_1036d2c3:
    if (*(uint *)((int)&DAT_10538ba0 + uVar5) != uVar4) goto code_r0x1036d2cf;
    _memset((void *)(param_2 + 0x1c),0,0x101);
    local_24 = 0;
    pbVar9 = &DAT_10538bb0 + (int)local_20 * 0x30;
    local_20 = pbVar9;
    do {
      for (; (*pbVar9 != 0 && (bVar3 = pbVar9[1], bVar3 != 0)); pbVar9 = pbVar9 + 2) {
        for (uVar5 = (uint)*pbVar9; uVar5 <= bVar3; uVar5 = uVar5 + 1) {
          pbVar2 = (byte *)(param_2 + 0x1d + uVar5);
          *pbVar2 = *pbVar2 | *(byte *)(local_24 + 0x10538b9c);
          bVar3 = pbVar9[1];
        }
      }
      local_24 = local_24 + 1;
      pbVar9 = local_20 + 8;
      local_20 = pbVar9;
    } while (local_24 < 4);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 8) = 1;
    uVar7 = FUN_1036cf5b();
    *(undefined4 *)(param_2 + 0xc) = uVar7;
    puVar8 = (undefined2 *)(param_2 + 0x10);
    puVar10 = (undefined2 *)(&DAT_10538ba4 + extraout_ECX);
    iVar11 = 6;
    do {
      *puVar8 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar8 = puVar8 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    goto LAB_1036d3f4;
  }
LAB_1036d2b0:
  setSBCS(unaff_EDI);
LAB_1036d451:
  __security_check_cookie(local_8 ^ (uint)(&local_1c)[1].DefaultChar);
  return;
code_r0x1036d2cf:
  local_20 = (byte *)((int)local_20 + 1);
  uVar5 = uVar5 + 0x30;
  if (0xef < uVar5) goto code_r0x1036d2dc;
  goto LAB_1036d2c3;
code_r0x1036d2dc:
  if (((uVar4 == 65000) || (uVar4 == 0xfde9)) ||
     (BVar6 = IsValidCodePage(uVar4 & 0xffff), BVar6 == 0)) goto LAB_1036d451;
  BVar6 = GetCPInfo(uVar4,&local_1c);
  if (BVar6 != 0) {
    _memset((void *)(param_2 + 0x1c),0,0x101);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (local_1c.MaxCharSize < 2) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      if (local_1c.LeadByte[0] != '\0') {
        pBVar12 = local_1c.LeadByte + 1;
        do {
          bVar3 = *pBVar12;
          if (bVar3 == 0) break;
          for (uVar4 = (uint)pBVar12[-1]; uVar4 <= bVar3; uVar4 = uVar4 + 1) {
            pbVar9 = (byte *)(param_2 + 0x1d + uVar4);
            *pbVar9 = *pbVar9 | 4;
          }
          pBVar1 = pBVar12 + 1;
          pBVar12 = pBVar12 + 2;
        } while (*pBVar1 != 0);
      }
      pbVar9 = (byte *)(param_2 + 0x1e);
      iVar11 = 0xfe;
      do {
        *pbVar9 = *pbVar9 | 8;
        pbVar9 = pbVar9 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      uVar13 = FUN_1036cf5b();
      *(int *)(param_2 + 0xc) = (int)uVar13;
      *(int *)(param_2 + 8) = (int)((ulonglong)uVar13 >> 0x20);
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
LAB_1036d3f4:
    setSBUpLow(unaff_EDI);
    goto LAB_1036d451;
  }
  if (DAT_105ff2c8 == 0) goto LAB_1036d451;
  goto LAB_1036d2b0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __setmbcp
// 
// Library: Visual Studio 2005 Release

int __cdecl __setmbcp(int _CodePage)

{
  _ptiddata p_Var1;
  int iVar2;
  pthreadmbcinfo ptVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  pthreadmbcinfo ptVar7;
  pthreadmbcinfo ptVar8;
  int in_stack_ffffffc8;
  int local_24;
  
  local_24 = -1;
  p_Var1 = __getptd();
  ___updatetmbcinfo();
  ptVar3 = p_Var1->ptmbcinfo;
  iVar2 = getSystemCP(in_stack_ffffffc8);
  if (iVar2 == ptVar3->mbcodepage) {
    local_24 = 0;
  }
  else {
    ptVar3 = (pthreadmbcinfo)FUN_10001090(0x220);
    if (ptVar3 != (pthreadmbcinfo)0x0) {
      ptVar7 = p_Var1->ptmbcinfo;
      ptVar8 = ptVar3;
      for (iVar6 = 0x88; iVar6 != 0; iVar6 = iVar6 + -1) {
        ptVar8->refcount = ptVar7->refcount;
        ptVar7 = (pthreadmbcinfo)&ptVar7->mbcodepage;
        ptVar8 = (pthreadmbcinfo)&ptVar8->mbcodepage;
      }
      ptVar3->refcount = 0;
      local_24 = FUN_1036d287(iVar2,ptVar3);
      if (local_24 == 0) {
        LVar4 = InterlockedDecrement(&p_Var1->ptmbcinfo->refcount);
        if ((LVar4 == 0) && (p_Var1->ptmbcinfo != (pthreadmbcinfo)&DAT_10538770)) {
          FUN_10046ec0(p_Var1->ptmbcinfo);
        }
        p_Var1->ptmbcinfo = ptVar3;
        InterlockedIncrement((LONG *)ptVar3);
        if (((p_Var1->_ownlocale & 2) == 0) && (((byte)DAT_10538c90 & 1) == 0)) {
          __lock(0xd);
          _DAT_105ff2d8 = ptVar3->mbcodepage;
          _DAT_105ff2dc = ptVar3->ismbcodepage;
          _DAT_105ff2e0 = *(undefined4 *)ptVar3->mbulinfo;
          for (iVar2 = 0; iVar2 < 5; iVar2 = iVar2 + 1) {
            (&DAT_105ff2cc)[iVar2] = ptVar3->mbulinfo[iVar2 + 2];
          }
          for (iVar2 = 0; iVar2 < 0x101; iVar2 = iVar2 + 1) {
            (&DAT_10538990)[iVar2] = ptVar3->mbctype[iVar2 + 4];
          }
          for (iVar2 = 0; iVar2 < 0x100; iVar2 = iVar2 + 1) {
            (&DAT_10538a98)[iVar2] = ptVar3->mbcasemap[iVar2 + 4];
          }
          LVar4 = InterlockedDecrement((LONG *)PTR_DAT_10538b98);
          if ((LVar4 == 0) && (PTR_DAT_10538b98 != &DAT_10538770)) {
            FUN_10046ec0(PTR_DAT_10538b98);
          }
          PTR_DAT_10538b98 = (undefined *)ptVar3;
          InterlockedIncrement((LONG *)ptVar3);
          FUN_1036d5c1();
        }
      }
      else if (local_24 == -1) {
        if (ptVar3 != (pthreadmbcinfo)&DAT_10538770) {
          FUN_10046ec0(ptVar3);
        }
        puVar5 = (undefined4 *)FUN_10369cff();
        *puVar5 = 0x16;
      }
    }
  }
  return local_24;
}



void FUN_1036d5c1(void)

{
  FUN_10375707(0xd);
  return;
}



// Library Function - Single Match
//  ___initmbctable
// 
// Library: Visual Studio 2005 Release

undefined4 ___initmbctable(void)

{
  if (DAT_10600bb0 == 0) {
    __setmbcp(-3);
    DAT_10600bb0 = 1;
  }
  return 0;
}



// Library Function - Single Match
//  __fltin2
// 
// Library: Visual Studio 2005 Release

FLT __cdecl __fltin2(FLT _Flt,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  FLT p_Var2;
  uint uVar3;
  int local_28;
  char *local_24;
  _CRT_DOUBLE local_20;
  uint local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)((&local_14)[1].ld12 + 4);
  local_24 = _Str;
  uVar3 = 0;
  local_18 = FUN_1036d801(&local_14,&local_28,_Str,0,0,0,0);
  if ((local_18 & 4) == 0) {
    IVar1 = __ld12tod(&local_14,&local_20);
    if (((local_18 & 2) != 0) || (IVar1 == INTRNCVT_OVERFLOW)) {
      uVar3 = 0x80;
    }
    if (((local_18 & 1) != 0) || (IVar1 == INTRNCVT_UNDERFLOW)) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else {
    uVar3 = 0x200;
    local_20.x._0_4_ = 0;
    local_20.x._4_4_ = 0;
  }
  _Flt->nbytes = local_28 - (int)local_24;
  *(undefined4 *)&_Flt->dval = local_20.x._0_4_;
  *(undefined4 *)((int)&_Flt->dval + 4) = local_20.x._4_4_;
  _Flt->flags = uVar3;
  p_Var2 = (FLT)__security_check_cookie(local_8 ^ (uint)((&local_14)[1].ld12 + 4));
  return p_Var2;
}



// Library Function - Single Match
//  _strlen
// 
// Library: Visual Studio

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  if (((uint)_Str & 3) != 0) {
    do {
      uVar1 = *puVar2;
      puVar2 = (uint *)((int)puVar2 + 1);
      if ((char)uVar1 == '\0') goto LAB_1036d723;
    } while (((uint)puVar2 & 3) != 0);
  }
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
LAB_1036d723:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
}



// Library Function - Single Match
//  __isctype_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __isctype_l(int _C,int _Type,_locale_t _Locale)

{
  int iVar1;
  BOOL BVar2;
  CHAR CVar3;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  CHAR local_c;
  CHAR local_b;
  undefined1 local_a;
  ushort local_8 [2];
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if (_C + 1U < 0x101) {
    local_8[0] = *(ushort *)(local_1c.locinfo[1].lc_category[0].locale + _C * 2);
  }
  else {
    iVar1 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c);
    CVar3 = (CHAR)_C;
    if (iVar1 == 0) {
      local_b = '\0';
      iVar1 = 1;
      local_c = CVar3;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_c = (CHAR)_C;
      local_a = 0;
      iVar1 = 2;
      local_b = CVar3;
    }
    BVar2 = ___crtGetStringTypeA
                      (&local_1c,1,&local_c,iVar1,local_8,(local_1c.locinfo)->lc_codepage,
                       (BOOL)(local_1c.locinfo)->lc_category[0].wlocale);
    if (BVar2 == 0) {
      if (local_10 != '\0') {
        *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (uint)local_8[0] & _Type;
}



void FUN_1036d801(undefined2 *param_1,int *param_2,char *param_3,int param_4,int param_5,int param_6
                 ,int param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  char cVar10;
  ushort uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  uint uVar17;
  ushort uVar18;
  char *pcVar19;
  undefined4 uVar20;
  short *psVar21;
  uint uVar22;
  undefined4 uVar23;
  ushort uVar24;
  char *pcVar25;
  ushort *local_74;
  int local_6c;
  int local_68;
  ushort *local_64;
  ushort *local_60;
  int local_5c;
  char *local_58;
  int local_54;
  uint local_50;
  ushort local_4c;
  undefined4 uStack_4a;
  undefined2 uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ushort uStack_38;
  ushort local_36;
  byte local_30;
  undefined1 uStack_2f;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  ushort uStack_26;
  char local_24 [23];
  char local_d;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_24 + 0x20);
  iVar16 = 0;
  pcVar25 = local_24;
  uVar9 = 0;
  local_6c = 1;
  local_50 = 0;
  bVar6 = false;
  bVar8 = false;
  bVar7 = false;
  local_68 = 0;
  local_54 = 0;
  if (param_8 != (int *)0x0) {
    local_58 = param_3;
    for (; (((cVar10 = *param_3, cVar10 == ' ' || (cVar10 == '\t')) || (cVar10 == '\n')) ||
           (cVar10 == '\r')); param_3 = param_3 + 1) {
    }
LAB_1036d886:
    cVar10 = *param_3;
    pcVar19 = param_3 + 1;
    switch(iVar16) {
    case 0:
      if ((byte)(cVar10 - 0x31U) < 9) {
LAB_1036d8a3:
        iVar16 = 3;
        goto LAB_1036d8a5;
      }
      if (cVar10 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_1036d8ba;
      if (cVar10 == '+') {
        uVar9 = 0;
        iVar16 = 2;
        param_3 = pcVar19;
      }
      else if (cVar10 == '-') {
        iVar16 = 2;
        uVar9 = 0x8000;
        param_3 = pcVar19;
      }
      else {
        if (cVar10 != '0') goto LAB_1036da5f;
LAB_1036d8d4:
        iVar16 = 1;
        param_3 = pcVar19;
      }
      goto LAB_1036d886;
    case 1:
      bVar6 = true;
      if ((byte)(cVar10 - 0x31U) < 9) goto LAB_1036d8a3;
      if (cVar10 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_1036d90b;
      if ((cVar10 == '+') || (cVar10 == '-')) goto LAB_1036d93b;
      if (cVar10 == '0') goto LAB_1036d8d4;
LAB_1036d91b:
      bVar6 = true;
      if ((cVar10 < 'D') || (('E' < cVar10 && ((cVar10 < 'd' || ('e' < cVar10))))))
      goto LAB_1036da5f;
      iVar16 = 6;
      break;
    case 2:
      if ((byte)(cVar10 - 0x31U) < 9) goto LAB_1036d8a3;
      if (cVar10 != *(char *)**(undefined4 **)(*param_8 + 0xbc)) {
        if (cVar10 == '0') goto LAB_1036d8d4;
        goto LAB_1036d96e;
      }
LAB_1036d8ba:
      iVar16 = 5;
      break;
    case 3:
      while (('/' < cVar10 && (cVar10 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar25 = cVar10 + -0x30;
          pcVar25 = pcVar25 + 1;
        }
        else {
          local_54 = local_54 + 1;
        }
        cVar10 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
      if (cVar10 != *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_1036d9ae;
LAB_1036d90b:
      bVar6 = true;
      iVar16 = 4;
      break;
    case 4:
      bVar8 = true;
      if (local_50 == 0) {
        while (cVar10 == '0') {
          local_54 = local_54 + -1;
          cVar10 = *pcVar19;
          pcVar19 = pcVar19 + 1;
        }
      }
      while (('/' < cVar10 && (cVar10 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar25 = cVar10 + -0x30;
          pcVar25 = pcVar25 + 1;
          local_54 = local_54 + -1;
        }
        cVar10 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
LAB_1036d9ae:
      if ((cVar10 != '+') && (cVar10 != '-')) goto LAB_1036d91b;
LAB_1036d93b:
      bVar6 = true;
      pcVar19 = pcVar19 + -1;
      iVar16 = 0xb;
      break;
    case 5:
      bVar8 = true;
      if ((byte)(cVar10 - 0x30U) < 10) {
        iVar16 = 4;
        goto LAB_1036d8a5;
      }
LAB_1036d96e:
      pcVar19 = local_58;
      goto LAB_1036da8a;
    case 6:
      local_58 = param_3 + -1;
      if (8 < (byte)(cVar10 - 0x31U)) {
        if (cVar10 == '+') goto LAB_1036da46;
        if (cVar10 == '-') goto LAB_1036da3a;
LAB_1036da2d:
        if (cVar10 != '0') goto LAB_1036d96e;
        iVar16 = 8;
        break;
      }
      goto LAB_1036da17;
    case 7:
      if (8 < (byte)(cVar10 - 0x31U)) goto LAB_1036da2d;
      goto LAB_1036da17;
    case 8:
      bVar7 = true;
      while (cVar10 == '0') {
        cVar10 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
      if (8 < (byte)(cVar10 - 0x31U)) goto LAB_1036da5f;
LAB_1036da17:
      iVar16 = 9;
LAB_1036d8a5:
      param_3 = pcVar19 + -1;
      goto LAB_1036d886;
    case 9:
      bVar7 = true;
      local_68 = 0;
      goto LAB_1036daec;
    default:
      goto switchD_1036d892_caseD_a;
    case 0xb:
      if (param_7 != 0) {
        local_58 = param_3;
        if (cVar10 == '+') {
LAB_1036da46:
          iVar16 = 7;
          break;
        }
        if (cVar10 != '-') {
          pcVar19 = param_3;
          goto LAB_1036da8a;
        }
LAB_1036da3a:
        local_6c = -1;
        iVar16 = 7;
        param_3 = pcVar19;
        goto LAB_1036d886;
      }
      iVar16 = 10;
      pcVar19 = param_3;
switchD_1036d892_caseD_a:
      param_3 = pcVar19;
      if (iVar16 == 10) goto LAB_1036da8a;
      goto LAB_1036d886;
    }
    param_3 = pcVar19;
    goto LAB_1036d886;
  }
  puVar12 = (undefined4 *)FUN_10369cff();
  *puVar12 = 0x16;
  FUN_10369ca0(0,0,0,0,0);
  iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
  goto LAB_1036de82;
LAB_1036daec:
  if ((cVar10 < '0') || ('9' < cVar10)) goto LAB_1036db07;
  local_68 = local_68 * 10 + -0x30 + (int)cVar10;
  if (local_68 < 0x1451) {
    cVar10 = *pcVar19;
    pcVar19 = pcVar19 + 1;
    goto LAB_1036daec;
  }
  local_68 = 0x1451;
LAB_1036db07:
  while (('/' < cVar10 && (cVar10 < ':'))) {
    cVar10 = *pcVar19;
    pcVar19 = pcVar19 + 1;
  }
LAB_1036da5f:
  pcVar19 = pcVar19 + -1;
LAB_1036da8a:
  *param_2 = (int)pcVar19;
  if (bVar6) {
    if (0x18 < local_50) {
      if ('\x04' < local_d) {
        local_d = local_d + '\x01';
      }
      pcVar25 = pcVar25 + -1;
      local_54 = local_54 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) goto LAB_1036de64;
    while (pcVar25 = pcVar25 + -1, *pcVar25 == '\0') {
      local_50 = local_50 - 1;
      local_54 = local_54 + 1;
    }
    ___mtold12(local_24,local_50,&local_40);
    iVar5 = CONCAT22(local_3c._2_2_,(undefined2)local_3c);
    iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
    iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
    iVar16 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a);
    if (local_6c < 0) {
      local_68 = -local_68;
    }
    local_58 = (char *)(local_68 + local_54);
    if (!bVar7) {
      local_58 = (char *)((int)local_58 + param_5);
    }
    if (!bVar8) {
      local_58 = (char *)((int)local_58 - param_6);
    }
    if ((int)local_58 < 0x1451) {
      if ((int)local_58 < -0x1450) goto LAB_1036de64;
      pcVar25 = s___AVDNameStatusNode___10539534 + 4;
      if (local_58 != (char *)0x0) {
        if ((int)local_58 < 0) {
          local_58 = (char *)-(int)local_58;
          pcVar25 = &DAT_10539698;
        }
        if (param_4 == 0) {
          local_40._0_2_ = 0;
        }
        iVar16 = uStack_4a;
        iVar1 = uStack_2e;
        iVar2 = uStack_2a;
        iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
        iVar5 = local_3c;
joined_r0x1036db92:
        if (local_58 != (char *)0x0) {
          uVar22 = (int)local_58 >> 3;
          pcVar25 = pcVar25 + 0x54;
          uVar13 = (uint)local_58 & 7;
          local_58 = (char *)uVar22;
          if (uVar13 != 0) {
            local_74 = (ushort *)(pcVar25 + uVar13 * 0xc);
            if (0x7fff < *local_74) {
              local_4c = (ushort)*(undefined4 *)local_74;
              uStack_4a._0_2_ = (undefined2)((uint)*(undefined4 *)local_74 >> 0x10);
              uStack_4a._2_2_ = (undefined2)*(undefined4 *)(local_74 + 2);
              uStack_46 = (undefined2)((uint)*(undefined4 *)(local_74 + 2) >> 0x10);
              local_44 = *(undefined4 *)(local_74 + 4);
              iVar16 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a) + -1;
              uStack_4a._0_2_ = (undefined2)iVar16;
              uStack_4a._2_2_ = (undefined2)((uint)iVar16 >> 0x10);
              local_74 = &local_4c;
            }
            local_54 = 0;
            local_30 = 0;
            uStack_2f = 0;
            uStack_2e._0_2_ = 0;
            uStack_2e._2_2_ = 0;
            iVar3 = 0;
            uStack_2a._0_2_ = 0;
            uStack_2a._2_2_ = 0;
            iVar4 = 0;
            uStack_26 = 0;
            uVar15 = local_36 & 0x7fff;
            uVar18 = local_74[5] & 0x7fff;
            uVar11 = (local_74[5] ^ local_36) & 0x8000;
            uVar24 = uVar18 + uVar15;
            iVar1 = 0;
            iVar2 = 0;
            if (((uVar15 < 0x7fff) && (iVar1 = 0, iVar2 = 0, uVar18 < 0x7fff)) &&
               (iVar1 = iVar3, iVar2 = iVar4, uVar24 < 0xbffe)) {
              if (0x3fbf < uVar24) {
                if (((uVar15 == 0) &&
                    (uVar24 = uVar24 + 1, (CONCAT22(local_36,uStack_38) & 0x7fffffff) == 0)) &&
                   ((iVar5 == 0 && (iVar14 == 0)))) {
                  local_36 = 0;
                }
                else if (((uVar18 == 0) &&
                         (uVar24 = uVar24 + 1, (*(uint *)(local_74 + 4) & 0x7fffffff) == 0)) &&
                        ((*(int *)(local_74 + 2) == 0 && (*(int *)local_74 == 0)))) {
                  uStack_38 = 0;
                  local_36 = 0;
                  local_3c._0_2_ = 0;
                  local_3c._2_2_ = 0;
                  local_40._0_2_ = 0;
                  local_40._2_2_ = 0;
                  iVar14 = 0;
                  iVar5 = 0;
                }
                else {
                  local_6c = 0;
                  psVar21 = (short *)((int)&uStack_2e + 2);
                  local_5c = 5;
                  do {
                    local_68 = local_5c;
                    if (0 < local_5c) {
                      local_60 = (ushort *)(local_24 + local_6c * 2 + -0x1c);
                      local_64 = local_74 + 4;
                      do {
                        bVar6 = false;
                        uVar22 = *(uint *)(psVar21 + -2) + (uint)*local_64 * (uint)*local_60;
                        if ((uVar22 < *(uint *)(psVar21 + -2)) ||
                           (uVar22 < (uint)*local_64 * (uint)*local_60)) {
                          bVar6 = true;
                        }
                        *(uint *)(psVar21 + -2) = uVar22;
                        if (bVar6) {
                          *psVar21 = *psVar21 + 1;
                        }
                        local_60 = local_60 + 1;
                        local_64 = local_64 + -1;
                        local_68 = local_68 + -1;
                      } while (0 < local_68);
                    }
                    psVar21 = psVar21 + 1;
                    local_6c = local_6c + 1;
                    local_5c = local_5c + -1;
                  } while (0 < local_5c);
                  uVar24 = uVar24 + 0xc002;
                  if ((short)uVar24 < 1) {
LAB_1036dd48:
                    uVar24 = uVar24 - 1;
                    if ((short)uVar24 < 0) {
                      uVar22 = (uint)(ushort)-uVar24;
                      uVar24 = 0;
                      do {
                        if ((local_30 & 1) != 0) {
                          local_54 = local_54 + 1;
                        }
                        iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_);
                        uVar13 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        uStack_2a._2_2_ = (ushort)(CONCAT22(uStack_26,uStack_2a._2_2_) >> 1);
                        uStack_26 = uStack_26 >> 1;
                        uStack_2a._0_2_ =
                             (ushort)uStack_2a >> 1 | (ushort)((uint)(iVar1 << 0x1f) >> 0x10);
                        uVar17 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) >> 1;
                        uStack_2e._0_2_ =
                             (ushort)uStack_2e >> 1 | (ushort)((uint)(iVar2 << 0x1f) >> 0x10);
                        uVar22 = uVar22 - 1;
                        uStack_2e._2_2_ = (ushort)(uVar13 >> 1);
                        local_30 = (byte)uVar17;
                        uStack_2f = (undefined1)(uVar17 >> 8);
                      } while (uVar22 != 0);
                      if (local_54 != 0) {
                        local_30 = local_30 | 1;
                      }
                    }
                  }
                  else {
                    do {
                      uVar15 = (ushort)uStack_2e;
                      if ((uStack_26 & 0x8000) != 0) break;
                      iVar2 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) << 1;
                      local_30 = (byte)iVar2;
                      uStack_2f = (undefined1)((uint)iVar2 >> 8);
                      uStack_2e._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_) * 2;
                      uStack_2e._2_2_ = (ushort)iVar2 | uVar15 >> 0xf;
                      iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_) * 2;
                      uStack_2a._2_2_ = (ushort)iVar1 | (ushort)uStack_2a >> 0xf;
                      uVar24 = uVar24 - 1;
                      uStack_2a._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      uStack_26 = (ushort)((uint)iVar1 >> 0x10);
                    } while (0 < (short)uVar24);
                    if ((short)uVar24 < 1) goto LAB_1036dd48;
                  }
                  if ((0x8000 < CONCAT11(uStack_2f,local_30)) ||
                     (iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a),
                     iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e),
                     (CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) & 0x1ffff) == 0x18000
                     )) {
                    if (CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) == -1) {
                      uStack_2e._0_2_ = 0;
                      uStack_2e._2_2_ = 0;
                      iVar1 = 0;
                      if (CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) == -1) {
                        uStack_2a._0_2_ = 0;
                        uStack_2a._2_2_ = 0;
                        if (uStack_26 == 0xffff) {
                          uStack_26 = 0x8000;
                          uVar24 = uVar24 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                        else {
                          uStack_26 = uStack_26 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                      }
                      else {
                        iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) + 1;
                        uStack_2a._0_2_ = (ushort)iVar2;
                        uStack_2a._2_2_ = (ushort)((uint)iVar2 >> 0x10);
                      }
                    }
                    else {
                      iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) + 1;
                      uStack_2e._0_2_ = (ushort)iVar1;
                      uStack_2e._2_2_ = (ushort)((uint)iVar1 >> 0x10);
                      iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                    }
                  }
                  if (0x7ffe < uVar24) goto LAB_1036de07;
                  local_40 = iVar1;
                  local_3c = iVar2;
                  uStack_38 = uStack_26;
                  local_36 = uVar24 | uVar11;
                  iVar14 = iVar1;
                  iVar5 = iVar2;
                }
                goto joined_r0x1036db92;
              }
              iVar14 = 0;
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            else {
LAB_1036de07:
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              iVar14 = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            uStack_38 = (ushort)iVar14;
            local_36 = (ushort)((uint)iVar14 >> 0x10);
            iVar14 = 0;
            iVar5 = 0;
          }
          goto joined_r0x1036db92;
        }
      }
      local_3c._2_2_ = (undefined2)((uint)iVar5 >> 0x10);
      local_3c._0_2_ = (undefined2)iVar5;
      local_40._2_2_ = (undefined2)((uint)iVar14 >> 0x10);
      local_40._0_2_ = (undefined2)iVar14;
      uVar23 = CONCAT22((undefined2)local_3c,local_40._2_2_);
      uVar20 = CONCAT22(uStack_38,local_3c._2_2_);
      uVar24 = local_36;
      uStack_4a = iVar16;
      uStack_2e = iVar1;
      uStack_2a = iVar2;
      local_3c = iVar5;
    }
    else {
      uVar23 = 0;
      uVar24 = 0x7fff;
      uVar20 = 0x80000000;
      local_40._0_2_ = 0;
    }
  }
  else {
LAB_1036de64:
    iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    local_40._0_2_ = 0;
    uVar24 = 0;
    uVar20 = 0;
    uVar23 = 0;
  }
  *param_1 = (undefined2)local_40;
  param_1[5] = uVar24 | uVar9;
  *(undefined4 *)(param_1 + 1) = uVar23;
  *(undefined4 *)(param_1 + 3) = uVar20;
LAB_1036de82:
  local_40 = iVar14;
  __security_check_cookie(local_8 ^ (uint)(local_24 + 0x20));
  return;
}



void FUN_1036ded0(void)

{
  float10 in_ST0;
  
  FUN_1036deee((double)in_ST0);
  return;
}



float10 FUN_1036deee(undefined8 param_1)

{
  undefined1 auVar1 [12];
  double dVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_XMM0_Da;
  uint in_XMM0_Db;
  uint in_XMM0_Dd;
  double dVar7;
  double dVar8;
  ulonglong uVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined1 auVar17 [16];
  double dVar18;
  undefined1 auVar19 [16];
  double local_c;
  
  dVar2 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
  uVar3 = in_XMM0_Db >> 0xc & 0x7ffff;
  if (uVar3 - 0x3fb00 < 0x3bb) {
    uVar9 = ((ulonglong)in_XMM0_Db & 0xffffc000) << 0x20;
    iVar4 = (in_XMM0_Db >> 0xc & 0xfffc) - 0xfb00;
    dVar10 = (double)(uVar9 | 0x200000000000);
    iVar5 = iVar4 * 4;
    dVar12 = SQRT(1.0 - dVar2 * dVar2) * dVar10;
    dVar7 = dVar2 * *(double *)(&DAT_104cc4e0 + iVar4 * 2) - dVar12;
    uVar9 = uVar9 & 0x8000000000000000;
    dVar8 = dVar7 * dVar7;
    auVar11._8_4_ = 0;
    auVar11._0_8_ = uVar9;
    auVar11._12_4_ = (int)(uVar9 >> 0x20);
    return (float10)((((dVar8 * -0.044642857142857144 + -0.075) * dVar7 * dVar8 * dVar8 +
                      (dVar7 * dVar8 * -0.16666666666666666 -
                      ((double)(*(ulonglong *)(&DAT_104cb5e0 + iVar5) ^ uVar9) -
                      6.123233995736766e-17))) -
                     ((dVar2 + dVar10) * ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) - dVar10)) /
                     (dVar2 * *(double *)(&DAT_104cc4e0 + iVar4 * 2) + dVar12)) -
                    ((double)(*(ulonglong *)(&DAT_104cb5e8 + iVar5) ^ auVar11._8_8_) -
                    1.5707963267948966));
  }
  if (uVar3 - 0x3febb < 0x41) {
    dVar18 = (double)((ulonglong)(in_XMM0_Db >> 6) << 0x26);
    auVar1._4_4_ = in_XMM0_Db;
    auVar1._0_4_ = in_XMM0_Da;
    auVar1._8_4_ = in_XMM0_Dd >> 0xc;
    dVar10 = 1.0 - dVar18 * dVar18;
    dVar7 = ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) + dVar18) * (dVar2 - dVar18);
    dVar12 = SQRT(dVar10 - dVar7);
    iVar4 = -(uint)(SUB121(auVar1 >> 0x3f,0) & 1);
    dVar8 = (double)((ulonglong)dVar12 & 0xffffc00000000000 |
                    ((ulonglong)in_XMM0_Db & 0x80000000) << 0x20 | 0x200000000000);
    auVar13._0_8_ = CONCAT44(iVar4,iVar4);
    auVar13._8_4_ = iVar4;
    auVar13._12_4_ = iVar4;
    iVar5 = (ushort)((ulonglong)((longlong)dVar12 << 2) >> 0x30) - 0xfec0;
    dVar12 = dVar12 * *(double *)(&DAT_104cc4e0 + iVar5 * 8);
    dVar18 = (dVar18 * dVar8 - dVar12) + (dVar2 - dVar18) * dVar8;
    dVar2 = ((dVar10 - dVar8 * dVar8) - dVar7) / (dVar12 + dVar12 + dVar18);
    iVar5 = iVar5 * 0x10;
    dVar8 = (double)(auVar13._8_8_ & 0xc00921fb54442d18) + *(double *)(&DAT_104cb5e8 + iVar5);
    dVar10 = dVar18 * dVar18;
    dVar7 = dVar2 + dVar8;
    return (float10)(double)((ulonglong)
                             ((dVar10 * -0.044642857142857144 + -0.075) * dVar18 * dVar10 * dVar10 +
                              dVar18 * dVar10 * -0.16666666666666666 +
                              (double)(auVar13._0_8_ & 0xbca1a62633145c07) +
                              *(double *)(&DAT_104cb5e0 + iVar5) + dVar2 + (dVar8 - dVar7) + dVar7)
                            ^ (ulonglong)((ushort)iVar4 & 0x8000) << 0x30);
  }
  if (uVar3 - 0x3c300 < 0x3800) {
    dVar7 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
    dVar8 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
    dVar10 = dVar2 * dVar7;
    return (float10)((1.5707963267948966 - dVar2) +
                    (((6.123233995736766e-17 -
                      dVar10 * dVar10 * dVar10 *
                      (dVar7 * 0.022372159090909092 + 0.030381944444444444 +
                      dVar7 * dVar7 * 0.017352764423076924)) -
                     (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * dVar8 *
                     (dVar8 * 0.075 + 0.16666666666666666 + dVar8 * dVar8 * 0.044642857142857144)) -
                    (dVar2 - (1.5707963267948966 - (1.5707963267948966 - dVar2)))));
  }
  if (uVar3 - 0x3fefc < 4) {
    dVar2 = 0.5 - ABS(dVar2) * 0.5;
    uVar6 = (undefined4)((ulonglong)dVar2 >> 0x20);
    auVar19._8_4_ = SUB84(dVar2,0);
    auVar19._0_8_ = dVar2;
    auVar19._12_4_ = uVar6;
    dVar7 = SQRT(dVar2);
    uVar16 = (undefined4)((ulonglong)dVar7 >> 0x20);
    dVar12 = auVar19._8_8_;
    auVar17._8_4_ = SUB84(dVar2,0);
    auVar17._0_8_ = dVar2;
    auVar17._12_4_ = uVar6;
    uVar9 = -(ulonglong)((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) < 0.0);
    dVar8 = (double)((ulonglong)dVar7 & 0xfffffffff8000000);
    auVar14._8_4_ = SUB84(dVar7,0);
    auVar14._0_8_ = dVar7;
    auVar14._12_4_ = uVar16;
    dVar10 = auVar14._8_8_;
    auVar15._8_4_ = SUB84(dVar7,0);
    auVar15._0_8_ = dVar10;
    auVar15._12_4_ = uVar16;
    return (float10)(double)((ulonglong)
                             ((double)(uVar9 & 0xc00921fb54442d18) +
                             (dVar2 * 0.022372159090909092 + 0.030381944444444444 +
                             dVar2 * dVar2 * 0.017352764423076924) * dVar2 * dVar2 * dVar2 * dVar2 *
                             (dVar10 + dVar10) + (double)(uVar9 & 0xbca1a62633145c07) +
                             (dVar12 * 0.075 + 0.16666666666666666 +
                             dVar12 * dVar12 * 0.044642857142857144) * auVar17._8_8_ *
                             (auVar15._8_8_ + auVar15._8_8_) +
                             ((dVar2 - dVar8 * dVar8) -
                             (dVar7 - dVar8) * ((dVar7 + dVar7) - (dVar7 - dVar8))) / dVar10 +
                             dVar10 + dVar10) ^
                            (ulonglong)((ushort)(in_XMM0_Db >> 0x10) & 0x8000) << 0x30);
  }
  if (uVar3 < 0x3ff00) {
    return (float10)1.5707963267948966;
  }
  if ((in_XMM0_Db & 0x7fffffff) == 0x3ff00000 && in_XMM0_Da == 0) {
    uVar9 = CONCAT44((int)in_XMM0_Db >> 0x1f,(int)in_XMM0_Db >> 0x1f);
    return (float10)((double)(uVar9 & 0x400921fb54442d18) + (double)(uVar9 & 0x3ca1a62633145c07));
  }
  if ((int)((((uint)((ulonglong)param_1 >> 0x20) & 0x7fffffff) + 0x80100000) -
           (uint)((int)param_1 == 0)) < 0) {
    local_c = -NAN;
    uVar6 = 0x3a;
  }
  else {
    local_c = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) + 0.0;
    uVar6 = 0x3f0;
  }
  ___libm_error_support(&param_1,&param_1,&local_c,uVar6);
  return (float10)local_c;
}



float10 __fastcall
FUN_1036e430(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float10 in_ST0;
  undefined1 local_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  double dStack_c;
  
  local_14 = param_7;
  local_10 = param_8;
  dStack_c = (double)in_ST0;
  uStack_1c = param_5;
  uStack_18 = param_6;
  __87except(param_2,local_24,&param_3);
  return (float10)dStack_c;
}



// Library Function - Single Match
//  __startOneArgErrorHandling
// 
// Library: Visual Studio 2005 Release

float10 __fastcall
__startOneArgErrorHandling
          (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  float10 in_ST0;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  double local_c;
  
  local_c = (double)in_ST0;
  local_1c = param_5;
  local_18 = param_6;
  __87except(param_2,local_24,&param_3);
  return (float10)local_c;
}



unkbyte10 FUN_1036e490(void)

{
  float10 in_ST0;
  float10 fVar1;
  unkbyte10 Var2;
  
  fVar1 = (float10)f2xm1(-(ROUND(in_ST0) - in_ST0));
  Var2 = fscale((float10)1 + fVar1,ROUND(in_ST0));
  return Var2;
}



void FUN_1036e4a5(void)

{
  return;
}



undefined4 FUN_1036e4bc(void)

{
  uint in_EAX;
  
  if ((in_EAX & 0x80000) == 0) {
    return 1;
  }
  return 7;
}



// Library Function - Single Match
//  __fload_withFB
// 
// Library: Visual Studio

uint __fastcall __fload_withFB(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 4) & 0x7ff00000;
  if (uVar1 == 0x7ff00000) {
    return *(uint *)(param_2 + 4);
  }
  return uVar1;
}



uint FUN_1036e518(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return param_2;
  }
  return param_2 & 0x7ff00000;
}



// Library Function - Single Match
//  __math_exit
// 
// Library: Visual Studio

void __math_exit(void)

{
  ushort in_FPUStatusWord;
  ushort unaff_retaddr;
  
  if (((unaff_retaddr == 0x27f) || ((unaff_retaddr & 0x20) == 0)) ||
     ((in_FPUStatusWord & 0x20) == 0)) {
    return;
  }
  __startOneArgErrorHandling();
  return;
}



void __fastcall FUN_1036e579(undefined4 param_1,int param_2)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  ushort unaff_retaddr;
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)(double)in_ST0 >> 0x20);
  if (((ulonglong)(double)in_ST0 & 0x7ff0000000000000) == 0) {
    fscale(in_ST0,(float10)1536.0);
  }
  else if ((uStack_4 & 0x7ff00000) == 0x7ff00000) {
    fscale(in_ST0,(float10)-1536.0);
  }
  else if (((unaff_retaddr == 0x27f) || ((unaff_retaddr & 0x20) != 0)) ||
          ((in_FPUStatusWord & 0x20) == 0)) {
    return;
  }
  if (param_2 == 0x1d) {
    FUN_1036e430();
    return;
  }
  __startOneArgErrorHandling();
  return;
}



// Library Function - Single Match
//  ___libm_error_support
// 
// Library: Visual Studio 2005 Release

void ___libm_error_support(double *param_1,undefined8 *param_2,double *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_2c;
  char *local_28;
  double local_24;
  undefined8 local_1c;
  double local_14;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0;
  uStack_7 = 0;
  uStack_6 = 0;
  uStack_5 = 0;
  if (DAT_105ff304 == 0) {
    pcVar1 = FUN_10381a80;
  }
  else {
    pcVar1 = (code *)FUN_1036acdb(DAT_10600ba0);
  }
  if (param_4 < 0xa7) {
    if (param_4 == 0xa6) {
      local_2c = 3;
      local_28 = "exp10";
LAB_1036e6cb:
      local_24 = *param_1;
      local_1c = *param_2;
      local_14 = *param_3;
      iVar2 = (*pcVar1)(&local_2c);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_10369cff();
        *puVar3 = 0x22;
      }
    }
    else if (param_4 < 0x1a) {
      if (param_4 != 0x19) {
        if (param_4 == 2) {
          local_2c = 2;
          local_28 = "log";
        }
        else {
          if (param_4 == 3) {
            local_28 = "log";
            goto LAB_1036e739;
          }
          if (param_4 == 8) {
            local_2c = 2;
            local_28 = "log10";
          }
          else {
            if (param_4 == 9) {
              local_28 = "log10";
              goto LAB_1036e739;
            }
            if (param_4 != 0xe) {
              if (param_4 != 0xf) {
                if (param_4 != 0x18) {
                  return;
                }
                local_2c = 3;
                goto LAB_1036e6c4;
              }
              local_28 = "exp";
              goto LAB_1036e700;
            }
            local_2c = 3;
            local_28 = "exp";
          }
        }
        goto LAB_1036e6cb;
      }
      local_28 = "pow";
LAB_1036e700:
      local_24 = *param_1;
      local_1c = *param_2;
      local_2c = 4;
      local_14 = *param_3;
      (*pcVar1)(&local_2c);
    }
    else {
      if (param_4 != 0x1a) {
        if (param_4 != 0x1b) {
          if (param_4 == 0x1c) goto switchD_1036e7f6_caseD_3ee;
          if (param_4 != 0x1d) {
            if (param_4 != 0x3a) {
              if (param_4 != 0x3d) {
                return;
              }
              goto switchD_1036e7f6_caseD_3f1;
            }
            goto switchD_1036e7f6_caseD_3f0;
          }
          local_28 = "pow";
          goto LAB_1036e7af;
        }
        local_2c = 2;
LAB_1036e6c4:
        local_28 = "pow";
        goto LAB_1036e6cb;
      }
      local_14 = 1.0;
    }
    goto LAB_1036e88f;
  }
  switch(param_4) {
  case 1000:
    local_28 = "log";
    break;
  case 0x3e9:
    local_28 = "log10";
    break;
  case 0x3ea:
    local_28 = "exp";
    break;
  case 0x3eb:
    local_28 = "atan";
    break;
  case 0x3ec:
    local_28 = "ceil";
    break;
  case 0x3ed:
    local_28 = "floor";
    break;
  case 0x3ee:
switchD_1036e7f6_caseD_3ee:
    local_28 = "pow";
    goto LAB_1036e739;
  case 0x3ef:
    local_28 = "modf";
    break;
  case 0x3f0:
switchD_1036e7f6_caseD_3f0:
    local_28 = "acos";
    goto LAB_1036e739;
  case 0x3f1:
switchD_1036e7f6_caseD_3f1:
    local_28 = "asin";
    goto LAB_1036e739;
  case 0x3f2:
    local_28 = "sin";
    goto LAB_1036e85b;
  case 0x3f3:
    local_28 = "cos";
    goto LAB_1036e85b;
  case 0x3f4:
    local_28 = "tan";
LAB_1036e85b:
    local_14 = *param_1 *
               (double)CONCAT17(uStack_5,CONCAT16(uStack_6,CONCAT15(uStack_7,CONCAT14(uStack_8,
                                                  CONCAT13(uStack_9,CONCAT12(uStack_a,CONCAT11(
                                                  uStack_b,local_c)))))));
    *param_3 = local_14;
    local_24 = *param_1;
    local_1c = *param_2;
    goto LAB_1036e86c;
  default:
    goto switchD_1036e7f6_default;
  }
LAB_1036e7af:
  *param_3 = *param_1;
LAB_1036e739:
  local_24 = *param_1;
  local_1c = *param_2;
  local_14 = *param_3;
LAB_1036e86c:
  local_2c = 1;
  iVar2 = (*pcVar1)(&local_2c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_10369cff();
    *puVar3 = 0x21;
  }
LAB_1036e88f:
  *param_3 = local_14;
switchD_1036e7f6_default:
  return;
}



void FUN_103703b0(void)

{
  float10 in_ST0;
  float10 in_ST1;
  
  FUN_103703c9((double)in_ST1,(double)in_ST0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_103703c9(double param_1,int param_2,uint param_3)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  ushort uVar11;
  bool bVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  longlong lVar21;
  ulonglong uVar22;
  ulonglong in_XMM2_Qb;
  undefined1 auVar23 [16];
  longlong lVar26;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar27 [16];
  ulonglong uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined1 local_c [4];
  
  dVar13 = (double)((ulonglong)param_1 >> 0x2c);
  uVar11 = (ushort)((ulonglong)param_1 >> 0x30);
  uVar3 = (SUB82(dVar13,0) & 0xff) + 1 & 0x1fe;
  dVar35 = (double)((ulonglong)param_1 & 0xfffffffffffff | 0x3ff0000000000000) *
           *(double *)((int)&DAT_104ccf00 + uVar3 * 4);
  dVar31 = *(double *)((int)&DAT_104ccf00 + uVar3 * 4);
  dVar14 = *(double *)(&DAT_104cd310 + uVar3 * 8);
  dVar33 = *(double *)(&UNK_104cd318 + uVar3 * 8);
  uVar7 = 0x7fef - uVar11;
  uVar3 = SUB84(param_1,0);
  uVar9 = (uint)((ulonglong)param_1 >> 0x20);
  dVar32 = param_1;
  if (0x7fffffff < (uVar11 - 0x10 | uVar7)) {
    auVar23._4_4_ = param_3;
    auVar23._0_4_ = param_2;
    in_XMM3._0_8_ = 0x7fffffffffffffff;
    auVar23._8_8_ = in_XMM2_Qb;
    uVar8 = param_3 & 0x7fffffff;
    if (uVar8 < 0x7ff00000) {
      if (param_2 == 0 && uVar8 == 0) {
        _local_c = 1.0;
        uVar10 = 0x1a;
        if (uVar3 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          uVar10 = 0x1d;
          if (((uVar9 & 0x7fffffff) < 0x7ff00001) &&
             (((uVar9 & 0x7fffffff) < 0x7ff00000 || (uVar3 == 0)))) {
            return (float10)1.0;
          }
        }
        goto LAB_10370bd0;
      }
      if ((int)uVar7 < 0) {
        auVar27._8_8_ = in_XMM3._8_8_ << 0x34;
        auVar27._0_8_ = 0xfff0000000000000;
        iVar6 = (uVar8 >> 0x14) - 0x3f3;
        in_XMM3 = (undefined1  [16])0x0;
        uVar28 = (ulonglong)
                 CONCAT22((ushort)(-1 < iVar6) * (short)((uint)iVar6 >> 0x10),
                          (ushort)(-1 < (short)iVar6) * (short)iVar6);
        lVar21 = SUB168(auVar23 | auVar27,0) << uVar28;
        lVar26 = SUB168(auVar23 | auVar27,8) << uVar28;
        auVar24._0_4_ = -(uint)((int)lVar21 == 0);
        auVar24._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == 0);
        auVar24._8_4_ = -(uint)((int)lVar26 == 0);
        auVar24._12_4_ = -(uint)((int)((ulonglong)lVar26 >> 0x20) == 0);
        bVar2 = SUB161(auVar24 >> 7,0) & 1 | (SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar24 >> 0x17,0) & 1) << 2 | (SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar24 >> 0x27,0) & 1) << 4 | (SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar24 >> 0x37,0) & 1) << 6 | SUB161(auVar24 >> 0x3f,0) << 7;
        uVar8 = 0x7fef - uVar7 & 0x7fff;
        uVar28 = auVar24._8_8_;
        if (0x7fef < uVar8) {
          auVar17._0_4_ = -(uint)((int)((ulonglong)param_1 & 0xfffffffffffff) == 0);
          auVar17._4_4_ = -(uint)((int)(((ulonglong)param_1 & 0xfffffffffffff) >> 0x20) == 0);
          auVar17._8_4_ = 0xffffffff;
          auVar17._12_4_ = 0xffffffff;
          if ((byte)(SUB161(auVar17 >> 7,0) & 1 | (SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar17 >> 0x17,0) & 1) << 2 | (SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar17 >> 0x27,0) & 1) << 4 | (SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar17 >> 0x37,0) & 1) << 6 | SUB161(auVar17 >> 0x3f,0) << 7) == 0xff)
          {
            if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
              if ((bVar2 != 0xff) ||
                 (uVar22 = (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4),
                 lVar21 = CONCAT44(param_3,param_2) << uVar22, lVar26 = uVar28 << uVar22,
                 auVar25._0_4_ = -(uint)((int)lVar21 == 0),
                 auVar25._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == 0),
                 auVar25._8_4_ = -(uint)((int)lVar26 == 0),
                 auVar25._12_4_ = -(uint)((int)((ulonglong)lVar26 >> 0x20) == 0),
                 (byte)(SUB161(auVar25 >> 7,0) & 1 | (SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                        (SUB161(auVar25 >> 0x17,0) & 1) << 2 | (SUB161(auVar25 >> 0x1f,0) & 1) << 3
                        | (SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                        (SUB161(auVar25 >> 0x2f,0) & 1) << 5 | (SUB161(auVar25 >> 0x37,0) & 1) << 6
                       | SUB161(auVar25 >> 0x3f,0) << 7) == 0xff)) {
                if ((param_3 & 0x80000000) != 0) {
                  return (float10)0;
                }
                goto LAB_10370b57;
              }
              if ((param_3 & 0x80000000) == 0) {
                return (float10)-INFINITY;
              }
              goto LAB_103709e9;
            }
            if ((param_3 & 0x80000000) != 0) {
              return (float10)0;
            }
            goto LAB_10370b57;
          }
          goto LAB_10370a2f;
        }
        if (bVar2 == 0xff) {
          uVar22 = (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4);
          in_XMM3 = ZEXT816(0x8000000000000000);
          lVar21 = CONCAT44(param_3,param_2) << uVar22;
          lVar26 = uVar28 << uVar22;
          auVar23._0_4_ = -(uint)((int)lVar21 == 0);
          auVar23._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == in_XMM3._4_4_);
          auVar23._8_4_ = -(uint)((int)lVar26 == 0);
          auVar23._12_4_ = -(uint)((int)((ulonglong)lVar26 >> 0x20) == 0);
          uVar7 = (ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar8) {
            uVar8 = 0xbfe7f;
            in_XMM3 = ZEXT816(0xfffffffffffff);
            in_XMM2_Qb = auVar23._8_8_;
            goto LAB_10370446;
          }
          goto LAB_10370864;
        }
        uVar22 = (ulonglong)param_1 >> 0x20;
        in_XMM2_Qb = uVar28 >> 0x20;
        uVar7 = 0;
        uVar8 = 0;
        if (uVar3 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          _local_c = -NAN;
          uVar10 = 0x1c;
          goto LAB_10370bd0;
        }
LAB_103708ea:
        dVar32 = dVar13;
        if ((uVar8 & 0x7fffffff) == 0) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar8 & uVar7 << 0xd) == 0) {
              return (float10)0;
            }
LAB_103709e9:
            return (float10)-0.0;
          }
          _local_c = (double)((ulonglong)(uVar8 & uVar7 << 0xd | 0x7ff00000) << 0x20);
          uVar10 = 0x1b;
          goto LAB_10370bd0;
        }
      }
      else {
        uVar7 = 0;
LAB_10370864:
        dVar35 = 2.225073858507201e-308;
        in_XMM2_Qb = auVar23._8_8_;
        uVar22 = 0x3ff0000000000000;
        dVar13 = param_1 * 1.8446744073709552e+19;
        uVar8 = uVar9;
        dVar32 = dVar13;
        if (uVar3 == 0) goto LAB_103708ea;
      }
      dVar13 = (double)((ulonglong)ABS(dVar32) >> 0x2c);
      uVar8 = (SUB82(dVar13,0) & 0xff) + 1 & 0x1fe;
      dVar35 = (double)((ulonglong)dVar35 & (ulonglong)dVar32 | uVar22) *
               *(double *)((int)&DAT_104ccf00 + uVar8 * 4);
      dVar31 = *(double *)((int)&DAT_104ccf00 + uVar8 * 4);
      dVar14 = *(double *)(&DAT_104cd310 + uVar8 * 8);
      dVar33 = *(double *)(&UNK_104cd318 + uVar8 * 8);
      uVar8 = 0x43e7f;
      goto LAB_10370446;
    }
    uVar7 = uVar9;
    if ((0x7fefffff < (uVar9 & 0x7fffffff)) && ((0x7ff00000 < (uVar9 & 0x7fffffff) || (uVar3 != 0)))
       ) {
LAB_10370a2f:
      _local_c = param_1 + param_1;
      uVar10 = 0x3ee;
      goto LAB_10370bd0;
    }
    goto LAB_10370ae5;
  }
  uVar7 = 0;
  uVar8 = 0x3fe7f;
LAB_10370446:
  uVar28 = in_XMM3._8_8_;
  uVar4 = ((ushort)((ulonglong)dVar35 >> 0x26) & 0xff) + 1 & 0x1fe;
  dVar29 = (double)((ulonglong)dVar32 & 0xfffffffffffff | DAT_104d07a0);
  dVar15 = (double)((ulonglong)dVar29 & 0xfffffffff8000000);
  dVar29 = dVar29 - dVar15;
  uVar5 = ((ushort)((ulonglong)(dVar35 * *(double *)(&DAT_104cdb20 + uVar4 * 4)) >> 0x1f) & 0x1ff) +
          1 & 0x3fe;
  dVar30 = dVar31 * *(double *)(&DAT_104cdb20 + uVar4 * 4) * *(double *)(&DAT_104ce740 + uVar5 * 4);
  dVar35 = dVar35 * *(double *)(&DAT_104cdb20 + uVar4 * 4) * *(double *)(&DAT_104ce740 + uVar5 * 4);
  dVar32 = dVar14 + *(double *)(&DAT_104cdf30 + uVar4 * 8) +
           (double)(int)((longlong)dVar13 - (ulonglong)uVar8 >> 8) +
           *(double *)(&DAT_104cef50 + uVar5 * 8);
  dVar34 = dVar33 + *(double *)(&DAT_104cdf38 + uVar4 * 8) + *(double *)(&DAT_104cef58 + uVar5 * 8);
  dVar14 = (double)((ulonglong)dVar30 & 0xfffffffff8000000);
  dVar30 = dVar30 - dVar14;
  dVar36 = dVar35 + -1.442694902420044;
  dVar33 = dVar32 + dVar36;
  dVar31 = (double)CONCAT44(param_3,param_2);
  uVar1 = (ushort)(param_3 >> 0x10);
  dVar32 = dVar32 - dVar33;
  uVar4 = (uint)(ushort)((ulonglong)dVar33 >> 0x30);
  dVar14 = (((dVar35 - dVar14 * dVar15) - dVar15 * dVar30) - dVar14 * dVar29) - dVar29 * dVar30;
  dVar35 = dVar36 - dVar14;
  dVar13 = dVar33 - dVar14;
  uVar8 = uVar1 & 0x7ff0;
  if (0x7fef < uVar8) {
    _local_c = (double)CONCAT44(param_3,param_2);
    auVar23._8_8_ = in_XMM2_Qb;
    auVar23._0_8_ = _local_c;
    in_XMM3._0_8_ = (ulonglong)_local_c & 0xfffffffffffff;
    in_XMM3._8_8_ = uVar28 >> 0x1f & in_XMM2_Qb;
    auVar18._0_4_ = -(uint)((int)in_XMM3._0_8_ == 0);
    auVar18._4_4_ = -(uint)((int)(in_XMM3._0_8_ >> 0x20) == 0);
    auVar18._8_4_ = -(uint)((int)in_XMM3._8_8_ == 0);
    auVar18._12_4_ = -(uint)((int)(in_XMM3._8_8_ >> 0x20) == 0);
    if ((byte)(SUB161(auVar18 >> 7,0) & 1 | (SUB161(auVar18 >> 0xf,0) & 1) << 1 |
               (SUB161(auVar18 >> 0x17,0) & 1) << 2 | (SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
               (SUB161(auVar18 >> 0x27,0) & 1) << 4 | (SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
               (SUB161(auVar18 >> 0x37,0) & 1) << 6 | SUB161(auVar18 >> 0x3f,0) << 7) == 0xff) {
      bVar12 = uVar3 == 0;
      uVar3 = uVar4;
      if (bVar12) {
        if (uVar9 != 0x3ff00000) {
          uVar3 = uVar9;
          if (uVar9 == 0xbff00000) {
            return (float10)1;
          }
          goto LAB_10370ae5;
        }
      }
      else {
LAB_10370ae5:
        _local_c = auVar23._0_8_;
        uVar28 = in_XMM3._8_8_ & auVar23._8_8_;
        auVar19._0_4_ = -(uint)((int)((ulonglong)_local_c & 0xfffffffffffff) == 0);
        auVar19._4_4_ = -(uint)((int)(((ulonglong)_local_c & 0xfffffffffffff) >> 0x20) == 0);
        auVar19._8_4_ = -(uint)((int)uVar28 == 0);
        auVar19._12_4_ = -(uint)((int)(uVar28 >> 0x20) == 0);
        if ((byte)(SUB161(auVar19 >> 7,0) & 1 | (SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                   (SUB161(auVar19 >> 0x17,0) & 1) << 2 | (SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                   (SUB161(auVar19 >> 0x27,0) & 1) << 4 | (SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                   (SUB161(auVar19 >> 0x37,0) & 1) << 6 | SUB161(auVar19 >> 0x3f,0) << 7) != 0xff)
        goto LAB_10370b5e;
        if (uVar3 != 0 || uVar7 != 0xbff00000) {
          if ((auVar23._6_2_ & 0x8000) == 0) {
            if ((uVar11 & 0x7ff0) < 0x3ff0) {
              return (float10)0;
            }
          }
          else if (0x3fef < (uVar11 & 0x7ff0)) {
            return (float10)0;
          }
LAB_10370b57:
          return (float10)INFINITY;
        }
      }
      _local_c = 1.0;
      uVar10 = 0x1c;
    }
    else {
LAB_10370b5e:
      _local_c = _local_c + _local_c;
      uVar10 = 0x3ee;
    }
    goto LAB_10370bd0;
  }
  iVar6 = (uVar8 - 0x3ff0) + (uVar4 & 0x7ff0);
  if ((0x40a0U - iVar6 | iVar6 - 0x3c70U) < 0x80000000) {
LAB_10370598:
    dVar15 = (double)((ulonglong)dVar31 & 0xfffffffff8000000);
    dVar29 = (double)((ulonglong)dVar13 & 0xfffffffff8000000);
    dVar14 = (dVar32 + dVar36) - (dVar14 - (dVar33 - dVar13));
    dVar33 = dVar15 * dVar29 * 128.0;
    uVar3 = (uint)ROUND(dVar33);
    dVar31 = dVar15 * (dVar13 - dVar29) + dVar29 * (dVar31 - dVar15) +
             (dVar13 - dVar29) * (dVar31 - dVar15);
    if (0 < (int)(0x1ff7f - uVar3 | uVar3 + 0x1e1ff)) {
      iVar6 = (uVar3 & 0x7f) * 0x10;
      auVar16._0_8_ = (double)((ulonglong)((uVar7 + uVar3 & 0xffffff80) + 0x1ff80) << 0x2d);
      auVar16._8_4_ = 0;
      auVar16._12_4_ = (int)((ulonglong)auVar16._0_8_ >> 0x20);
      dVar32 = *(double *)(&DAT_104cff80 + iVar6) * auVar16._0_8_;
      dVar31 = (dVar33 - ((dVar33 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
               dVar31 + ((dVar35 * 0.16015105075297303 + dVar35 * dVar35 * -0.08325619496072671) *
                         dVar35 * dVar35 +
                         dVar35 * 9.597935033233511e-08 + dVar35 * dVar35 * -0.3465736568077919 +
                        dVar34 + dVar14) * (double)CONCAT44(param_3,param_2);
      return (float10)(dVar31 * dVar31 * dVar32 *
                       (dVar31 * 0.0013333558146428443 + 0.009618129107628477) * dVar31 * dVar31 +
                       *(double *)(&UNK_104cff88 + iVar6) * auVar16._8_8_ +
                       (dVar31 * 0.055504108664821576 + 0.2402265069591007) * dVar31 * dVar31 *
                       dVar32 + dVar31 * 0.6931471805599453 * dVar32 + dVar32);
    }
    if ((int)uVar3 < 1) {
      if ((int)uVar3 < -0x3fdff) {
LAB_10370e29:
        _local_c = (double)((ulonglong)uVar7 << 0x2d);
        uVar10 = 0x19;
        goto LAB_10370bd0;
      }
      uVar7 = uVar7 + 0x80;
      uVar9 = (uVar3 & 0xffffff80) + 0x3fe80;
      uVar11 = 0;
    }
    else {
      if (0x3ffff < uVar3) goto LAB_10370e4c;
      uVar7 = uVar7 + 0x3ff00;
      uVar9 = uVar3 - 0x80 & 0xffffff80;
      uVar11 = 0x3ff0;
    }
    iVar6 = (uVar3 & 0x7f) * 0x10;
    uVar3 = ((int)-(uVar9 - 0x1ff80) >> 7) + 2;
    auVar20._0_8_ = (double)((ulonglong)uVar9 << 0x2d);
    auVar20._8_4_ = 0;
    auVar20._12_4_ = (int)((ulonglong)auVar20._0_8_ >> 0x20);
    dVar32 = *(double *)(&DAT_104cff80 + iVar6) * auVar20._0_8_;
    dVar31 = (dVar33 - ((dVar33 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
             dVar31 + ((dVar35 * 0.16015105075297303 + dVar35 * dVar35 * -0.08325619496072671) *
                       dVar35 * dVar35 +
                       dVar35 * 9.597935033233511e-08 + dVar35 * dVar35 * -0.3465736568077919 +
                      dVar34 + dVar14) * (double)CONCAT44(param_3,param_2);
    _local_c = (double)((ulonglong)uVar7 << 0x2d);
    uVar28 = (ulonglong)(uVar3 + (uVar3 & 0x20));
    dVar14 = (double)(-1L << uVar28 & (ulonglong)dVar32);
    dVar31 = dVar31 * dVar31 * dVar32 *
             (dVar31 * 0.0013333558146428443 + 0.009618129107628477) * dVar31 * dVar31 +
             *(double *)(&UNK_104cff88 + iVar6) * auVar20._8_8_ +
             (dVar31 * 0.055504108664821576 + 0.2402265069591007) * dVar31 * dVar31 * dVar32 +
             dVar31 * 0.6931471805599453 * dVar32;
    dVar33 = (double)((ulonglong)(dVar14 + dVar31) & -1L << uVar28);
    dVar31 = dVar31 + (dVar14 - dVar33) + (dVar32 - dVar14);
    if ((int)(uVar9 - 0x1ff80) < 1) {
      _local_c = dVar31 * _local_c + dVar33 * _local_c;
      _local_c = _local_c + (double)((ulonglong)uVar11 << 0x30) * _local_c;
      uVar10 = 0x18;
      if ((((ushort)((ulonglong)_local_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (uVar10 = 0x19, ((ulonglong)_local_c & 0x7ff0000000000000) != 0)) {
        return (float10)_local_c;
      }
    }
    else {
      _local_c = (dVar31 + dVar33) * _local_c;
      _local_c = _local_c + (double)((ulonglong)uVar11 << 0x30) * _local_c;
      uVar10 = 0x18;
      if ((((ushort)((ulonglong)_local_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (uVar10 = 0x19, ((ulonglong)_local_c & 0x7ff0000000000000) != 0)) {
        return (float10)_local_c;
      }
    }
  }
  else {
    dVar33 = dVar31 * dVar13;
    uVar3 = (ushort)((ulonglong)dVar33 >> 0x30) & 0x7ff0;
    uVar9 = uVar3 - 0x3c70;
    if ((0x40a0 - uVar3 | uVar9) < 0x80000000) goto LAB_10370598;
    if (0x7fffffff < uVar9) {
      return (float10)(double)((ulonglong)(uVar7 | 0x1ff80) << 0x2d);
    }
    if (((uVar1 ^ (uVar11 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_10370e29;
LAB_10370e4c:
    uVar10 = 0x18;
    if (uVar7 == 0) {
      _local_c = INFINITY;
    }
    else {
      _local_c = -INFINITY;
    }
  }
LAB_10370bd0:
  ___libm_error_support(&param_1,&param_2,local_c,uVar10);
  return (float10)_local_c;
}



// Library Function - Single Match
//  __d_inttype
// 
// Library: Visual Studio 2005 Release

undefined4 __d_inttype(double param_1)

{
  uint uVar1;
  float10 fVar2;
  undefined8 extraout_var;
  
  uVar1 = __fpclass(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = (float10)__frnd(param_1,extraout_var);
    if (fVar2 == (float10)param_1) {
      param_1 = param_1 * 0.5;
      fVar2 = (float10)__frnd();
      if (fVar2 == (float10)param_1) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1037117b(int param_1,int param_2,int param_3,int param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  int iVar3;
  
  dVar2 = 0.0;
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar1 = -dVar1;
  }
  if (param_4 == 0x7ff00000) {
    if (param_3 != 0) goto LAB_10371227;
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) {
        dVar2 = 1.0;
      }
      else {
      }
      goto LAB_103712a8;
    }
LAB_103711b7:
    dVar2 = _DAT_10539940;
  }
  else if ((param_4 == -0x100000) && (param_3 == 0)) {
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) {
        *param_5 = _DAT_10539948;
        return 1;
      }
      dVar2 = _DAT_10539940;
      goto LAB_103712a8;
    }
  }
  else {
LAB_10371227:
    if (param_2 == 0x7ff00000) {
      if (param_1 != 0) {
        return 0;
      }
      if ((double)CONCAT44(param_4,param_3) <= 0.0) {
        if (0.0 <= (double)CONCAT44(param_4,param_3)) {
          dVar2 = 1.0;
        }
        goto LAB_103712a8;
      }
      goto LAB_103711b7;
    }
    if (param_2 != -0x100000) {
      return 0;
    }
    if (param_1 != 0) {
      return 0;
    }
    iVar3 = __d_inttype(CONCAT44(param_4,param_3));
    dVar2 = 0.0;
    if ((double)CONCAT44(param_4,param_3) <= 0.0) {
      if (0.0 <= (double)CONCAT44(param_4,param_3)) {
        dVar2 = 1.0;
      }
      else if (iVar3 == 1) {
        dVar2 = _DAT_10539960;
      }
    }
    else {
      dVar2 = _DAT_10539940;
      if (iVar3 == 1) {
        dVar2 = -_DAT_10539940;
      }
    }
  }
LAB_103712a8:
  *param_5 = dVar2;
  return 0;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtLCMapStringA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
// const *,int,char *,int,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtLCMapStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  uint cchWideChar;
  undefined4 *puVar6;
  int *in_ECX;
  char *pcVar7;
  LPWSTR lpDestStr;
  LPSTR pCVar8;
  undefined1 uStack00000000;
  WCHAR WStack_16;
  int local_14;
  LPWSTR local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (int)register0x00000010 - 4U;
  if (DAT_105ff308 == 0) {
    iVar3 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_105ff308 = 2;
      }
    }
    else {
      DAT_105ff308 = 1;
    }
  }
  if (0 < (int)param_4) {
    pcVar5 = (char *)param_3;
    pcVar7 = param_4;
    do {
      pcVar7 = pcVar7 + -1;
      if (*pcVar5 == '\0') goto LAB_10371328;
      pcVar5 = pcVar5 + 1;
    } while (pcVar7 != (char *)0x0);
    pcVar7 = (char *)0xffffffff;
LAB_10371328:
    pcVar5 = param_4 + -(int)pcVar7;
    bVar2 = (int)(pcVar5 + -1) < (int)param_4;
    param_4 = pcVar5 + -1;
    if (bVar2) {
      param_4 = pcVar5;
    }
  }
  if ((DAT_105ff308 == 2) || (DAT_105ff308 == 0)) {
    local_10 = (LPWSTR)0x0;
    local_14 = 0;
    if (param_1 == (localeinfo_struct *)0x0) {
      param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
    }
    if (param_7 == 0) {
      param_7 = *(int *)(*in_ECX + 4);
    }
    iVar3 = ___ansicp(param_1);
    if (iVar3 == -1) goto LAB_10371649;
    if (iVar3 == param_7) {
      LCMapStringA((LCID)param_1,param_2,(LPCSTR)param_3,(int)param_4,(LPSTR)param_5,(int)param_6);
    }
    else {
      local_10 = (LPWSTR)___convertcp(param_7,iVar3,param_3,&param_4,0,0);
      if (local_10 == (LPWSTR)0x0) goto LAB_10371649;
      local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,(LPSTR)0x0,0);
      if (local_c != 0) {
        if (((int)local_c < 1) || (0xffffffe0 < local_c)) {
          pCVar8 = (LPSTR)0x0;
        }
        else if (local_c + 8 < 0x401) {
          if (&uStack00000000 == (undefined1 *)0x24) goto LAB_10371626;
          pCVar8 = (LPSTR)((int)register0x00000010 + -0x1c);
        }
        else {
          pCVar8 = (LPSTR)FUN_10001090(local_c + 8);
          if (pCVar8 != (LPSTR)0x0) {
            pCVar8[0] = -0x23;
            pCVar8[1] = -0x23;
            pCVar8[2] = '\0';
            pCVar8[3] = '\0';
            pCVar8 = pCVar8 + 8;
          }
        }
        if (pCVar8 != (LPSTR)0x0) {
          _memset(pCVar8,0,local_c);
          local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,pCVar8,local_c)
          ;
          if (local_c != 0) {
            local_14 = ___convertcp(iVar3,param_7,pCVar8,&local_c,param_5,param_6);
          }
          __freea(pCVar8);
        }
      }
    }
LAB_10371626:
    if (local_10 != (LPWSTR)0x0) {
      FUN_10046ec0(local_10);
    }
    if ((local_14 != 0) && (param_5 != local_14)) {
      FUN_10046ec0(local_14);
    }
    goto LAB_10371649;
  }
  if (DAT_105ff308 != 1) goto LAB_10371649;
  local_c = 0;
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  cchWideChar = MultiByteToWideChar(param_7,(uint)(param_8 != 0) * 8 + 1,(LPCSTR)param_3,
                                    (int)param_4,(LPWSTR)0x0,0);
  if (cchWideChar == 0) goto LAB_10371649;
  if (((int)cchWideChar < 1) || (0xffffffe0 / cchWideChar < 2)) {
    local_10 = (LPWSTR)0x0;
  }
  else {
    uVar1 = cchWideChar * 2 + 8;
    if (uVar1 < 0x401) {
      local_10 = (LPWSTR)((int)register0x00000010 + -0x24);
      puVar6 = (undefined4 *)((int)register0x00000010 + -0x24);
      if (&uStack00000000 != (undefined1 *)0x24) goto LAB_103713d0;
    }
    else {
      puVar6 = (undefined4 *)FUN_10001090(uVar1);
      local_10 = (LPWSTR)0x0;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0xdddd;
LAB_103713d0:
        local_10 = (LPWSTR)(puVar6 + 2);
      }
    }
  }
  if (local_10 == (LPWSTR)0x0) goto LAB_10371649;
  iVar3 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,(int)param_4,local_10,cchWideChar);
  if ((iVar3 != 0) &&
     (local_c = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)0x0,0), local_c != 0
     )) {
    if ((param_2 & 0x400) == 0) {
      if (((int)local_c < 1) || (0xffffffe0 / local_c < 2)) {
        lpDestStr = (LPWSTR)0x0;
      }
      else {
        uVar1 = local_c * 2 + 8;
        if (uVar1 < 0x401) {
          if (&uStack00000000 == (undefined1 *)0x24) goto LAB_103714df;
          lpDestStr = (LPWSTR)((int)register0x00000010 + -0x1c);
        }
        else {
          lpDestStr = (LPWSTR)FUN_10001090(uVar1);
          if (lpDestStr != (LPWSTR)0x0) {
            lpDestStr[0] = L'\xdddd';
            lpDestStr[1] = L'\0';
            lpDestStr = lpDestStr + 4;
          }
        }
      }
      if (lpDestStr != (LPWSTR)0x0) {
        iVar3 = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,lpDestStr,local_c);
        if (iVar3 != 0) {
          if (param_6 == (char *)0x0) {
            pCVar8 = (LPSTR)0x0;
            pcVar5 = (char *)0x0;
          }
          else {
            pCVar8 = (LPSTR)param_5;
            pcVar5 = param_6;
          }
          local_c = WideCharToMultiByte(param_7,0,lpDestStr,local_c,pCVar8,(int)pcVar5,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
        }
        __freea(lpDestStr);
      }
    }
    else if ((param_6 != (char *)0x0) && ((int)local_c <= (int)param_6)) {
      LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)param_5,(int)param_6);
    }
  }
LAB_103714df:
  __freea(local_10);
LAB_10371649:
  iVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar3;
}



// Library Function - Single Match
//  ___crtLCMapStringA
// 
// Library: Visual Studio 2005 Release

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  int in_stack_ffffffec;
  _LocaleUpdate a_Stack_e [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(a_Stack_e + -6,_Plocinfo);
  iVar1 = __crtLCMapStringA_stat
                    ((localeinfo_struct *)_LocaleName,_DwMapFlag,(ulong)_LpSrcStr,(char *)_CchSrc,
                     (int)_LpDestStr,(char *)_CchDest,_Code_page,_BError,in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __ceil_default
// 
// Library: Visual Studio 2005 Release

float10 __ceil_default(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  uVar2 = __ctrlfp(DAT_10538dfc,0xffff);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype();
    if (0 < iVar3) {
      if (iVar3 < 3) {
        __ctrlfp(uVar2,0xffff);
        return (float10)param_1;
      }
      if (iVar3 == 3) {
        fVar4 = (float10)__handle_qnan1();
        return fVar4;
      }
    }
    dVar1 = param_1 + 1.0;
    uVar5 = 8;
  }
  else {
    fVar4 = (float10)__frnd(SUB84(param_1,0),(int)((ulonglong)param_1 >> 0x20));
    dVar1 = (double)fVar4;
    if ((param_1 == dVar1) || ((uVar2 & 0x20) != 0)) {
      __ctrlfp(uVar2,0xffff);
      return (float10)dVar1;
    }
    uVar5 = 0x10;
  }
  fVar4 = (float10)__except1(uVar5,0xc,param_1,dVar1,uVar2);
  return fVar4;
}



// Library Function - Single Match
//  _write_char
// 
// Library: Visual Studio 2005 Release

void __cdecl write_char(wchar_t param_1)

{
  wint_t wVar1;
  FILE *in_EAX;
  int *unaff_ESI;
  
  if (((in_EAX->_flag & 0x40) == 0) || (in_EAX->_base != (char *)0x0)) {
    wVar1 = __fputwc_nolock(param_1,in_EAX);
    if (wVar1 == 0xffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



// Library Function - Single Match
//  _write_multi_char
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char(param_1);
  } while (*in_EAX != -1);
  return;
}



// Library Function - Single Match
//  _write_string
// 
// Library: Visual Studio 2005 Release

void __cdecl write_string(int param_1)

{
  int *in_EAX;
  int *piVar1;
  undefined2 *in_ECX;
  int unaff_EDI;
  
  if (((*(byte *)(unaff_EDI + 0xc) & 0x40) == 0) || (*(int *)(unaff_EDI + 8) != 0)) {
    while (0 < param_1) {
      param_1 = param_1 + -1;
      write_char(*in_ECX);
      in_ECX = in_ECX + 1;
      if (*in_EAX == -1) {
        piVar1 = (int *)FUN_10369cff();
        if (*piVar1 != 0x2a) {
          return;
        }
        write_char(0x3f);
      }
    }
  }
  else {
    *in_EAX = *in_EAX + param_1;
  }
  return;
}



void FUN_10371808(int param_1,ushort *param_2,localeinfo_struct *param_3,wchar_t *param_4)

{
  ushort uVar1;
  wchar_t wVar2;
  short *psVar3;
  int *piVar4;
  short sVar5;
  undefined4 *puVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int extraout_ECX;
  uint uVar10;
  int iVar11;
  wchar_t *pwVar12;
  size_t sVar13;
  bool bVar14;
  longlong lVar15;
  uint local_470;
  uint local_46c;
  uint local_468;
  undefined4 local_464;
  int local_460;
  localeinfo_struct local_45c;
  int local_454;
  char local_450;
  int local_44c;
  wchar_t *local_448;
  ushort *local_444;
  int local_440;
  undefined2 local_43c;
  short local_43a;
  char local_438 [4];
  int local_434;
  uint local_430;
  int local_42c;
  int local_428;
  int local_424;
  wchar_t *local_420;
  size_t local_41c;
  size_t local_418;
  wchar_t *local_414;
  uint local_410;
  uint local_40c;
  wchar_t local_408 [8];
  undefined1 local_3f8 [495];
  undefined2 local_209;
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)local_3f8;
  local_434 = param_1;
  local_420 = param_4;
  local_44c = 0;
  local_40c = 0;
  local_430 = 0;
  local_410 = 0;
  local_428 = 0;
  local_440 = 0;
  local_42c = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_45c,param_3);
  if ((local_434 == 0) || (param_2 == (ushort *)0x0)) {
    puVar6 = (undefined4 *)FUN_10369cff();
    *puVar6 = 0x16;
LAB_10371878:
    FUN_10369ca0(0,0,0,0,0);
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  else {
    local_41c = (size_t)*param_2;
    local_424 = 0;
    local_418 = 0;
    local_448 = (wchar_t *)0x0;
    iVar11 = 0;
    if (*param_2 != 0) {
      while (local_444 = param_2 + 1, -1 < local_424) {
        sVar5 = (short)local_41c;
        if ((ushort)(sVar5 - 0x20U) < 0x59) {
          uVar7 = (byte)(&DAT_104cae40)[local_41c] & 0xf;
        }
        else {
          uVar7 = 0;
        }
        local_460 = (int)(char)(&DAT_104cae60)[uVar7 * 8 + iVar11] >> 4;
        switch(local_460) {
        case 0:
switchD_103718f8_caseD_0:
          local_42c = 1;
          write_char(local_41c);
          break;
        case 1:
          local_410 = 0xffffffff;
          local_464 = 0;
          local_440 = 0;
          local_430 = 0;
          local_428 = 0;
          local_40c = 0;
          local_42c = 0;
          break;
        case 2:
          if (local_41c == 0x20) {
            local_40c = local_40c | 2;
          }
          else if (local_41c == 0x23) {
            local_40c = local_40c | 0x80;
          }
          else if (local_41c == 0x2b) {
            local_40c = local_40c | 1;
          }
          else if (local_41c == 0x2d) {
            local_40c = local_40c | 4;
          }
          else if (local_41c == 0x30) {
            local_40c = local_40c | 8;
          }
          break;
        case 3:
          if (sVar5 == 0x2a) {
            local_420 = param_4 + 2;
            local_430 = *(uint *)param_4;
            if ((int)local_430 < 0) {
              local_40c = local_40c | 4;
              local_430 = -local_430;
            }
          }
          else {
            local_430 = local_41c + local_430 * 10 + -0x30;
          }
          break;
        case 4:
          local_410 = 0;
          break;
        case 5:
          if (sVar5 == 0x2a) {
            local_420 = param_4 + 2;
            local_410 = *(uint *)param_4;
            if ((int)local_410 < 0) {
              local_410 = 0xffffffff;
            }
          }
          else {
            local_410 = local_41c + local_410 * 10 + -0x30;
          }
          break;
        case 6:
          if (local_41c == 0x49) {
            uVar1 = *local_444;
            if ((uVar1 == 0x36) && (param_2[2] == 0x34)) {
              local_444 = param_2 + 3;
              local_40c = local_40c | 0x8000;
            }
            else if ((uVar1 == 0x33) && (param_2[2] == 0x32)) {
              local_444 = param_2 + 3;
              local_40c = local_40c & 0xffff7fff;
            }
            else if (((((uVar1 != 100) && (uVar1 != 0x69)) && (uVar1 != 0x6f)) &&
                     ((uVar1 != 0x75 && (uVar1 != 0x78)))) && (uVar1 != 0x58)) {
              local_460 = 0;
              goto switchD_103718f8_caseD_0;
            }
          }
          else if (local_41c == 0x68) {
            local_40c = local_40c | 0x20;
          }
          else if (local_41c == 0x6c) {
            if (*local_444 == 0x6c) {
              local_444 = param_2 + 2;
              local_40c = local_40c | 0x1000;
            }
            else {
              local_40c = local_40c | 0x10;
            }
          }
          else if (local_41c == 0x77) {
            local_40c = local_40c | 0x800;
          }
          break;
        case 7:
          if (local_41c < 0x65) {
            if (local_41c == 100) {
LAB_10371d01:
              local_40c = local_40c | 0x40;
LAB_10371d05:
              local_41c = 10;
LAB_10371d0c:
              if (((local_40c & 0x8000) == 0) && ((local_40c & 0x1000) == 0)) {
                local_420 = param_4 + 2;
                if ((local_40c & 0x20) == 0) {
                  uVar7 = *(uint *)param_4;
                  if ((local_40c & 0x40) == 0) {
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = (int)uVar7 >> 0x1f;
                  }
                }
                else {
                  if ((local_40c & 0x40) == 0) {
                    uVar7 = (uint)(ushort)*param_4;
                  }
                  else {
                    uVar7 = (uint)*param_4;
                  }
                  uVar10 = (int)uVar7 >> 0x1f;
                }
              }
              else {
                uVar7 = *(uint *)param_4;
                uVar10 = *(uint *)(param_4 + 2);
                local_420 = param_4 + 4;
              }
              if ((((local_40c & 0x40) != 0) && ((int)uVar10 < 1)) && ((int)uVar10 < 0)) {
                bVar14 = uVar7 != 0;
                uVar7 = -uVar7;
                uVar10 = -(uVar10 + bVar14);
                local_40c = local_40c | 0x100;
              }
              if ((local_40c & 0x9000) == 0) {
                uVar10 = 0;
              }
              lVar15 = CONCAT44(uVar10,uVar7);
              if ((int)local_410 < 0) {
                local_410 = 1;
              }
              else {
                local_40c = local_40c & 0xfffffff7;
                if (0x200 < (int)local_410) {
                  local_410 = 0x200;
                }
              }
              if (uVar7 == 0 && uVar10 == 0) {
                local_428 = 0;
              }
              pwVar12 = &local_209;
              while ((uVar7 = local_410 - 1, 0 < (int)local_410 || (lVar15 != 0))) {
                local_410 = uVar7;
                lVar15 = __aulldvrm(lVar15,local_41c,(int)local_41c >> 0x1f);
                iVar11 = extraout_ECX + 0x30;
                if (0x39 < iVar11) {
                  iVar11 = iVar11 + local_44c;
                }
                *(byte *)pwVar12 = (byte)iVar11;
                pwVar12 = (wchar_t *)((int)pwVar12 + -1);
              }
              local_418 = (int)&local_209 + -(int)pwVar12;
              local_414 = (wchar_t *)((int)pwVar12 + 1);
              local_410 = uVar7;
              if (((local_40c & 0x200) == 0) || ((local_418 != 0 && (*(byte *)local_414 == 0x30))))
              goto LAB_10371f82;
              *(byte *)pwVar12 = 0x30;
              local_418 = (int)&local_209 + -(int)pwVar12 + 1;
              local_414 = pwVar12;
            }
            else {
              if (local_41c < 0x54) {
                if (local_41c == 0x53) {
                  if ((local_40c & 0x830) == 0) {
                    local_40c = local_40c | 0x20;
                  }
                  goto LAB_10371b57;
                }
                if (local_41c != 0x41) {
                  if (local_41c == 0x43) {
                    if ((local_40c & 0x830) == 0) {
                      local_40c = local_40c | 0x20;
                    }
                    goto LAB_10371bde;
                  }
                  if ((local_41c != 0x45) && (local_41c != 0x47)) goto LAB_10371f82;
                }
                local_41c = local_41c + 0x20;
                local_464 = 1;
LAB_10371b0e:
                local_40c = local_40c | 0x40;
                pwVar12 = local_408;
                local_418 = 0x200;
                local_414 = pwVar12;
                if ((int)local_410 < 0) {
                  local_410 = 6;
                }
                else if (local_410 == 0) {
                  if ((short)local_41c == 0x67) {
                    local_410 = 1;
                  }
                }
                else {
                  if (0x200 < (int)local_410) {
                    local_410 = 0x200;
                  }
                  if (0xa3 < (int)local_410) {
                    sVar13 = local_410 + 0x15d;
                    local_448 = (wchar_t *)FUN_10001090(sVar13);
                    if (local_448 == (wchar_t *)0x0) {
                      local_410 = 0xa3;
                    }
                    else {
                      pwVar12 = local_448;
                      local_418 = sVar13;
                      local_414 = local_448;
                    }
                  }
                }
                local_470 = *(uint *)param_4;
                local_420 = param_4 + 4;
                local_46c = *(uint *)(param_4 + 2);
                pcVar8 = (code *)FUN_1036acdb(PTR_LAB_105384f8,&local_470,pwVar12,local_418,
                                              (int)(char)local_41c,local_410,local_464,&local_45c);
                (*pcVar8)();
                uVar7 = local_40c & 0x80;
                if ((uVar7 != 0) && (local_410 == 0)) {
                  pcVar8 = (code *)FUN_1036acdb(PTR_LAB_10538504,pwVar12,&local_45c);
                  (*pcVar8)();
                }
                if (((short)local_41c == 0x67) && (uVar7 == 0)) {
                  pcVar8 = (code *)FUN_1036acdb(PTR_LAB_10538500,pwVar12,&local_45c);
                  (*pcVar8)();
                }
                if ((byte)*pwVar12 == 0x2d) {
                  local_40c = local_40c | 0x100;
                  pwVar12 = (wchar_t *)((int)pwVar12 + 1);
                  local_414 = pwVar12;
                }
              }
              else {
                if (local_41c == 0x58) goto LAB_10371e0d;
                if (local_41c != 0x5a) {
                  if (local_41c == 0x61) goto LAB_10371b0e;
                  if (local_41c != 99) goto LAB_10371f82;
LAB_10371bde:
                  wVar2 = *param_4;
                  local_468 = (uint)(ushort)wVar2;
                  local_420 = param_4 + 2;
                  local_42c = 1;
                  if ((local_40c & 0x20) == 0) {
                    local_408[0] = wVar2;
                  }
                  else {
                    local_438[0] = (char)wVar2;
                    local_438[1] = 0;
                    iVar11 = __mbtowc_l(local_408,local_438,
                                        (size_t)(local_45c.locinfo)->locale_name[3],&local_45c);
                    if (iVar11 < 0) {
                      local_440 = 1;
                    }
                  }
                  local_414 = local_408;
                  local_418 = 1;
                  goto LAB_10371f82;
                }
                psVar3 = *(short **)param_4;
                local_420 = param_4 + 2;
                if ((psVar3 != (short *)0x0) &&
                   (local_414 = *(wchar_t **)(psVar3 + 2), local_414 != (wchar_t *)0x0)) {
                  local_418 = (size_t)*psVar3;
                  if ((local_40c & 0x800) != 0) {
                    iVar11 = local_418 - ((int)local_418 >> 0x1f);
                    goto LAB_10371f7d;
                  }
                  local_42c = 0;
                  goto LAB_10371f7f;
                }
                local_414 = (wchar_t *)PTR_DAT_10538368;
                pwVar12 = (wchar_t *)PTR_DAT_10538368;
              }
              local_418 = _strlen((char *)pwVar12);
            }
LAB_10371f7f:
LAB_10371f82:
            sVar13 = local_418;
            if (local_440 == 0) {
              if ((local_40c & 0x40) != 0) {
                if ((local_40c & 0x100) == 0) {
                  if ((local_40c & 1) == 0) {
                    if ((local_40c & 2) == 0) goto LAB_10371fbe;
                    local_43c = 0x20;
                  }
                  else {
                    local_43c = 0x2b;
                  }
                }
                else {
                  local_43c = 0x2d;
                }
                local_428 = 1;
              }
LAB_10371fbe:
              iVar11 = local_430 + (-local_428 - local_418);
              if ((local_40c & 0xc) == 0) {
                write_multi_char(0x20,iVar11,local_434);
              }
              iVar9 = local_434;
              write_string(local_428);
              if (((local_40c & 8) != 0) && ((local_40c & 4) == 0)) {
                write_multi_char(0x30,iVar11,iVar9);
              }
              if ((local_42c == 0) && (0 < (int)sVar13)) {
                local_41c = sVar13;
                pwVar12 = local_414;
                do {
                  local_41c = local_41c - 1;
                  iVar9 = __mbtowc_l((wchar_t *)&local_468,(char *)pwVar12,
                                     (size_t)(local_45c.locinfo)->locale_name[3],&local_45c);
                  if (iVar9 < 1) {
                    local_424 = -1;
                    break;
                  }
                  write_char(local_468);
                  pwVar12 = (wchar_t *)((int)pwVar12 + iVar9);
                } while (0 < (int)local_41c);
              }
              else {
                write_string(sVar13);
              }
              if ((-1 < local_424) && ((local_40c & 4) != 0)) {
                write_multi_char(0x20,iVar11,local_434);
              }
            }
          }
          else {
            if (0x70 < local_41c) {
              if (local_41c != 0x73) {
                if (local_41c == 0x75) goto LAB_10371d05;
                if (local_41c != 0x78) goto LAB_10371f82;
                local_44c = 0x27;
                goto LAB_10371e33;
              }
LAB_10371b57:
              uVar7 = local_410;
              if (local_410 == 0xffffffff) {
                uVar7 = 0x7fffffff;
              }
              local_420 = param_4 + 2;
              local_414 = *(wchar_t **)param_4;
              if ((local_40c & 0x20) == 0) {
                if (local_414 == (wchar_t *)0x0) {
                  local_414 = (wchar_t *)PTR_u__null__1053836c;
                }
                for (pwVar12 = local_414; (uVar7 != 0 && (uVar7 = uVar7 - 1, *pwVar12 != L'\0'));
                    pwVar12 = pwVar12 + 1) {
                }
                iVar11 = (int)pwVar12 - (int)local_414;
LAB_10371f7d:
                local_420 = param_4 + 2;
                local_42c = 1;
                local_418 = iVar11 >> 1;
                goto LAB_10371f7f;
              }
              if (local_414 == (wchar_t *)0x0) {
                local_414 = (wchar_t *)PTR_DAT_10538368;
              }
              local_418 = 0;
              pwVar12 = local_414;
              if (0 < (int)uVar7) {
                do {
                  if ((byte)*pwVar12 == 0) break;
                  iVar11 = __isleadbyte_l((uint)(byte)*pwVar12,&local_45c);
                  if (iVar11 != 0) {
                    pwVar12 = (wchar_t *)((int)pwVar12 + 1);
                  }
                  pwVar12 = (wchar_t *)((int)pwVar12 + 1);
                  local_418 = local_418 + 1;
                } while ((int)local_418 < (int)uVar7);
              }
              goto LAB_10371f82;
            }
            if (local_41c == 0x70) {
              local_410 = 8;
LAB_10371e0d:
              local_44c = 7;
LAB_10371e33:
              local_41c = 0x10;
              if ((local_40c & 0x80) != 0) {
                local_43a = (short)local_44c + 0x51;
                local_43c = 0x30;
                local_428 = 2;
              }
              goto LAB_10371d0c;
            }
            if (local_41c < 0x65) goto LAB_10371f82;
            if (local_41c < 0x68) goto LAB_10371b0e;
            if (local_41c == 0x69) goto LAB_10371d01;
            if (local_41c != 0x6e) {
              if (local_41c != 0x6f) goto LAB_10371f82;
              local_41c = 8;
              if ((local_40c & 0x80) != 0) {
                local_40c = local_40c | 0x200;
              }
              goto LAB_10371d0c;
            }
            piVar4 = *(int **)param_4;
            local_420 = param_4 + 2;
            iVar11 = FUN_10368ef5();
            if (iVar11 == 0) {
              puVar6 = (undefined4 *)FUN_10369cff();
              *puVar6 = 0x16;
              goto LAB_10371878;
            }
            if ((local_40c & 0x20) == 0) {
              *piVar4 = local_424;
            }
            else {
              *(undefined2 *)piVar4 = (undefined2)local_424;
            }
            local_440 = 1;
          }
          if (local_448 != (wchar_t *)0x0) {
            FUN_10046ec0(local_448);
            local_448 = (wchar_t *)0x0;
          }
        }
        local_41c = (size_t)*local_444;
        if (*local_444 == 0) break;
        iVar11 = local_460;
        param_4 = local_420;
        param_2 = local_444;
      }
    }
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_3f8);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

void FUN_10372118(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  errno_t eVar5;
  UINT CodePage;
  char *_Str1;
  size_t sVar6;
  DWORD DVar7;
  int *piVar8;
  long lVar9;
  char *pcVar10;
  int local_34;
  int local_30;
  long local_2c;
  int local_28;
  int *local_24;
  int local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_104f8a38;
  uStack_c = 0x10372124;
  local_30 = 0;
  local_20[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_24 = (int *)0x0;
  __lock(7);
  local_8 = (undefined *)0x0;
  local_24 = (int *)FUN_10372b7e();
  iVar4 = FUN_10372b38(local_20);
  if (iVar4 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar5 = __get_daylight(&local_28);
  if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar5 = __get_dstbias(&local_2c);
  if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  CodePage = ____lc_codepage_func();
  DAT_105ff3bc = 0;
  DAT_10538e0c = 0xffffffff;
  DAT_10538e00 = 0xffffffff;
  _Str1 = __getenv_helper_nolock("TZ");
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_105ff3c0 != (char *)0x0) {
      FUN_10046ec0(DAT_105ff3c0);
      DAT_105ff3c0 = (char *)0x0;
    }
    DVar7 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_105ff310);
    if (DVar7 != 0xffffffff) {
      DAT_105ff3bc = 1;
      local_20[0] = DAT_105ff310 * 0x3c;
      if (DAT_105ff356 != 0) {
        local_20[0] = local_20[0] + DAT_105ff364 * 0x3c;
      }
      if ((DAT_105ff3aa == 0) || (DAT_105ff3b8 == 0)) {
        local_28 = 0;
        local_2c = 0;
      }
      else {
        local_28 = 1;
        local_2c = (DAT_105ff3b8 - DAT_105ff364) * 0x3c;
      }
      iVar4 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_105ff314,-1,(LPSTR)*local_24,0x3f,
                                  (LPCSTR)0x0,&local_34);
      if ((iVar4 == 0) || (local_34 != 0)) {
        *(undefined1 *)*local_24 = 0;
      }
      else {
        *(undefined1 *)(*local_24 + 0x3f) = 0;
      }
      iVar4 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_105ff368,-1,(LPSTR)local_24[1],0x3f,
                                  (LPCSTR)0x0,&local_34);
      if ((iVar4 == 0) || (local_34 != 0)) {
        *(undefined1 *)local_24[1] = 0;
      }
      else {
        *(undefined1 *)(local_24[1] + 0x3f) = 0;
      }
    }
  }
  else {
    if (DAT_105ff3c0 != (char *)0x0) {
      iVar4 = _strcmp(_Str1,DAT_105ff3c0);
      if (iVar4 == 0) goto LAB_10372334;
      if (DAT_105ff3c0 != (char *)0x0) {
        FUN_10046ec0(DAT_105ff3c0);
      }
    }
    sVar6 = _strlen(_Str1);
    DAT_105ff3c0 = (char *)FUN_10001090(sVar6 + 1);
    if (DAT_105ff3c0 != (char *)0x0) {
      pcVar10 = _Str1;
      sVar6 = _strlen(_Str1);
      eVar5 = _strcpy_s(DAT_105ff3c0,sVar6 + 1,pcVar10);
      if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_1037233b;
    }
  }
LAB_10372334:
  local_30 = 1;
LAB_1037233b:
  iVar3 = local_20[0];
  piVar8 = (int *)FUN_10372b78();
  iVar4 = local_28;
  *piVar8 = iVar3;
  piVar8 = (int *)FUN_10372b6c();
  lVar9 = local_2c;
  *piVar8 = iVar4;
  piVar8 = (int *)FUN_10372b72();
  *piVar8 = lVar9;
  local_8 = (undefined *)0xfffffffe;
  FUN_103723c7();
  piVar8 = local_24;
  if (local_30 == 0) {
    eVar5 = _strncpy_s((char *)*local_24,0x40,_Str1,3);
    if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    pcVar10 = _Str1 + 3;
    cVar1 = *pcVar10;
    if (cVar1 == '-') {
      pcVar10 = _Str1 + 4;
    }
    lVar9 = _atol(pcVar10);
    local_20[0] = lVar9 * 0xe10;
    for (; (cVar2 = *pcVar10, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        pcVar10 = pcVar10 + 1) {
    }
    if (*pcVar10 == ':') {
      pcVar10 = pcVar10 + 1;
      lVar9 = _atol(pcVar10);
      local_20[0] = local_20[0] + lVar9 * 0x3c;
      for (; ('/' < *pcVar10 && (*pcVar10 < ':')); pcVar10 = pcVar10 + 1) {
      }
      if (*pcVar10 == ':') {
        pcVar10 = pcVar10 + 1;
        lVar9 = _atol(pcVar10);
        local_20[0] = local_20[0] + lVar9;
        for (; ('/' < *pcVar10 && (*pcVar10 < ':')); pcVar10 = pcVar10 + 1) {
        }
      }
    }
    if (cVar1 == '-') {
      local_20[0] = -local_20[0];
    }
    local_28 = (int)*pcVar10;
    if (local_28 == 0) {
      *(undefined1 *)piVar8[1] = 0;
    }
    else {
      eVar5 = _strncpy_s((char *)piVar8[1],0x40,pcVar10,3);
      if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    iVar3 = local_20[0];
    piVar8 = (int *)FUN_10372b78();
    iVar4 = local_28;
    *piVar8 = iVar3;
    piVar8 = (int *)FUN_10372b6c();
    *piVar8 = iVar4;
  }
  return;
}



void FUN_103723c7(void)

{
  FUN_10375707(7);
  return;
}



// Library Function - Single Match
//  _cvtdate
// 
// Library: Visual Studio 2005 Release

int __cdecl
cvtdate(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  errno_t eVar3;
  int in_ECX;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  long local_8;
  
  local_8 = 0;
  if (param_2 == 1) {
    uVar1 = param_3 & 0x80000003;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
    }
    if (((uVar1 == 0) && ((int)param_3 % 100 != 0)) || ((int)(param_3 + 0x76c) % 400 == 0)) {
      puVar4 = (&PTR_DAT_10538eac)[in_EAX];
    }
    else {
      puVar4 = *(undefined **)(&DAT_10538ee0 + in_EAX * 4);
    }
    puVar5 = puVar4 + 1;
    iVar2 = (param_4 * 7 -
            (int)(puVar5 + param_3 * 0x16d + -0x63db +
                           ((int)(param_3 + 299) / 400 - (int)(param_3 - 1) / 100) +
                           ((int)((param_3 - 1) + ((int)(param_3 - 1) >> 0x1f & 3U)) >> 2)) % 7) +
            param_5;
    if ((int)(puVar5 + param_3 * 0x16d + -0x63db +
                       ((int)(param_3 + 299) / 400 - (int)(param_3 - 1) / 100) +
                       ((int)((param_3 - 1) + ((int)(param_3 - 1) >> 0x1f & 3U)) >> 2)) % 7 <=
        param_5) {
      puVar5 = puVar4 + -6;
    }
    puVar5 = puVar5 + iVar2;
    if (param_4 == 5) {
      if (((uVar1 == 0) && ((int)param_3 % 100 != 0)) || ((int)(param_3 + 0x76c) % 400 == 0)) {
        iVar2 = (&DAT_10538eb0)[in_EAX];
      }
      else {
        iVar2 = *(int *)(&DAT_10538ee4 + in_EAX * 4);
      }
      if (iVar2 < (int)puVar5) {
        puVar5 = puVar5 + -7;
      }
    }
  }
  else {
    uVar1 = param_3 & 0x80000003;
    bVar6 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar6 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (((bVar6) && (iVar2 = (int)param_3 / 100, (int)param_3 % 100 != 0)) ||
       (iVar2 = (int)(param_3 + 0x76c) / 400, (int)(param_3 + 0x76c) % 400 == 0)) {
      puVar5 = (&PTR_DAT_10538eac)[in_EAX];
    }
    else {
      puVar5 = *(undefined **)(&DAT_10538ee0 + in_EAX * 4);
    }
    puVar5 = puVar5 + param_6;
  }
  param_9 = ((in_ECX * 0x3c + param_7) * 0x3c + param_8) * 1000 + param_9;
  if (param_1 == 1) {
    DAT_10538e00 = param_3;
    DAT_10538e04 = puVar5;
    DAT_10538e08 = param_9;
  }
  else {
    DAT_10538e10 = puVar5;
    DAT_10538e14 = param_9;
    eVar3 = __get_dstbias(&local_8);
    if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar2 = local_8 * 1000;
    DAT_10538e14 = DAT_10538e14 + iVar2;
    if (DAT_10538e14 < 0) {
      DAT_10538e14 = DAT_10538e14 + 86400000;
      DAT_10538e10 = DAT_10538e10 + -1;
    }
    else {
      iVar2 = 86400000;
      if (86399999 < DAT_10538e14) {
        DAT_10538e14 = DAT_10538e14 + -86400000;
        DAT_10538e10 = DAT_10538e10 + 1;
      }
    }
    DAT_10538e0c = param_3;
  }
  return iVar2;
}



// Library Function - Single Match
//  __isindst_nolock
// 
// Library: Visual Studio 2005 Release

bool __isindst_nolock(void)

{
  errno_t eVar1;
  int iVar2;
  int *unaff_EDI;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_8;
  
  local_8 = 0;
  eVar1 = __get_daylight(&local_8);
  if (eVar1 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (local_8 == 0) {
    return false;
  }
  iVar3 = unaff_EDI[5];
  if ((iVar3 != DAT_10538e00) || (iVar3 != DAT_10538e0c)) {
    if (DAT_105ff3bc == 0) {
      cvtdate(1,1,iVar3,1,0,0,0,0,0);
      cvtdate(0,1,unaff_EDI[5],5,0,0,0,0,0);
    }
    else {
      if (DAT_105ff3a8 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_105ff3ae;
      }
      else {
        uVar5 = DAT_105ff3ac;
        uVar4 = DAT_105ff3ae;
        uVar6 = 0;
      }
      cvtdate(1,DAT_105ff3a8 == 0,iVar3,uVar4,uVar5,uVar6,DAT_105ff3b2,DAT_105ff3b4,DAT_105ff3b6);
      if (DAT_105ff354 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        iVar3 = unaff_EDI[5];
        uVar6 = DAT_105ff35a;
      }
      else {
        iVar3 = unaff_EDI[5];
        uVar5 = DAT_105ff358;
        uVar4 = DAT_105ff35a;
        uVar6 = 0;
      }
      cvtdate(0,DAT_105ff354 == 0,iVar3,uVar4,uVar5,uVar6,DAT_105ff35e,DAT_105ff360,DAT_105ff362);
    }
  }
  iVar3 = unaff_EDI[7];
  if (DAT_10538e04 < DAT_10538e10) {
    if ((iVar3 < DAT_10538e04) || (DAT_10538e10 < iVar3)) {
      return false;
    }
    if ((iVar3 <= DAT_10538e04) || (DAT_10538e10 <= iVar3)) {
LAB_103727d0:
      iVar2 = ((unaff_EDI[2] * 0x3c + unaff_EDI[1]) * 0x3c + *unaff_EDI) * 1000;
      if (iVar3 == DAT_10538e04) {
        return DAT_10538e08 <= iVar2;
      }
      return iVar2 < DAT_10538e14;
    }
  }
  else if ((DAT_10538e10 <= iVar3) && (iVar3 <= DAT_10538e04)) {
    if ((DAT_10538e10 < iVar3) && (iVar3 < DAT_10538e04)) {
      return false;
    }
    goto LAB_103727d0;
  }
  return true;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___tzset
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl ___tzset(void)

{
  if (DAT_105ff3c4 == 0) {
    __lock(6);
    if (DAT_105ff3c4 == 0) {
      FUN_10372118();
      DAT_105ff3c4 = DAT_105ff3c4 + 1;
    }
    FUN_1037284a();
  }
  return;
}



void FUN_1037284a(void)

{
  FUN_10375707(6);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __isindst
// 
// Library: Visual Studio 2005 Release

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  
  __lock(6);
  iVar1 = __isindst_nolock();
  FUN_1037288b();
  return iVar1;
}



void FUN_1037288b(void)

{
  FUN_10375707(6);
  return;
}



// Library Function - Single Match
//  __gmtime64_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __gmtime64_s(tm *_Tm,__time64_t *_Time)

{
  tm *ptVar1;
  bool bVar2;
  ulonglong uVar3;
  tm *ptVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  
  ptVar4 = _Tm;
  bVar2 = false;
  if ((_Tm == (tm *)0x0) || (_memset(_Tm,0xff,0x24), _Time == (__time64_t *)0x0)) {
LAB_103728a8:
    puVar5 = (undefined4 *)FUN_10369cff();
    *puVar5 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  iVar6 = *(int *)((int)_Time + 4);
  lVar12 = *_Time;
  if ((iVar6 < 1) && (iVar6 < 0)) {
    puVar5 = (undefined4 *)FUN_10369cff();
    *puVar5 = 0x16;
    return 0x16;
  }
  if ((6 < iVar6) && ((7 < iVar6 || (0x93406fff < (uint)*_Time)))) goto LAB_103728a8;
  iVar6 = __alldiv((uint)*_Time,iVar6,0x1e13380,0);
  _Tm = (tm *)(iVar6 + 0x46);
  ptVar1 = (tm *)(iVar6 + 0x45);
  lVar11 = __allmul(iVar6,iVar6 >> 0x1f,0xfffffe93,0xffffffff);
  lVar11 = __allmul(lVar11 - (((iVar6 + 0x171) / 400 - (int)ptVar1 / 100) + -0x11 +
                             ((int)((int)&ptVar1->tm_sec + ((int)ptVar1 >> 0x1f & 3U)) >> 2)),
                    0x15180,0);
  lVar11 = lVar11 + lVar12;
  uVar9 = (uint)lVar11;
  uVar3 = (ulonglong)lVar11 >> 0x20;
  if ((lVar11 < 0x100000000) && (lVar11 < 0)) {
    lVar11 = lVar11 + 0x1e13380;
    uVar7 = (uint)ptVar1 & 0x80000003;
    bVar10 = uVar7 == 0;
    if ((int)uVar7 < 0) {
      bVar10 = (uVar7 - 1 | 0xfffffffc) == 0xffffffff;
    }
    _Tm = ptVar1;
    if (((!bVar10) || ((int)ptVar1 % 100 == 0)) && ((iVar6 + 0x7b1) % 400 != 0)) goto LAB_10372a11;
    lVar11 = CONCAT44((int)uVar3 + (uint)(0xfe1ecc7f < uVar9) +
                      (uint)(0xfffeae7f < uVar9 + 0x1e13380),uVar9 + 0x1e28500);
  }
  else {
    uVar9 = (uint)_Tm & 0x80000003;
    bVar10 = uVar9 == 0;
    if ((int)uVar9 < 0) {
      bVar10 = (uVar9 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (((!bVar10) || ((int)_Tm % 100 == 0)) && ((iVar6 + 0x7b2) % 400 != 0)) goto LAB_10372a11;
  }
  bVar2 = true;
LAB_10372a11:
  ptVar4->tm_year = (int)_Tm;
  iVar6 = __alldiv(lVar11,0x15180,0);
  ptVar4->tm_yday = iVar6;
  lVar12 = __allmul(iVar6,iVar6 >> 0x1f,0xfffeae80,0xffffffff);
  puVar5 = &DAT_10538eb0;
  if (!bVar2) {
    puVar5 = (undefined4 *)&DAT_10538ee4;
  }
  iVar8 = 1;
  iVar6 = puVar5[1];
  while (iVar6 < ptVar4->tm_yday) {
    iVar8 = iVar8 + 1;
    iVar6 = puVar5[iVar8];
  }
  ptVar4->tm_mon = iVar8 + -1;
  ptVar4->tm_mday = ptVar4->tm_yday - puVar5[iVar8 + -1];
  iVar6 = __alldiv((int)*_Time,*(undefined4 *)((int)_Time + 4),0x15180,0);
  ptVar4->tm_wday = (iVar6 + 4) % 7;
  iVar6 = __alldiv(lVar11 + lVar12,0xe10,0);
  ptVar4->tm_hour = iVar6;
  lVar13 = __allmul(iVar6,iVar6 >> 0x1f,0xfffff1f0,0xffffffff);
  lVar13 = lVar11 + lVar12 + lVar13;
  iVar6 = __alldiv(lVar13,0x3c,0);
  ptVar4->tm_min = iVar6;
  ptVar4->tm_isdst = 0;
  ptVar4->tm_sec = (int)lVar13 + iVar6 * -0x3c;
  return 0;
}



// Library Function - Single Match
//  __get_daylight
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __get_daylight(int *_Daylight)

{
  undefined4 *puVar1;
  
  if (_Daylight == (int *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  *_Daylight = DAT_10538e1c;
  return 0;
}



// Library Function - Single Match
//  __get_dstbias
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __get_dstbias(long *_Daylight_savings_bias)

{
  undefined4 *puVar1;
  
  if (_Daylight_savings_bias == (long *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  *_Daylight_savings_bias = DAT_10538e20;
  return 0;
}



undefined4 FUN_10372b38(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  *param_1 = DAT_10538e18;
  return 0;
}



undefined4 * FUN_10372b6c(void)

{
  return &DAT_10538e1c;
}



undefined4 * FUN_10372b72(void)

{
  return &DAT_10538e20;
}



undefined4 * FUN_10372b78(void)

{
  return &DAT_10538e18;
}



undefined ** FUN_10372b7e(void)

{
  return &PTR_DAT_10538ea8;
}



// Library Function - Single Match
//  ___getgmtimebuf
// 
// Library: Visual Studio 2005 Release

tm * __cdecl ___getgmtimebuf(void)

{
  int iVar1;
  undefined4 *puVar2;
  tm *ptVar3;
  int iVar4;
  tm *in_ECX;
  
  iVar1 = FUN_1036ae80();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0xc;
    ptVar3 = (tm *)0x0;
  }
  else {
    if (*(int *)(iVar1 + 0x44) == 0) {
      iVar4 = FUN_10001090(0x24);
      *(int *)(iVar1 + 0x44) = iVar4;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)FUN_10369cff();
        *puVar2 = 0xc;
        return in_ECX;
      }
    }
    ptVar3 = *(tm **)(iVar1 + 0x44);
  }
  return ptVar3;
}



// Library Function - Single Match
//  __aulldiv
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar8 = param_1;
    uVar6 = param_4;
    uVar7 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar7 & 1;
      uVar7 = uVar7 >> 1;
      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  return CONCAT44(uVar4,iVar5);
}



// Library Function - Single Match
//  __wfltin2
// 
// Library: Visual Studio 2005 Release

FLT __cdecl __wfltin2(FLT _Fit,wchar_t *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  FLT p_Var2;
  uint uVar3;
  int local_28;
  wchar_t *local_24;
  _CRT_DOUBLE local_20;
  uint local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)((&local_14)[1].ld12 + 4);
  local_24 = _Str;
  uVar3 = 0;
  local_18 = FUN_10378481(&local_14,&local_28,_Str,0,0,0,0);
  if ((local_18 & 4) == 0) {
    IVar1 = __ld12tod(&local_14,&local_20);
    if (((local_18 & 2) != 0) || (IVar1 == INTRNCVT_OVERFLOW)) {
      uVar3 = 0x80;
    }
    if (((local_18 & 1) != 0) || (IVar1 == INTRNCVT_UNDERFLOW)) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else {
    uVar3 = 0x200;
    local_20.x._0_4_ = 0;
    local_20.x._4_4_ = 0;
  }
  _Fit->nbytes = local_28 - (int)local_24 >> 1;
  *(undefined4 *)&_Fit->dval = local_20.x._0_4_;
  *(undefined4 *)((int)&_Fit->dval + 4) = local_20.x._4_4_;
  _Fit->flags = uVar3;
  p_Var2 = (FLT)__security_check_cookie(local_8 ^ (uint)((&local_14)[1].ld12 + 4));
  return p_Var2;
}



int FUN_10372ce7(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return ((int)psVar2 - (int)param_1 >> 1) + -1;
}



// Library Function - Single Match
//  __iswctype_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __iswctype_l(wint_t _C,wctype_t _Type,_locale_t _Locale)

{
  int iVar1;
  int local_18 [2];
  int local_10;
  char local_c;
  ushort local_8 [2];
  
  if (_C == 0xffff) {
    local_8[0] = 0;
  }
  else if (_C < 0x100) {
    local_8[0] = *(ushort *)(PTR_DAT_10538fec + (uint)_C * 2) & _Type;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_18,_Locale);
    iVar1 = ___crtGetStringTypeW
                      (local_18,1,&_C,1,local_8,*(undefined4 *)(local_18[0] + 4),
                       *(undefined4 *)(local_18[0] + 0x14));
    if (iVar1 == 0) {
      local_8[0] = 0;
    }
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
  }
  return (uint)(local_8[0] & _Type);
}



// Library Function - Single Match
//  _iswctype
// 
// Library: Visual Studio 2005 Release

int __cdecl _iswctype(wint_t _C,wctype_t _Type)

{
  int iVar1;
  undefined2 in_stack_00000006;
  undefined2 in_stack_0000000a;
  undefined1 local_8 [4];
  
  if (_C == 0xffff) {
    return 0;
  }
  if (_C < 0x100) {
    return (uint)(*(ushort *)(PTR_DAT_10538fec + (uint)_C * 2) & _Type);
  }
  if (DAT_105fef38 == 0) {
    ___crtGetStringTypeW(&PTR_DAT_10538d80,1,&_C,1,local_8,DAT_10538ca4,DAT_10538cb4);
  }
  iVar1 = __iswctype_l((wint_t)__C,(wctype_t)__Type,(_locale_t)0x0);
  return iVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __ioinit
// 
// Library: Visual Studio 2005 Release

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  int iVar5;
  UINT *pUVar6;
  int iVar7;
  int *piVar8;
  UINT UVar9;
  _STARTUPINFOA local_68;
  uint local_24;
  byte *local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10373b65;
  local_8 = 0;
  GetStartupInfoA(&local_68);
  local_8 = 0xfffffffe;
  puVar2 = (undefined4 *)FUN_100012d0(0x20,0x38);
  if (puVar2 == (undefined4 *)0x0) {
LAB_10373d90:
    iVar7 = -1;
  }
  else {
    DAT_10600a84 = 0x20;
    DAT_10600aa0 = puVar2;
    for (; puVar2 < DAT_10600aa0 + 0x1c0; puVar2 = puVar2 + 0xe) {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      *(undefined1 *)(puVar2 + 9) = 0;
      *(undefined1 *)((int)puVar2 + 0x25) = 10;
      *(undefined1 *)((int)puVar2 + 0x26) = 10;
    }
    if ((local_68.cbReserved2 != 0) && ((UINT *)local_68.lpReserved2 != (UINT *)0x0)) {
      UVar9 = *(UINT *)local_68.lpReserved2;
      pUVar6 = (UINT *)((int)local_68.lpReserved2 + 4);
      local_20 = (byte *)((int)pUVar6 + UVar9);
      if (0x7ff < (int)UVar9) {
        UVar9 = 0x800;
      }
      iVar7 = 1;
      while ((int)DAT_10600a84 < (int)UVar9) {
        puVar2 = (undefined4 *)FUN_100012d0(0x20,0x38);
        if (puVar2 == (undefined4 *)0x0) {
          UVar9 = DAT_10600a84;
          break;
        }
        (&DAT_10600aa0)[iVar7] = puVar2;
        DAT_10600a84 = DAT_10600a84 + 0x20;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x1c0; puVar2 = puVar2 + 0xe) {
          *(undefined1 *)(puVar2 + 1) = 0;
          *puVar2 = 0xffffffff;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar2[2] = 0;
          *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) & 0x80;
          *(undefined1 *)((int)puVar2 + 0x25) = 10;
          *(undefined1 *)((int)puVar2 + 0x26) = 10;
          puVar1 = (&DAT_10600aa0)[iVar7];
        }
        iVar7 = iVar7 + 1;
      }
      local_24 = 0;
      if (0 < (int)UVar9) {
        do {
          pvVar4 = *(HANDLE *)local_20;
          if ((((pvVar4 != (HANDLE)0xffffffff) && (pvVar4 != (HANDLE)0xfffffffe)) &&
              ((*pUVar6 & 1) != 0)) &&
             (((*pUVar6 & 8) != 0 || (DVar3 = GetFileType(pvVar4), DVar3 != 0)))) {
            puVar2 = (undefined4 *)
                     ((local_24 & 0x1f) * 0x38 + (int)(&DAT_10600aa0)[(int)local_24 >> 5]);
            *puVar2 = *(undefined4 *)local_20;
            *(byte *)(puVar2 + 1) = (byte)*pUVar6;
            iVar7 = ___crtInitCritSecAndSpinCount(puVar2 + 3,4000);
            if (iVar7 == 0) goto LAB_10373d90;
            puVar2[2] = puVar2[2] + 1;
          }
          local_24 = local_24 + 1;
          pUVar6 = (UINT *)((int)pUVar6 + 1);
          local_20 = local_20 + 4;
        } while ((int)local_24 < (int)UVar9);
      }
    }
    iVar7 = 0;
    do {
      piVar8 = DAT_10600aa0 + iVar7 * 0xe;
      if ((*piVar8 == -1) || (*piVar8 == -2)) {
        *(undefined1 *)(piVar8 + 1) = 0x81;
        if (iVar7 == 0) {
          DVar3 = 0xfffffff6;
        }
        else {
          DVar3 = 0xfffffff5 - (iVar7 != 1);
        }
        pvVar4 = GetStdHandle(DVar3);
        if (((pvVar4 == (HANDLE)0xffffffff) || (pvVar4 == (HANDLE)0x0)) ||
           (DVar3 = GetFileType(pvVar4), DVar3 == 0)) {
          *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
          *piVar8 = -2;
        }
        else {
          *piVar8 = (int)pvVar4;
          if ((DVar3 & 0xff) == 2) {
            *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
          }
          else if ((DVar3 & 0xff) == 3) {
            *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 8;
          }
          iVar5 = ___crtInitCritSecAndSpinCount(piVar8 + 3,4000);
          if (iVar5 == 0) goto LAB_10373d90;
          piVar8[2] = piVar8[2] + 1;
        }
      }
      else {
        *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x80;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    SetHandleCount(DAT_10600a84);
    iVar7 = 0;
  }
  return iVar7;
}



// Library Function - Single Match
//  __ioterm
// 
// Library: Visual Studio 2005 Release

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = &DAT_10600aa0;
  do {
    uVar3 = *puVar2;
    uVar1 = uVar3;
    if (uVar3 != 0) {
      for (; uVar3 < uVar1 + 0x700; uVar3 = uVar3 + 0x38) {
        if (*(int *)(uVar3 + 8) != 0) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(uVar3 + 0xc));
        }
        uVar1 = *puVar2;
      }
      FUN_10046ec0(*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x10600ba0);
  return;
}



// Library Function - Single Match
//  __setenvp
// 
// Library: Visual Studio 2005 Release

int __cdecl __setenvp(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *_Dst;
  errno_t eVar3;
  rsize_t _SizeInBytes;
  char *pcVar4;
  int iVar5;
  
  if (DAT_10600bb0 == 0) {
    ___initmbctable();
  }
  iVar5 = 0;
  pcVar4 = DAT_105fef28;
  if (DAT_105fef28 != (char *)0x0) {
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + sVar2 + 1) {
      if (*pcVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _strlen(pcVar4);
    }
    puVar1 = (undefined4 *)FUN_100012d0(iVar5 + 1,4);
    DAT_105fef80 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      pcVar4 = DAT_105fef28;
      do {
        if (*pcVar4 == '\0') {
          FUN_10046ec0(DAT_105fef28);
          DAT_105fef28 = (char *)0x0;
          *puVar1 = 0;
          DAT_10600ba4 = 1;
          return 0;
        }
        sVar2 = _strlen(pcVar4);
        _SizeInBytes = sVar2 + 1;
        if (*pcVar4 != '=') {
          _Dst = (char *)FUN_100012d0(_SizeInBytes,1);
          *puVar1 = _Dst;
          if (_Dst == (char *)0x0) {
            FUN_10046ec0(DAT_105fef80);
            DAT_105fef80 = (undefined4 *)0x0;
            return -1;
          }
          eVar3 = _strcpy_s(_Dst,_SizeInBytes,pcVar4);
          if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          puVar1 = puVar1 + 1;
        }
        pcVar4 = pcVar4 + _SizeInBytes;
      } while( true );
    }
  }
  return -1;
}



// Library Function - Single Match
//  _parse_cmdline
// 
// Library: Visual Studio 2005 Release

void __cdecl parse_cmdline(undefined4 *param_1,byte *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *in_EDX;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  int *unaff_EDI;
  
  *unaff_EDI = 0;
  *param_3 = 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  bVar2 = false;
  pbVar5 = param_2;
  do {
    if (*in_EDX == 0x22) {
      bVar2 = !bVar2;
      bVar6 = 0x22;
      pbVar7 = in_EDX + 1;
    }
    else {
      *unaff_EDI = *unaff_EDI + 1;
      if (pbVar5 != (byte *)0x0) {
        *pbVar5 = *in_EDX;
        param_2 = pbVar5 + 1;
      }
      bVar6 = *in_EDX;
      pbVar7 = in_EDX + 1;
      iVar3 = __ismbblead((uint)bVar6);
      if (iVar3 != 0) {
        *unaff_EDI = *unaff_EDI + 1;
        if (param_2 != (byte *)0x0) {
          *param_2 = *pbVar7;
          param_2 = param_2 + 1;
        }
        pbVar7 = in_EDX + 2;
      }
      pbVar5 = param_2;
      if (bVar6 == 0) {
        pbVar7 = pbVar7 + -1;
        goto LAB_10373f52;
      }
    }
    in_EDX = pbVar7;
  } while ((bVar2) || ((bVar6 != 0x20 && (bVar6 != 9))));
  if (pbVar5 != (byte *)0x0) {
    pbVar5[-1] = 0;
  }
LAB_10373f52:
  bVar2 = false;
  while (*pbVar7 != 0) {
    while( true ) {
      if ((*pbVar7 != 0x20) && (*pbVar7 != 9)) break;
      pbVar7 = pbVar7 + 1;
    }
    if (*pbVar7 == 0) break;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = pbVar5;
      param_1 = param_1 + 1;
    }
    *param_3 = *param_3 + 1;
    while( true ) {
      bVar1 = true;
      uVar4 = 0;
      for (; *pbVar7 == 0x5c; pbVar7 = pbVar7 + 1) {
        uVar4 = uVar4 + 1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar4 & 1) == 0) {
          if ((bVar2) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar1 = false;
            bVar2 = !bVar2;
          }
        }
        uVar4 = uVar4 >> 1;
      }
      if (uVar4 != 0) {
        do {
          uVar4 = uVar4 - 1;
          if (pbVar5 != (byte *)0x0) {
            *pbVar5 = 0x5c;
            pbVar5 = pbVar5 + 1;
          }
          *unaff_EDI = *unaff_EDI + 1;
        } while (uVar4 != 0);
        param_2 = pbVar5;
      }
      bVar6 = *pbVar7;
      if ((bVar6 == 0) || ((!bVar2 && ((bVar6 == 0x20 || (bVar6 == 9)))))) break;
      if (bVar1) {
        if (pbVar5 == (byte *)0x0) {
          iVar3 = __ismbblead((int)(char)bVar6);
          if (iVar3 != 0) {
            pbVar7 = pbVar7 + 1;
            *unaff_EDI = *unaff_EDI + 1;
          }
        }
        else {
          iVar3 = __ismbblead((int)(char)bVar6);
          if (iVar3 != 0) {
            *param_2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *unaff_EDI = *unaff_EDI + 1;
            param_2 = param_2 + 1;
          }
          *param_2 = *pbVar7;
          param_2 = param_2 + 1;
        }
        *unaff_EDI = *unaff_EDI + 1;
        pbVar5 = param_2;
      }
      pbVar7 = pbVar7 + 1;
    }
    if (pbVar5 != (byte *)0x0) {
      *pbVar5 = 0;
      pbVar5 = pbVar5 + 1;
      param_2 = pbVar5;
    }
    *unaff_EDI = *unaff_EDI + 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  *param_3 = *param_3 + 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __setargv
// 
// Library: Visual Studio 2005 Release

int __cdecl __setargv(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_10;
  uint local_c;
  char *local_8;
  
  if (DAT_10600bb0 == 0) {
    ___initmbctable();
  }
  DAT_105ff4cc = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_105ff3c8,0x104);
  _DAT_105fef90 = &DAT_105ff3c8;
  if ((DAT_10600bc0 == (char *)0x0) || (local_8 = DAT_10600bc0, *DAT_10600bc0 == '\0')) {
    local_8 = &DAT_105ff3c8;
  }
  parse_cmdline(0,0,&local_c);
  if ((local_c < 0x3fffffff) && (local_10 != 0xffffffff)) {
    iVar3 = local_c * 4;
    uVar1 = iVar3 + local_10;
    if ((local_10 <= uVar1) && (iVar2 = FUN_10001090(uVar1), iVar2 != 0)) {
      parse_cmdline(iVar2,iVar3 + iVar2,&local_c);
      _DAT_105fef74 = local_c - 1;
      _DAT_105fef78 = iVar2;
      return 0;
    }
  }
  return -1;
}



// Library Function - Single Match
//  ___crtGetEnvironmentStringsA
// 
// Library: Visual Studio 2005 Release

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  DWORD DVar3;
  WCHAR *pWVar5;
  WCHAR *pWVar4;
  int iVar6;
  int cbMultiByte;
  LPSTR lpMultiByteStr;
  LPCH _Src;
  char *pcVar8;
  char *pcVar7;
  void *_Dst;
  LPWCH lpWideCharStr;
  LPSTR local_8;
  
  local_8 = (LPSTR)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_105ff4d0 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_105ff4d0 = 1;
      goto LAB_10374163;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      DAT_105ff4d0 = 2;
    }
  }
  if (DAT_105ff4d0 != 1) {
    if ((DAT_105ff4d0 != 2) && (DAT_105ff4d0 != 0)) {
      return (LPVOID)0x0;
    }
    _Src = GetEnvironmentStrings();
    if (_Src == (LPCH)0x0) {
      return (LPVOID)0x0;
    }
    cVar1 = *_Src;
    pcVar7 = _Src;
    while (cVar1 != '\0') {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = pcVar8 + 2;
      cVar1 = *pcVar7;
    }
    _Dst = (void *)FUN_10001090(pcVar7 + (1 - (int)_Src));
    if (_Dst == (void *)0x0) {
      FreeEnvironmentStringsA(_Src);
      return (LPVOID)0x0;
    }
    _memcpy(_Dst,_Src,(size_t)(pcVar7 + (1 - (int)_Src)));
    FreeEnvironmentStringsA(_Src);
    return _Dst;
  }
LAB_10374163:
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar4 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar5 = pWVar4;
      pWVar4 = pWVar5 + 1;
    } while (*pWVar4 != L'\0');
    pWVar4 = pWVar5 + 2;
    WVar2 = *pWVar4;
  }
  iVar6 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) &&
     (lpMultiByteStr = (LPSTR)FUN_10001090(cbMultiByte), lpMultiByteStr != (LPSTR)0x0)) {
    iVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    local_8 = lpMultiByteStr;
    if (iVar6 == 0) {
      FUN_10046ec0(lpMultiByteStr);
      local_8 = (LPSTR)0x0;
    }
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return local_8;
}



// WARNING: Removing unreachable block (ram,0x10374258)
// WARNING: Removing unreachable block (ram,0x1037425e)
// WARNING: Removing unreachable block (ram,0x10374260)
// Library Function - Single Match
//  __RTC_Initialize
// 
// Library: Visual Studio 2005 Release

void __RTC_Initialize(void)

{
  return;
}



void FUN_1037428e(void)

{
  return;
}



undefined4 FUN_1037428f(int param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = FUN_1036ae80();
  uVar6 = 0;
  if (iVar4 != 0) {
    piVar1 = *(int **)(iVar4 + 0x5c);
    piVar5 = piVar1;
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 3;
    } while (piVar5 < piVar1 + DAT_10538fe4 * 3);
    if ((piVar1 + DAT_10538fe4 * 3 <= piVar5) || (*piVar5 != param_1)) {
      piVar5 = (int *)0x0;
    }
    if ((piVar5 == (int *)0x0) || (pcVar2 = (code *)piVar5[2], pcVar2 == (code *)0x0)) {
      uVar6 = 0;
    }
    else if (pcVar2 == (code *)0x5) {
      piVar5[2] = 0;
      uVar6 = 1;
    }
    else {
      if (pcVar2 != (code *)&DAT_00000001) {
        uVar6 = *(undefined4 *)(iVar4 + 0x60);
        *(undefined4 *)(iVar4 + 0x60) = param_2;
        if (piVar5[1] == 8) {
          if (DAT_10538fd8 < DAT_10538fdc + DAT_10538fd8) {
            iVar7 = DAT_10538fd8 * 0xc;
            iVar8 = DAT_10538fd8;
            do {
              *(undefined4 *)(iVar7 + 8 + *(int *)(iVar4 + 0x5c)) = 0;
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 + 0xc;
            } while (iVar8 < DAT_10538fdc + DAT_10538fd8);
          }
          iVar8 = *piVar5;
          uVar3 = *(undefined4 *)(iVar4 + 100);
          if (iVar8 == -0x3fffff72) {
            *(undefined4 *)(iVar4 + 100) = 0x83;
          }
          else if (iVar8 == -0x3fffff70) {
            *(undefined4 *)(iVar4 + 100) = 0x81;
          }
          else if (iVar8 == -0x3fffff6f) {
            *(undefined4 *)(iVar4 + 100) = 0x84;
          }
          else if (iVar8 == -0x3fffff6d) {
            *(undefined4 *)(iVar4 + 100) = 0x85;
          }
          else if (iVar8 == -0x3fffff73) {
            *(undefined4 *)(iVar4 + 100) = 0x82;
          }
          else if (iVar8 == -0x3fffff71) {
            *(undefined4 *)(iVar4 + 100) = 0x86;
          }
          else if (iVar8 == -0x3fffff6e) {
            *(undefined4 *)(iVar4 + 100) = 0x8a;
          }
          (*pcVar2)(8,*(undefined4 *)(iVar4 + 100));
          *(undefined4 *)(iVar4 + 100) = uVar3;
        }
        else {
          piVar5[2] = 0;
          (*pcVar2)(piVar5[1]);
        }
        *(undefined4 *)(iVar4 + 0x60) = uVar6;
      }
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}



// Library Function - Single Match
//  ___security_init_cookie
// 
// Library: Visual Studio 2005 Release

void __cdecl ___security_init_cookie(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
  LARGE_INTEGER local_14;
  _FILETIME local_c;
  
  local_c.dwLowDateTime = 0;
  local_c.dwHighDateTime = 0;
  if ((DAT_10538340 == 0xbb40e64e) || ((DAT_10538340 & 0xffff0000) == 0)) {
    GetSystemTimeAsFileTime(&local_c);
    uVar4 = local_c.dwHighDateTime ^ local_c.dwLowDateTime;
    DVar1 = GetCurrentProcessId();
    DVar2 = GetCurrentThreadId();
    DVar3 = GetTickCount();
    QueryPerformanceCounter(&local_14);
    DAT_10538340 = uVar4 ^ DVar1 ^ DVar2 ^ DVar3 ^ local_14.s.HighPart ^ local_14.s.LowPart;
    if (DAT_10538340 == 0xbb40e64e) {
      DAT_10538340 = 0xbb40e64f;
    }
    else if ((DAT_10538340 & 0xffff0000) == 0) {
      DAT_10538340 = DAT_10538340 | DAT_10538340 << 0x10;
    }
  }
  DAT_10538344 = ~DAT_10538340;
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtLCMapStringW_stat(struct localeinfo_struct *,unsigned long,unsigned
// long,wchar_t const *,int,wchar_t *,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtLCMapStringW_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,wchar_t *param_4,int param_5,
          wchar_t *param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  short *psVar4;
  uint cbMultiByte;
  rsize_t _MaxCount;
  CHAR *pCVar5;
  errno_t eVar6;
  int *in_ECX;
  wchar_t *pwVar7;
  LPSTR lpDestStr;
  undefined1 uStack00000000;
  CHAR aCStack_12 [6];
  LPSTR local_c;
  undefined1 local_8 [4];
  
  uVar1 = DAT_10538340 ^ (uint)(local_8 + 4);
  lpDestStr = (LPSTR)0x0;
  if (DAT_105ff4d4 == 0) {
    iVar2 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_105ff4d4 = 2;
      }
    }
    else {
      DAT_105ff4d4 = 1;
    }
  }
  if (0 < (int)param_4) {
    psVar4 = (short *)param_3;
    pwVar7 = param_4;
    do {
      pwVar7 = (wchar_t *)((int)pwVar7 + -1);
      if (*psVar4 == 0) goto LAB_10374511;
      psVar4 = psVar4 + 1;
    } while (pwVar7 != (wchar_t *)0x0);
    pwVar7 = (wchar_t *)0xffffffff;
LAB_10374511:
    param_4 = (wchar_t *)((int)param_4 + (-1 - (int)pwVar7));
  }
  if (DAT_105ff4d4 == 1) {
    LCMapStringW((LCID)param_1,param_2,(LPCWSTR)param_3,(int)param_4,(LPWSTR)param_5,(int)param_6);
    goto LAB_103746eb;
  }
  if ((DAT_105ff4d4 != 2) && (DAT_105ff4d4 != 0)) goto LAB_103746eb;
  if (param_1 == (localeinfo_struct *)0x0) {
    param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
  }
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  iVar2 = ___ansicp(param_1);
  if ((param_7 != iVar2) && (iVar2 != -1)) {
    param_7 = iVar2;
  }
  cbMultiByte = WideCharToMultiByte(param_7,0,(LPCWSTR)param_3,(int)param_4,(LPSTR)0x0,0,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
  if (cbMultiByte == 0) goto LAB_103746eb;
  if (((int)cbMultiByte < 1) || (0xffffffe0 / cbMultiByte == 0)) {
    local_c = (LPSTR)0x0;
  }
  else if (cbMultiByte + 8 < 0x401) {
    local_c = aCStack_12 + -0xe;
    pCVar5 = aCStack_12 + -0xe;
    if (&uStack00000000 != (undefined1 *)0x20) goto LAB_103745da;
  }
  else {
    pCVar5 = (CHAR *)FUN_10001090(cbMultiByte + 8);
    local_c = (LPSTR)0x0;
    if (pCVar5 != (CHAR *)0x0) {
      *(undefined4 *)pCVar5 = 0xdddd;
LAB_103745da:
      local_c = (LPSTR)((int)pCVar5 + 8);
    }
  }
  if (local_c == (LPSTR)0x0) goto LAB_103746eb;
  iVar2 = WideCharToMultiByte(param_7,0,(LPCWSTR)param_3,(int)param_4,local_c,cbMultiByte,
                              (LPCSTR)0x0,(LPBOOL)0x0);
  if ((iVar2 != 0) &&
     (_MaxCount = LCMapStringA((LCID)param_1,param_2,local_c,cbMultiByte,(LPSTR)0x0,0),
     _MaxCount != 0)) {
    if ((0 < (int)_MaxCount) && (0xffffffe0 / _MaxCount != 0)) {
      if (_MaxCount + 8 < 0x401) {
        lpDestStr = aCStack_12 + -0xe;
        pCVar5 = aCStack_12 + -0xe;
        if (&uStack00000000 != (undefined1 *)0x20) goto LAB_1037465e;
      }
      else {
        pCVar5 = (CHAR *)FUN_10001090(_MaxCount + 8);
        lpDestStr = (LPSTR)0x0;
        if (pCVar5 != (CHAR *)0x0) {
          *(undefined4 *)pCVar5 = 0xdddd;
LAB_1037465e:
          lpDestStr = (LPSTR)((int)pCVar5 + 8);
        }
      }
    }
    if (lpDestStr != (LPSTR)0x0) {
      iVar2 = LCMapStringA((LCID)param_1,param_2,local_c,cbMultiByte,lpDestStr,_MaxCount);
      if (iVar2 != 0) {
        if ((param_2 & 0x400) == 0) {
          if (param_6 == (wchar_t *)0x0) {
            param_6 = (wchar_t *)0x0;
            param_5 = 0;
          }
          MultiByteToWideChar(param_7,1,lpDestStr,_MaxCount,(LPWSTR)param_5,(int)param_6);
        }
        else if (param_6 != (wchar_t *)0x0) {
          if ((int)param_6 <= (int)_MaxCount) {
            _MaxCount = (int)param_6 - 1;
          }
          eVar6 = _strncpy_s((char *)param_5,(rsize_t)param_6,lpDestStr,_MaxCount);
          if (eVar6 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
      }
      __freea(lpDestStr);
    }
  }
  __freea(local_c);
LAB_103746eb:
  iVar2 = __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return iVar2;
}



// Library Function - Single Match
//  ___crtLCMapStringW
// 
// Library: Visual Studio 2005 Release

int __cdecl
___crtLCMapStringW(LPCWSTR _LocaleName,DWORD _DWMapFlag,LPCWSTR _LpSrcStr,int _CchSrc,
                  LPWSTR _LpDestStr,int _CchDest)

{
  int iVar1;
  wchar_t *in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_ffffffec;
  _LocaleUpdate a_Stack_e [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(a_Stack_e + -6,(localeinfo_struct *)_LocaleName);
  iVar1 = __crtLCMapStringW_stat
                    ((localeinfo_struct *)_DWMapFlag,(ulong)_LpSrcStr,_CchSrc,_LpDestStr,_CchDest,
                     in_stack_0000001c,in_stack_00000020,in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __get_lc_time
// 
// Library: Visual Studio 2005 Release

uint __get_lc_time(void)

{
  LPCWSTR pWVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  void *unaff_ESI;
  localeinfo_struct local_14;
  LPCWSTR local_c;
  LPCWSTR local_8;
  
  local_8 = (LPCWSTR)(uint)*(ushort *)(in_EAX + 0x42);
  local_c = (LPCWSTR)(uint)*(ushort *)(in_EAX + 0x44);
  if (unaff_ESI == (void *)0x0) {
    return 0xffffffff;
  }
  local_14.mbcinfo = (pthreadmbcinfo)0x0;
  uVar2 = ___getlocaleinfo(&local_14,1,local_8,0x31,(void *)((int)unaff_ESI + 4));
  uVar3 = ___getlocaleinfo(&local_14,1,local_8,0x32,(void *)((int)unaff_ESI + 8));
  uVar4 = ___getlocaleinfo(&local_14,1,local_8,0x33,(void *)((int)unaff_ESI + 0xc));
  uVar5 = ___getlocaleinfo(&local_14,1,local_8,0x34,(void *)((int)unaff_ESI + 0x10));
  uVar6 = ___getlocaleinfo(&local_14,1,local_8,0x35,(void *)((int)unaff_ESI + 0x14));
  uVar7 = ___getlocaleinfo(&local_14,1,local_8,0x36,(void *)((int)unaff_ESI + 0x18));
  uVar8 = ___getlocaleinfo(&local_14,1,local_8,0x37,unaff_ESI);
  uVar9 = ___getlocaleinfo(&local_14,1,local_8,0x2a,(void *)((int)unaff_ESI + 0x20));
  uVar10 = ___getlocaleinfo(&local_14,1,local_8,0x2b,(void *)((int)unaff_ESI + 0x24));
  uVar11 = ___getlocaleinfo(&local_14,1,local_8,0x2c,(void *)((int)unaff_ESI + 0x28));
  uVar12 = ___getlocaleinfo(&local_14,1,local_8,0x2d,(void *)((int)unaff_ESI + 0x2c));
  uVar13 = ___getlocaleinfo(&local_14,1,local_8,0x2e,(void *)((int)unaff_ESI + 0x30));
  uVar14 = ___getlocaleinfo(&local_14,1,local_8,0x2f,(void *)((int)unaff_ESI + 0x34));
  uVar15 = ___getlocaleinfo(&local_14,1,local_8,0x30,(void *)((int)unaff_ESI + 0x1c));
  uVar16 = ___getlocaleinfo(&local_14,1,local_8,0x44,(void *)((int)unaff_ESI + 0x38));
  uVar17 = ___getlocaleinfo(&local_14,1,local_8,0x45,(void *)((int)unaff_ESI + 0x3c));
  uVar18 = ___getlocaleinfo(&local_14,1,local_8,0x46,(void *)((int)unaff_ESI + 0x40));
  uVar19 = ___getlocaleinfo(&local_14,1,local_8,0x47,(void *)((int)unaff_ESI + 0x44));
  uVar20 = ___getlocaleinfo(&local_14,1,local_8,0x48,(void *)((int)unaff_ESI + 0x48));
  uVar21 = ___getlocaleinfo(&local_14,1,local_8,0x49,(void *)((int)unaff_ESI + 0x4c));
  uVar22 = ___getlocaleinfo(&local_14,1,local_8,0x4a,(void *)((int)unaff_ESI + 0x50));
  uVar23 = ___getlocaleinfo(&local_14,1,local_8,0x4b,(void *)((int)unaff_ESI + 0x54));
  uVar24 = ___getlocaleinfo(&local_14,1,local_8,0x4c,(void *)((int)unaff_ESI + 0x58));
  uVar25 = ___getlocaleinfo(&local_14,1,local_8,0x4d,(void *)((int)unaff_ESI + 0x5c));
  uVar26 = ___getlocaleinfo(&local_14,1,local_8,0x4e,(void *)((int)unaff_ESI + 0x60));
  uVar27 = ___getlocaleinfo(&local_14,1,local_8,0x4f,(void *)((int)unaff_ESI + 100));
  uVar28 = ___getlocaleinfo(&local_14,1,local_8,0x38,(void *)((int)unaff_ESI + 0x68));
  uVar29 = ___getlocaleinfo(&local_14,1,local_8,0x39,(void *)((int)unaff_ESI + 0x6c));
  uVar30 = ___getlocaleinfo(&local_14,1,local_8,0x3a,(void *)((int)unaff_ESI + 0x70));
  uVar31 = ___getlocaleinfo(&local_14,1,local_8,0x3b,(void *)((int)unaff_ESI + 0x74));
  uVar32 = ___getlocaleinfo(&local_14,1,local_8,0x3c,(void *)((int)unaff_ESI + 0x78));
  uVar33 = ___getlocaleinfo(&local_14,1,local_8,0x3d,(void *)((int)unaff_ESI + 0x7c));
  uVar34 = ___getlocaleinfo(&local_14,1,local_8,0x3e,(void *)((int)unaff_ESI + 0x80));
  uVar35 = ___getlocaleinfo(&local_14,1,local_8,0x3f,(void *)((int)unaff_ESI + 0x84));
  uVar36 = ___getlocaleinfo(&local_14,1,local_8,0x40,(void *)((int)unaff_ESI + 0x88));
  uVar37 = ___getlocaleinfo(&local_14,1,local_8,0x41,(void *)((int)unaff_ESI + 0x8c));
  uVar38 = ___getlocaleinfo(&local_14,1,local_8,0x42,(void *)((int)unaff_ESI + 0x90));
  uVar39 = ___getlocaleinfo(&local_14,1,local_8,0x43,(void *)((int)unaff_ESI + 0x94));
  uVar40 = ___getlocaleinfo(&local_14,1,local_8,0x28,(void *)((int)unaff_ESI + 0x98));
  uVar41 = ___getlocaleinfo(&local_14,1,local_8,0x29,(void *)((int)unaff_ESI + 0x9c));
  uVar42 = ___getlocaleinfo(&local_14,1,local_c,0x1f,(void *)((int)unaff_ESI + 0xa0));
  uVar43 = ___getlocaleinfo(&local_14,1,local_c,0x20,(void *)((int)unaff_ESI + 0xa4));
  uVar44 = ___getlocaleinfo(&local_14,1,local_c,0x1003,(void *)((int)unaff_ESI + 0xa8));
  pWVar1 = local_c;
  uVar45 = ___getlocaleinfo(&local_14,0,local_c,0x1009,(void *)((int)unaff_ESI + 0xb0));
  *(LPCWSTR *)((int)unaff_ESI + 0xac) = pWVar1;
  return uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12 |
         uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 | uVar22 |
         uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 | uVar32 |
         uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 | uVar42 |
         uVar43 | uVar44 | uVar45;
}



// Library Function - Single Match
//  ___free_lc_time
// 
// Library: Visual Studio 2005 Release

void ___free_lc_time(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_10046ec0(param_1[1]);
    FUN_10046ec0(param_1[2]);
    FUN_10046ec0(param_1[3]);
    FUN_10046ec0(param_1[4]);
    FUN_10046ec0(param_1[5]);
    FUN_10046ec0(param_1[6]);
    FUN_10046ec0(*param_1);
    FUN_10046ec0(param_1[8]);
    FUN_10046ec0(param_1[9]);
    FUN_10046ec0(param_1[10]);
    FUN_10046ec0(param_1[0xb]);
    FUN_10046ec0(param_1[0xc]);
    FUN_10046ec0(param_1[0xd]);
    FUN_10046ec0(param_1[7]);
    FUN_10046ec0(param_1[0xe]);
    FUN_10046ec0(param_1[0xf]);
    FUN_10046ec0(param_1[0x10]);
    FUN_10046ec0(param_1[0x11]);
    FUN_10046ec0(param_1[0x12]);
    FUN_10046ec0(param_1[0x13]);
    FUN_10046ec0(param_1[0x14]);
    FUN_10046ec0(param_1[0x15]);
    FUN_10046ec0(param_1[0x16]);
    FUN_10046ec0(param_1[0x17]);
    FUN_10046ec0(param_1[0x18]);
    FUN_10046ec0(param_1[0x19]);
    FUN_10046ec0(param_1[0x1a]);
    FUN_10046ec0(param_1[0x1b]);
    FUN_10046ec0(param_1[0x1c]);
    FUN_10046ec0(param_1[0x1d]);
    FUN_10046ec0(param_1[0x1e]);
    FUN_10046ec0(param_1[0x1f]);
    FUN_10046ec0(param_1[0x20]);
    FUN_10046ec0(param_1[0x21]);
    FUN_10046ec0(param_1[0x22]);
    FUN_10046ec0(param_1[0x23]);
    FUN_10046ec0(param_1[0x24]);
    FUN_10046ec0(param_1[0x25]);
    FUN_10046ec0(param_1[0x26]);
    FUN_10046ec0(param_1[0x27]);
    FUN_10046ec0(param_1[0x28]);
    FUN_10046ec0(param_1[0x29]);
    FUN_10046ec0(param_1[0x2a]);
  }
  return;
}



// Library Function - Single Match
//  ___init_time
// 
// Library: Visual Studio 2005 Release

int __cdecl ___init_time(threadlocinfo *_LocInfo)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  int iVar3;
  int **ppiVar4;
  
  if (_LocInfo->lc_category[1].locale == (char *)0x0) {
    ppuVar2 = &PTR_DAT_10538ff0;
LAB_10374d38:
    ppiVar4 = &_LocInfo[1].lc_category[0].wrefcount;
    ppuVar1 = (undefined **)*ppiVar4;
    if (ppuVar1 != &PTR_DAT_10538ff0) {
      InterlockedDecrement((LONG *)(ppuVar1 + 0x2d));
    }
    *ppiVar4 = (int *)ppuVar2;
    iVar3 = 0;
  }
  else {
    ppuVar2 = (undefined **)FUN_100012d0(1,0xb8);
    if (ppuVar2 != (undefined **)0x0) {
      iVar3 = __get_lc_time();
      if (iVar3 == 0) {
        ppuVar2[0x2d] = (undefined *)0x1;
        goto LAB_10374d38;
      }
      ___free_lc_time(ppuVar2);
      FUN_10046ec0(ppuVar2);
    }
    iVar3 = 1;
  }
  return iVar3;
}



// Library Function - Single Match
//  ___free_lconv_num
// 
// Library: Visual Studio 2005 Release

void ___free_lconv_num(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_105390b0) {
      FUN_10046ec0((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_105390b4) {
      FUN_10046ec0((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_105390b8) {
      FUN_10046ec0((undefined *)param_1[2]);
    }
  }
  return;
}



// Library Function - Single Match
//  ___init_numeric
// 
// Library: Visual Studio 2005 Release

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  char *pcVar1;
  char cVar2;
  threadlocinfo *ptVar3;
  threadlocinfo *_Address;
  uint uVar4;
  char *pcVar5;
  LONG LVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  threadlocinfo *ptVar10;
  LPCWSTR _LocaleName;
  localeinfo_struct local_1c;
  uint *local_14;
  uint local_10;
  wchar_t *local_c;
  wchar_t *local_8;
  
  ptVar3 = _LocInfo;
  local_1c.locinfo = _LocInfo;
  local_1c.mbcinfo = (pthreadmbcinfo)0x0;
  if ((_LocInfo->lc_category[0].wrefcount == (int *)0x0) &&
     (_LocInfo->lc_category[0].refcount == (int *)0x0)) {
    local_8 = (wchar_t *)0x0;
    local_c = (wchar_t *)0x0;
    _LocInfo = (threadlocinfo *)&PTR_DAT_105390b0;
LAB_10374f03:
    if (ptVar3->locale_name[5] != (wchar_t *)0x0) {
      InterlockedDecrement((LONG *)ptVar3->locale_name[5]);
    }
    if ((ptVar3->locale_name[4] != (wchar_t *)0x0) &&
       (LVar6 = InterlockedDecrement((LONG *)ptVar3->locale_name[4]), LVar6 == 0)) {
      FUN_10046ec0(ptVar3->locale_name[4]);
      FUN_10046ec0(ptVar3[1].lc_codepage);
    }
    ptVar3->locale_name[5] = local_8;
    ptVar3->locale_name[4] = local_c;
    ptVar3[1].lc_codepage = (uint)_LocInfo;
    iVar7 = 0;
  }
  else {
    _Address = (threadlocinfo *)FUN_100012d0(1,0x30);
    if (_Address != (threadlocinfo *)0x0) {
      piVar8 = (int *)_LocInfo[1].lc_codepage;
      ptVar10 = _Address;
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        ptVar10->refcount = *piVar8;
        piVar8 = piVar8 + 1;
        ptVar10 = (threadlocinfo *)&ptVar10->lc_codepage;
      }
      local_c = (wchar_t *)FUN_10001090(4);
      if (local_c != (wchar_t *)0x0) {
        local_c[0] = L'\0';
        local_c[1] = L'\0';
        if (_LocInfo->lc_category[0].wrefcount == (int *)0x0) {
          _Address->refcount = (int)PTR_DAT_105390b0;
          _Address->lc_codepage = (uint)PTR_DAT_105390b4;
          local_8 = (wchar_t *)0x0;
          _Address->lc_collate_cp = (uint)PTR_DAT_105390b8;
        }
        else {
          local_8 = (wchar_t *)FUN_10001090(4);
          if (local_8 == (wchar_t *)0x0) {
            iVar7 = 1;
LAB_10374e29:
            FUN_10046ec0(_Address);
            FUN_10046ec0(local_c);
            return iVar7;
          }
          local_8[0] = L'\0';
          local_8[1] = L'\0';
          _LocaleName = (LPCWSTR)(uint)*(ushort *)((int)&_LocInfo->lc_category[2].wrefcount + 2);
          local_10 = ___getlocaleinfo(&local_1c,1,_LocaleName,0xe,_Address);
          uVar4 = ___getlocaleinfo(&local_1c,1,_LocaleName,0xf,&_Address->lc_codepage);
          local_10 = local_10 | uVar4;
          local_14 = &_Address->lc_collate_cp;
          iVar7 = ___getlocaleinfo(&local_1c,1,_LocaleName,0x10,local_14);
          if (iVar7 != 0 || local_10 != 0) {
            ___free_lconv_num(_Address);
            iVar7 = -1;
            goto LAB_10374e29;
          }
          pcVar5 = (char *)*local_14;
          while (*pcVar5 != '\0') {
            cVar2 = *pcVar5;
            if ((cVar2 < '0') || ('9' < cVar2)) {
              if (cVar2 != ';') goto LAB_10374eb3;
              pcVar9 = pcVar5;
              do {
                pcVar1 = pcVar9 + 1;
                *pcVar9 = *pcVar1;
                pcVar9 = pcVar1;
              } while (*pcVar1 != '\0');
            }
            else {
              *pcVar5 = cVar2 + -0x30;
LAB_10374eb3:
              pcVar5 = pcVar5 + 1;
            }
          }
        }
        local_c[0] = L'\x01';
        local_c[1] = L'\0';
        _LocInfo = _Address;
        if (local_8 != (wchar_t *)0x0) {
          local_8[0] = L'\x01';
          local_8[1] = L'\0';
        }
        goto LAB_10374f03;
      }
      FUN_10046ec0(_Address);
    }
    iVar7 = 1;
  }
  return iVar7;
}



// Library Function - Single Match
//  ___free_lconv_mon
// 
// Library: Visual Studio 2005 Release

void ___free_lconv_mon(int param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0xc) != PTR_DAT_105390bc) {
      FUN_10046ec0(*(undefined **)(param_1 + 0xc));
    }
    if (*(undefined **)(param_1 + 0x10) != PTR_DAT_105390c0) {
      FUN_10046ec0(*(undefined **)(param_1 + 0x10));
    }
    if (*(undefined **)(param_1 + 0x14) != PTR_DAT_105390c4) {
      FUN_10046ec0(*(undefined **)(param_1 + 0x14));
    }
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_105390c8) {
      FUN_10046ec0(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x1c) != PTR_DAT_105390cc) {
      FUN_10046ec0(*(undefined **)(param_1 + 0x1c));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_105390d0) {
      FUN_10046ec0(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x24) != PTR_DAT_105390d4) {
      FUN_10046ec0(*(undefined **)(param_1 + 0x24));
    }
  }
  return;
}



// Library Function - Single Match
//  ___init_monetary
// 
// Library: Visual Studio 2005 Release

int __cdecl ___init_monetary(threadlocinfo *_LocInfo)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  uint *puVar18;
  LONG LVar19;
  int iVar20;
  undefined **ppuVar21;
  LPCWSTR _LocaleName;
  char *pcVar22;
  undefined **ppuVar23;
  undefined **ppuVar24;
  localeinfo_struct local_14;
  wchar_t *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_14.locinfo = _LocInfo;
  local_14.mbcinfo = (pthreadmbcinfo)0x0;
  if ((_LocInfo->lc_category[0].refcount == (int *)0x0) &&
     (_LocInfo->lc_category[0].wrefcount == (int *)0x0)) {
    local_8 = (undefined4 *)0x0;
    local_c = (wchar_t *)0x0;
    ppuVar21 = &PTR_DAT_105390b0;
LAB_10375251:
    if ((LONG *)_LocInfo[1].refcount != (LONG *)0x0) {
      InterlockedDecrement((LONG *)_LocInfo[1].refcount);
    }
    if ((_LocInfo->locale_name[4] != (wchar_t *)0x0) &&
       (LVar19 = InterlockedDecrement((LONG *)_LocInfo->locale_name[4]), LVar19 == 0)) {
      FUN_10046ec0(_LocInfo[1].lc_codepage);
      FUN_10046ec0(_LocInfo->locale_name[4]);
    }
    _LocInfo[1].refcount = (int)local_8;
    _LocInfo->locale_name[4] = local_c;
    _LocInfo[1].lc_codepage = (uint)ppuVar21;
    iVar20 = 0;
  }
  else {
    ppuVar21 = (undefined **)FUN_100012d0(1,0x30);
    if (ppuVar21 != (undefined **)0x0) {
      local_c = (wchar_t *)FUN_10001090(4);
      if (local_c == (wchar_t *)0x0) {
        FUN_10046ec0(ppuVar21);
      }
      else {
        local_c[0] = L'\0';
        local_c[1] = L'\0';
        if (_LocInfo->lc_category[0].refcount == (int *)0x0) {
          ppuVar23 = &PTR_DAT_105390b0;
          ppuVar24 = ppuVar21;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *ppuVar24 = *ppuVar23;
            ppuVar23 = ppuVar23 + 1;
            ppuVar24 = ppuVar24 + 1;
          }
LAB_1037521c:
          puVar18 = &_LocInfo[1].lc_codepage;
          *ppuVar21 = *(undefined **)*puVar18;
          ppuVar21[1] = *(undefined **)(*puVar18 + 4);
          ppuVar21[2] = *(undefined **)(*puVar18 + 8);
          local_c[0] = L'\x01';
          local_c[1] = L'\0';
          if (local_8 != (undefined4 *)0x0) {
            *local_8 = 1;
          }
          goto LAB_10375251;
        }
        local_8 = (undefined4 *)FUN_10001090(4);
        if (local_8 == (undefined4 *)0x0) {
          FUN_10046ec0(ppuVar21);
          FUN_10046ec0(local_c);
        }
        else {
          *local_8 = 0;
          _LocaleName = (LPCWSTR)(uint)*(ushort *)&_LocInfo->lc_category[2].refcount;
          iVar20 = ___getlocaleinfo(&local_14,1,_LocaleName,0x15,ppuVar21 + 3);
          iVar3 = ___getlocaleinfo(&local_14,1,_LocaleName,0x14,ppuVar21 + 4);
          iVar4 = ___getlocaleinfo(&local_14,1,_LocaleName,0x16,ppuVar21 + 5);
          iVar5 = ___getlocaleinfo(&local_14,1,_LocaleName,0x17,ppuVar21 + 6);
          iVar6 = ___getlocaleinfo(&local_14,1,_LocaleName,0x18,ppuVar21 + 7);
          iVar7 = ___getlocaleinfo(&local_14,1,_LocaleName,0x50,ppuVar21 + 8);
          iVar8 = ___getlocaleinfo(&local_14,1,_LocaleName,0x51,ppuVar21 + 9);
          iVar9 = ___getlocaleinfo(&local_14,0,_LocaleName,0x1a,ppuVar21 + 10);
          iVar10 = ___getlocaleinfo(&local_14,0,_LocaleName,0x19,(void *)((int)ppuVar21 + 0x29));
          iVar11 = ___getlocaleinfo(&local_14,0,_LocaleName,0x54,(void *)((int)ppuVar21 + 0x2a));
          iVar12 = ___getlocaleinfo(&local_14,0,_LocaleName,0x55,(void *)((int)ppuVar21 + 0x2b));
          iVar13 = ___getlocaleinfo(&local_14,0,_LocaleName,0x56,ppuVar21 + 0xb);
          iVar14 = ___getlocaleinfo(&local_14,0,_LocaleName,0x57,(void *)((int)ppuVar21 + 0x2d));
          iVar15 = ___getlocaleinfo(&local_14,0,_LocaleName,0x52,(void *)((int)ppuVar21 + 0x2e));
          iVar16 = ___getlocaleinfo(&local_14,0,_LocaleName,0x53,(void *)((int)ppuVar21 + 0x2f));
          if (iVar16 == 0 &&
              (((((((((((((iVar20 == 0 && iVar3 == 0) && iVar4 == 0) && iVar5 == 0) && iVar6 == 0)
                      && iVar7 == 0) && iVar8 == 0) && iVar9 == 0) && iVar10 == 0) && iVar11 == 0)
                 && iVar12 == 0) && iVar13 == 0) && iVar14 == 0) && iVar15 == 0)) {
            pcVar17 = ppuVar21[7];
            while (*pcVar17 != '\0') {
              cVar2 = *pcVar17;
              if ((cVar2 < '0') || ('9' < cVar2)) {
                if (cVar2 != ';') goto LAB_103751f1;
                pcVar22 = pcVar17;
                do {
                  pcVar1 = pcVar22 + 1;
                  *pcVar22 = *pcVar1;
                  pcVar22 = pcVar1;
                } while (*pcVar1 != '\0');
              }
              else {
                *pcVar17 = cVar2 + -0x30;
LAB_103751f1:
                pcVar17 = pcVar17 + 1;
              }
            }
            goto LAB_1037521c;
          }
          ___free_lconv_mon(ppuVar21);
          FUN_10046ec0(ppuVar21);
          FUN_10046ec0(local_c);
          FUN_10046ec0(local_8);
        }
      }
    }
    iVar20 = 1;
  }
  return iVar20;
}



// Library Function - Single Match
//  ___init_ctype
// 
// Library: Visual Studio 2005 Release

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  BYTE *pBVar1;
  byte bVar2;
  LONG *lpAddend;
  undefined2 *_Dst;
  int iVar3;
  BOOL BVar4;
  BYTE *pBVar5;
  LONG LVar6;
  BYTE *pBVar7;
  uint uVar8;
  localeinfo_struct local_4c;
  wchar_t *local_44;
  LPWORD local_40;
  undefined2 *local_3c;
  int *local_38;
  wchar_t *local_34;
  undefined4 *local_30;
  void *local_2c;
  undefined2 *local_28;
  LPCSTR local_24;
  BYTE *local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(&local_1c)[1].DefaultChar;
  local_30 = (undefined4 *)0x0;
  local_28 = (undefined2 *)0x0;
  local_20 = (BYTE *)0x0;
  local_2c = (void *)0x0;
  local_24 = (LPCSTR)0x0;
  local_4c.locinfo = _LocInfo;
  local_4c.mbcinfo = (pthreadmbcinfo)0x0;
  if (_LocInfo->lc_category[0].wlocale == (wchar_t *)0x0) {
    lpAddend = (LONG *)_LocInfo[1].lc_collate_cp;
    if (lpAddend != (LONG *)0x0) {
      InterlockedDecrement(lpAddend);
    }
    _LocInfo[1].lc_collate_cp = 0;
    _LocInfo[1].lc_time_cp = 0;
    _LocInfo[1].lc_category[0].locale = " ";
    _LocInfo[1].lc_category[0].wlocale = (wchar_t *)&DAT_104d0e10;
    _LocInfo[1].lc_category[0].refcount = (int *)&DAT_104d0f90;
    _LocInfo->locale_name[3] = (wchar_t *)&DAT_00000001;
    goto LAB_10375634;
  }
  if ((_LocInfo->lc_codepage == 0) &&
     (iVar3 = ___getlocaleinfo(&local_4c,0,
                               (LPCWSTR)(uint)*(ushort *)&_LocInfo->lc_category[2].locale,0x1004,
                               &_LocInfo->lc_codepage), iVar3 != 0)) {
LAB_103755c7:
    FUN_10046ec0(local_30);
    FUN_10046ec0(local_28);
    FUN_10046ec0(local_20);
    FUN_10046ec0(local_2c);
  }
  else {
    local_30 = (undefined4 *)FUN_10001090(4);
    local_28 = (undefined2 *)FUN_100012d0(0x180,2);
    local_20 = (BYTE *)FUN_100012d0(0x180,1);
    local_2c = (void *)FUN_100012d0(0x180,1);
    local_24 = (LPCSTR)FUN_100012d0(0x101,1);
    if ((local_30 == (undefined4 *)0x0) ||
       ((((local_28 == (undefined2 *)0x0 || (local_24 == (LPCSTR)0x0)) || (local_20 == (BYTE *)0x0))
        || (local_2c == (void *)0x0)))) goto LAB_103755c7;
    *local_30 = 0;
    iVar3 = 0;
    do {
      local_24[iVar3] = (CHAR)iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x100);
    BVar4 = GetCPInfo(_LocInfo->lc_codepage,&local_1c);
    if ((BVar4 == 0) || (5 < local_1c.MaxCharSize)) goto LAB_103755c7;
    local_34 = (wchar_t *)(local_1c.MaxCharSize & 0xffff);
    if ((&DAT_00000001 < local_34) && (local_1c.LeadByte[0] != '\0')) {
      pBVar5 = local_1c.LeadByte + 1;
      do {
        bVar2 = *pBVar5;
        if (bVar2 == 0) break;
        for (uVar8 = (uint)pBVar5[-1]; (int)uVar8 <= (int)(uint)bVar2; uVar8 = uVar8 + 1) {
          local_24[uVar8] = ' ';
          bVar2 = *pBVar5;
        }
        pBVar1 = pBVar5 + 1;
        pBVar5 = pBVar5 + 2;
      } while (*pBVar1 != 0);
    }
    local_40 = local_28 + 0x80;
    BVar4 = ___crtGetStringTypeA((_locale_t)0x0,1,local_24,0x100,local_40,_LocInfo->lc_codepage,0);
    if ((BVar4 == 0) ||
       (iVar3 = ___crtLCMapStringA((_locale_t)0x0,_LocInfo->lc_category[0].wlocale,0x100,
                                   local_24 + 1,0xff,(LPSTR)(local_20 + 0x81),0xff,
                                   _LocInfo->lc_codepage,0), iVar3 == 0)) goto LAB_103755c7;
    iVar3 = ___crtLCMapStringA((_locale_t)0x0,_LocInfo->lc_category[0].wlocale,0x200,local_24 + 1,
                               0xff,(LPSTR)((int)local_2c + 0x81),0xff,_LocInfo->lc_codepage,0);
    pBVar5 = local_20;
    _Dst = local_28;
    if (iVar3 == 0) goto LAB_103755c7;
    local_3c = local_28 + 0x7f;
    *local_3c = 0;
    local_44 = (wchar_t *)(local_20 + 0x80);
    local_20[0x7f] = 0;
    *(undefined1 *)((int)local_2c + 0x7f) = 0;
    *(byte *)local_44 = 0;
    local_38 = (int *)((int)local_2c + 0x80);
    *(undefined1 *)local_38 = 0;
    if ((1 < (int)local_34) && (local_1c.LeadByte[0] != '\0')) {
      local_20 = local_1c.LeadByte + 1;
      do {
        if (*local_20 == 0) break;
        uVar8 = (uint)local_20[-1];
        if (uVar8 <= *local_20) {
          local_28 = _Dst + uVar8 + 0x80;
          do {
            *local_28 = 0x8000;
            uVar8 = uVar8 + 1;
            local_28 = local_28 + 1;
          } while ((int)uVar8 <= (int)(uint)*local_20);
        }
        pBVar7 = local_20 + 2;
        pBVar1 = local_20 + 1;
        local_20 = pBVar7;
      } while (*pBVar1 != 0);
    }
    _memcpy(_Dst,_Dst + 0x100,0xfe);
    _memcpy(pBVar5,pBVar5 + 0x100,0x7f);
    _memcpy(local_2c,(void *)((int)local_2c + 0x100),0x7f);
    if (((LONG *)_LocInfo[1].lc_collate_cp != (LONG *)0x0) &&
       (LVar6 = InterlockedDecrement((LONG *)_LocInfo[1].lc_collate_cp), LVar6 == 0)) {
      FUN_10046ec0(_LocInfo[1].lc_time_cp - 0xfe);
      FUN_10046ec0(_LocInfo[1].lc_category[0].wlocale + -0x40);
      FUN_10046ec0(_LocInfo[1].lc_category[0].refcount + -0x20);
      FUN_10046ec0(_LocInfo[1].lc_collate_cp);
    }
    *local_30 = 1;
    _LocInfo[1].lc_collate_cp = (uint)local_30;
    _LocInfo[1].lc_category[0].locale = (char *)local_40;
    _LocInfo[1].lc_time_cp = (uint)local_3c;
    _LocInfo[1].lc_category[0].wlocale = local_44;
    _LocInfo[1].lc_category[0].refcount = local_38;
    _LocInfo->locale_name[3] = local_34;
  }
  FUN_10046ec0(local_24);
LAB_10375634:
  iVar3 = __security_check_cookie(local_8 ^ (uint)(&local_1c)[1].DefaultChar);
  return iVar3;
}



// Library Function - Single Match
//  ____lc_codepage_func
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

UINT __cdecl ____lc_codepage_func(void)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = __getptd();
  ptVar2 = p_Var1->ptlocinfo;
  if ((ptVar2 != (pthreadlocinfo)PTR_DAT_10538d78) && ((p_Var1->_ownlocale & DAT_10538c90) == 0)) {
    ptVar2 = ___updatetlocinfo();
  }
  return ptVar2->lc_codepage;
}



// Library Function - Single Match
//  __mtinitlocks
// 
// Library: Visual Studio 2005 Release

int __cdecl __mtinitlocks(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_105ff4e0;
  do {
    if ((&DAT_105390ec)[iVar2 * 2] == 1) {
      (&DAT_105390e8)[iVar2 * 2] = puVar3;
      puVar3 = puVar3 + 0x18;
      iVar1 = ___crtInitCritSecAndSpinCount((&DAT_105390e8)[iVar2 * 2],4000);
      if (iVar1 == 0) {
        (&DAT_105390e8)[iVar2 * 2] = 0;
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 1;
}



// Library Function - Single Match
//  __mtdeletelocks
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  
  puVar1 = &DAT_105390e8;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)*puVar1;
    if ((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (puVar1[1] != 1)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10046ec0(lpCriticalSection);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x10539208);
  puVar1 = &DAT_105390e8;
  do {
    if (((LPCRITICAL_SECTION)*puVar1 != (LPCRITICAL_SECTION)0x0) && (puVar1[1] == 1)) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x10539208);
  return;
}



void FUN_10375707(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_105390e8)[param_1 * 2]);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __mtinitlocknum
// 
// Library: Visual Studio 2005 Release

int __cdecl __mtinitlocknum(int _LockNum)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_20;
  
  local_20 = 1;
  if (DAT_104fb004 == 0) {
    __FF_MSGBANNER();
    FUN_1036b827(0x1e);
    ___crtExitProcess(0xff);
  }
  piVar1 = &DAT_105390e8 + _LockNum * 2;
  if (*piVar1 == 0) {
    iVar2 = FUN_10001090(0x18);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)FUN_10369cff();
      *puVar3 = 0xc;
      local_20 = 0;
    }
    else {
      __lock(10);
      if (*piVar1 == 0) {
        iVar4 = ___crtInitCritSecAndSpinCount(iVar2,4000);
        if (iVar4 == 0) {
          FUN_10046ec0(iVar2);
          puVar3 = (undefined4 *)FUN_10369cff();
          *puVar3 = 0xc;
          local_20 = 0;
        }
        else {
          *piVar1 = iVar2;
        }
      }
      else {
        FUN_10046ec0(iVar2);
      }
      FUN_103757d6();
    }
  }
  else {
    local_20 = 1;
  }
  return local_20;
}



void FUN_103757d6(void)

{
  FUN_10375707(10);
  return;
}



// Library Function - Single Match
//  __lock
// 
// Library: Visual Studio 2005 Release

void __cdecl __lock(int _File)

{
  int iVar1;
  
  if ((&DAT_105390e8)[_File * 2] == 0) {
    iVar1 = __mtinitlocknum(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_105390e8)[_File * 2]);
  return;
}



// Library Function - Single Match
//  _strcat_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl _strcat_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  errno_t eVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    if (_Src != (char *)0x0) {
      pcVar3 = _Dst;
      do {
        if (*pcVar3 == '\0') break;
        pcVar3 = pcVar3 + 1;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        do {
          cVar1 = *_Src;
          *pcVar3 = cVar1;
          pcVar3 = pcVar3 + 1;
          _Src = _Src + 1;
          if (cVar1 == '\0') break;
          _SizeInBytes = _SizeInBytes - 1;
        } while (_SizeInBytes != 0);
        if (_SizeInBytes != 0) {
          return 0;
        }
        *_Dst = '\0';
        puVar2 = (undefined4 *)FUN_10369cff();
        eVar4 = 0x22;
        *puVar2 = 0x22;
        goto LAB_1037582f;
      }
    }
    *_Dst = '\0';
  }
  puVar2 = (undefined4 *)FUN_10369cff();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_1037582f:
  FUN_10369ca0(0,0,0,0,0);
  return eVar4;
}



// Library Function - Single Match
//  _strcspn
// 
// Library: Visual Studio 2005 Release

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



// Library Function - Single Match
//  _strncpy_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl _strncpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src,rsize_t _MaxCount)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  errno_t eVar4;
  rsize_t rVar5;
  
  if (_MaxCount == 0) {
    if (_Dst == (char *)0x0) {
      if (_SizeInBytes == 0) {
        return 0;
      }
    }
    else {
LAB_103758fa:
      if (_SizeInBytes != 0) {
        if (_MaxCount == 0) {
          *_Dst = '\0';
          return 0;
        }
        if (_Src != (char *)0x0) {
          pcVar3 = _Dst;
          rVar5 = _SizeInBytes;
          if (_MaxCount == 0xffffffff) {
            do {
              cVar1 = *_Src;
              *pcVar3 = cVar1;
              pcVar3 = pcVar3 + 1;
              _Src = _Src + 1;
              if (cVar1 == '\0') break;
              rVar5 = rVar5 - 1;
            } while (rVar5 != 0);
          }
          else {
            do {
              cVar1 = *_Src;
              *pcVar3 = cVar1;
              pcVar3 = pcVar3 + 1;
              _Src = _Src + 1;
              if ((cVar1 == '\0') || (rVar5 = rVar5 - 1, rVar5 == 0)) break;
              _MaxCount = _MaxCount - 1;
            } while (_MaxCount != 0);
            if (_MaxCount == 0) {
              *pcVar3 = '\0';
            }
          }
          if (rVar5 != 0) {
            return 0;
          }
          if (_MaxCount == 0xffffffff) {
            _Dst[_SizeInBytes - 1] = '\0';
            return 0x50;
          }
          *_Dst = '\0';
          puVar2 = (undefined4 *)FUN_10369cff();
          eVar4 = 0x22;
          *puVar2 = 0x22;
          goto LAB_1037590b;
        }
        *_Dst = '\0';
      }
    }
  }
  else if (_Dst != (char *)0x0) goto LAB_103758fa;
  puVar2 = (undefined4 *)FUN_10369cff();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_1037590b:
  FUN_10369ca0(0,0,0,0,0);
  return eVar4;
}



// Library Function - Single Match
//  _strcpy_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl _strcpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  errno_t eVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    if (_Src != (char *)0x0) {
      pcVar3 = _Dst;
      do {
        cVar1 = *_Src;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        _Src = _Src + 1;
        if (cVar1 == '\0') break;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        return 0;
      }
      *_Dst = '\0';
      puVar2 = (undefined4 *)FUN_10369cff();
      eVar4 = 0x22;
      *puVar2 = 0x22;
      goto LAB_103759a8;
    }
    *_Dst = '\0';
  }
  puVar2 = (undefined4 *)FUN_10369cff();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_103759a8:
  FUN_10369ca0(0,0,0,0,0);
  return eVar4;
}



// Library Function - Single Match
//  _TranslateName
// 
// Library: Visual Studio 2005 Release

bool _TranslateName(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = 0;
  iVar2 = 1;
  if (-1 < param_2) {
    do {
      bVar5 = iVar2 == 0;
      iVar2 = 0;
      if (bVar5) break;
      iVar4 = (param_2 + iVar3) / 2;
      puVar1 = (undefined4 *)(param_1 + iVar4 * 8);
      iVar2 = __stricmp((char *)*param_3,(char *)*puVar1);
      if (iVar2 == 0) {
        *param_3 = puVar1 + 1;
      }
      else if (iVar2 < 0) {
        param_2 = iVar4 + -1;
      }
      else {
        iVar3 = iVar4 + 1;
      }
    } while (iVar3 <= param_2);
  }
  return iVar2 == 0;
}



// Library Function - Single Match
//  _ProcessCodePage
// 
// Library: Visual Studio 2005 Release

void __fastcall _ProcessCodePage(CHAR *param_1)

{
  int iVar1;
  int unaff_EDI;
  LCTYPE LCType;
  CHAR local_10 [8];
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_10 + 0xc);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_10375a96:
    LCType = 0x1004;
LAB_10375aa1:
    iVar1 = GetLocaleInfoA(*(LCID *)(unaff_EDI + 0x1c),LCType,local_10,8);
    if (iVar1 == 0) goto LAB_10375ab8;
    param_1 = local_10;
  }
  else {
    iVar1 = _strcmp(param_1,"ACP");
    if (iVar1 == 0) goto LAB_10375a96;
    iVar1 = _strcmp(param_1,"OCP");
    if (iVar1 == 0) {
      LCType = 0xb;
      goto LAB_10375aa1;
    }
  }
  _atol(param_1);
LAB_10375ab8:
  __security_check_cookie(local_8 ^ (uint)(local_10 + 0xc));
  return;
}



// Library Function - Single Match
//  _TestDefaultCountry
// 
// Library: Visual Studio 2005 Release

undefined4 _TestDefaultCountry(short param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == *(short *)((int)&DAT_104d1988 + uVar1)) {
      return 0;
    }
    uVar1 = uVar1 + 2;
  } while (uVar1 < 0x14);
  return 1;
}



// Library Function - Single Match
//  _LcidFromHexString
// 
// Library: Visual Studio 2005 Release

int __fastcall _LcidFromHexString(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while (cVar1 = *param_2, cVar1 != '\0') {
    param_2 = param_2 + 1;
    if ((byte)(cVar1 + 0x9fU) < 6) {
      cVar1 = cVar1 + -0x27;
    }
    else if ((byte)(cVar1 + 0xbfU) < 6) {
      cVar1 = cVar1 + -7;
    }
    iVar2 = iVar2 * 0x10 + -0x30 + (int)cVar1;
  }
  return iVar2;
}



// Library Function - Single Match
//  _GetPrimaryLen
// 
// Library: Visual Studio 2005 Release

int __fastcall _GetPrimaryLen(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    if (((cVar1 < 'A') || ('Z' < cVar1)) && (0x19 < (byte)(cVar1 + 0x9fU))) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// Library Function - Single Match
//  _CountryEnumProc@4
// 
// Library: Visual Studio 2005 Release

void _CountryEnumProc_4(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  LCID Locale;
  int iVar3;
  CHAR local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_80 + 0x7c);
  p_Var2 = __getptd();
  Locale = _LcidFromHexString();
  iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevCountry != 0) & 0xfffff005) +
                                0x1002,local_80,0x78);
  if (iVar3 == 0) {
    (p_Var2->_setloc_data).iLocState = 0;
  }
  else {
    iVar3 = __stricmp((char *)(p_Var2->_setloc_data).pchCountry,local_80);
    if ((iVar3 == 0) && (iVar3 = _TestDefaultCountry(Locale), iVar3 != 0)) {
      piVar1 = &(p_Var2->_setloc_data).iLocState;
      *piVar1 = *piVar1 | 4;
      *(LCID *)(p_Var2->_setloc_data)._cachein = Locale;
      (p_Var2->_setloc_data)._cachecp = Locale;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x7c));
  return;
}



// Library Function - Single Match
//  _TestDefaultLanguage
// 
// Library: Visual Studio 2005 Release

void __thiscall _TestDefaultLanguage(undefined4 *param_1,uint param_2,int param_3)

{
  char *_Str;
  int iVar1;
  uint uVar2;
  CHAR local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_80 + 0x7c);
  iVar1 = GetLocaleInfoA(param_2 & 0x3ff | 0x400,1,local_80,0x78);
  if (((iVar1 != 0) && (uVar2 = _LcidFromHexString(), param_2 != uVar2)) && (param_3 != 0)) {
    _Str = (char *)*param_1;
    _GetPrimaryLen();
    _strlen(_Str);
  }
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x7c));
  return;
}



// Library Function - Single Match
//  _LangCountryEnumProc@4
// 
// Library: Visual Studio 2005 Release

void _LangCountryEnumProc_4(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  LCID Locale;
  int iVar3;
  size_t sVar4;
  _setloc_struct *p_Var5;
  undefined8 uVar6;
  undefined4 uVar7;
  CHAR local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_80 + 0x7c);
  p_Var2 = __getptd();
  p_Var5 = &p_Var2->_setloc_data;
  Locale = _LcidFromHexString();
  iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevCountry != 0) & 0xfffff005) +
                                0x1002,local_80,0x78);
  if (iVar3 == 0) {
LAB_10375c89:
    (p_Var2->_setloc_data).iLocState = 0;
    goto LAB_10375df7;
  }
  iVar3 = __stricmp((char *)(p_Var2->_setloc_data).pchCountry,local_80);
  if (iVar3 == 0) {
    iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevLanguage != 0) & 0xfffff002
                                  ) + 0x1001,local_80,0x78);
    if (iVar3 == 0) goto LAB_10375c89;
    iVar3 = __stricmp((char *)p_Var5->pchLanguage,local_80);
    if (iVar3 == 0) {
      piVar1 = &(p_Var2->_setloc_data).iLocState;
      *piVar1 = *piVar1 | 0x304;
      (p_Var2->_setloc_data)._cachecp = Locale;
LAB_10375d39:
      *(LCID *)(p_Var2->_setloc_data)._cachein = Locale;
    }
    else if (((p_Var2->_setloc_data).iLocState & 2) == 0) {
      sVar4 = (p_Var2->_setloc_data).iPrimaryLen;
      if ((sVar4 == 0) ||
         (iVar3 = __strnicmp((char *)p_Var5->pchLanguage,local_80,sVar4), iVar3 != 0)) {
        if (((p_Var2->_setloc_data).iLocState & 1U) == 0) {
          uVar6 = _TestDefaultCountry(Locale);
          if ((int)uVar6 != 0) {
            (p_Var2->_setloc_data).iLocState = (uint)((ulonglong)uVar6 >> 0x20) | 1;
            goto LAB_10375d39;
          }
        }
      }
      else {
        piVar1 = &(p_Var2->_setloc_data).iLocState;
        *piVar1 = *piVar1 | 2;
        *(LCID *)(p_Var2->_setloc_data)._cachein = Locale;
        sVar4 = _strlen((char *)p_Var5->pchLanguage);
        if (sVar4 == (p_Var2->_setloc_data).iPrimaryLen) {
          (p_Var2->_setloc_data)._cachecp = Locale;
        }
      }
    }
  }
  if (((p_Var2->_setloc_data).iLocState & 0x300U) == 0x300) goto LAB_10375df7;
  iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevLanguage != 0) & 0xfffff002)
                                + 0x1001,local_80,0x78);
  if (iVar3 == 0) goto LAB_10375c89;
  iVar3 = __stricmp((char *)p_Var5->pchLanguage,local_80);
  if (iVar3 == 0) {
    piVar1 = &(p_Var2->_setloc_data).iLocState;
    *piVar1 = *piVar1 | 0x200;
    if ((p_Var2->_setloc_data).bAbbrevLanguage == 0) {
      if (((p_Var2->_setloc_data).iPrimaryLen != 0) &&
         (sVar4 = _strlen((char *)p_Var5->pchLanguage), sVar4 == (p_Var2->_setloc_data).iPrimaryLen)
         ) {
        uVar7 = 1;
        goto LAB_10375dcf;
      }
      goto LAB_10375ddd;
    }
    (p_Var2->_setloc_data).iLocState = (p_Var2->_setloc_data).iLocState | 0x100;
  }
  else {
    if ((((p_Var2->_setloc_data).bAbbrevLanguage != 0) || ((p_Var2->_setloc_data).iPrimaryLen == 0))
       || (iVar3 = __stricmp((char *)p_Var5->pchLanguage,local_80), iVar3 != 0)) goto LAB_10375df7;
    uVar7 = 0;
LAB_10375dcf:
    iVar3 = _TestDefaultLanguage(Locale,uVar7);
    if (iVar3 == 0) goto LAB_10375df7;
LAB_10375ddd:
    piVar1 = &(p_Var2->_setloc_data).iLocState;
    *piVar1 = *piVar1 | 0x100;
  }
  if ((p_Var2->_setloc_data)._cachecp == 0) {
    (p_Var2->_setloc_data)._cachecp = Locale;
  }
LAB_10375df7:
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x7c));
  return;
}



// Library Function - Single Match
//  _LanguageEnumProc@4
// 
// Library: Visual Studio 2005 Release

void _LanguageEnumProc_4(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  LCID Locale;
  int iVar3;
  undefined4 uVar4;
  CHAR local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_80 + 0x7c);
  p_Var2 = __getptd();
  Locale = _LcidFromHexString();
  iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevLanguage != 0) & 0xfffff002)
                                + 0x1001,local_80,0x78);
  if (iVar3 == 0) {
    (p_Var2->_setloc_data).iLocState = 0;
    goto LAB_10375eb7;
  }
  iVar3 = __stricmp((char *)(p_Var2->_setloc_data).pchLanguage,local_80);
  if (iVar3 == 0) {
    if ((p_Var2->_setloc_data).bAbbrevLanguage == 0) {
      uVar4 = 1;
      goto LAB_10375e94;
    }
  }
  else {
    if ((((p_Var2->_setloc_data).bAbbrevLanguage != 0) || ((p_Var2->_setloc_data).iPrimaryLen == 0))
       || (iVar3 = __stricmp((char *)(p_Var2->_setloc_data).pchLanguage,local_80), iVar3 != 0))
    goto LAB_10375eb7;
    uVar4 = 0;
LAB_10375e94:
    iVar3 = _TestDefaultLanguage(Locale,uVar4);
    if (iVar3 == 0) goto LAB_10375eb7;
  }
  piVar1 = &(p_Var2->_setloc_data).iLocState;
  *piVar1 = *piVar1 | 4;
  (p_Var2->_setloc_data)._cachecp = Locale;
  *(LCID *)(p_Var2->_setloc_data)._cachein = Locale;
LAB_10375eb7:
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x7c));
  return;
}



// Library Function - Single Match
//  _GetLcidFromLangCountry
// 
// Library: Visual Studio 2005 Release

void _GetLcidFromLangCountry(void)

{
  uint uVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 *unaff_ESI;
  
  sVar2 = _strlen((char *)*unaff_ESI);
  unaff_ESI[4] = (uint)(sVar2 == 3);
  sVar2 = _strlen((char *)unaff_ESI[1]);
  unaff_ESI[6] = 0;
  unaff_ESI[5] = (uint)(sVar2 == 3);
  if (unaff_ESI[4] == 0) {
    uVar3 = _GetPrimaryLen();
  }
  else {
    uVar3 = 2;
  }
  unaff_ESI[3] = uVar3;
  EnumSystemLocalesA(_LangCountryEnumProc_4,1);
  uVar1 = unaff_ESI[2];
  if ((((uVar1 & 0x100) == 0) || ((uVar1 & 0x200) == 0)) || ((uVar1 & 7) == 0)) {
    unaff_ESI[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  _GetLcidFromLanguage
// 
// Library: Visual Studio 2005 Release

void _GetLcidFromLanguage(void)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  
  sVar1 = _strlen((char *)*unaff_ESI);
  unaff_ESI[4] = (uint)(sVar1 == 3);
  if ((sVar1 == 3) == 0) {
    uVar2 = _GetPrimaryLen();
  }
  else {
    uVar2 = 2;
  }
  unaff_ESI[3] = uVar2;
  EnumSystemLocalesA(_LanguageEnumProc_4,1);
  if ((*(byte *)(unaff_ESI + 2) & 4) == 0) {
    unaff_ESI[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  ___get_qualified_locale
// 
// Library: Visual Studio 2005 Release

BOOL __cdecl ___get_qualified_locale(LPLC_STRINGS _LpInStr,UINT *_LpCodePage,LPLC_STRINGS _LpOutStr)

{
  int *piVar1;
  wchar_t **ppwVar2;
  wchar_t *pwVar3;
  _ptiddata p_Var4;
  size_t sVar5;
  LCID LVar6;
  uint _Value;
  BOOL BVar7;
  errno_t eVar8;
  int iVar9;
  _setloc_struct *p_Var10;
  
  p_Var4 = __getptd();
  p_Var10 = &p_Var4->_setloc_data;
  if (_LpInStr == (LPLC_STRINGS)0x0) {
    piVar1 = &(p_Var4->_setloc_data).iLocState;
    *piVar1 = *piVar1 | 0x104;
LAB_10376040:
    LVar6 = GetUserDefaultLCID();
    (p_Var4->_setloc_data)._cachecp = LVar6;
    *(LCID *)(p_Var4->_setloc_data)._cachein = LVar6;
  }
  else {
    pwVar3 = _LpInStr->szLanguage + 0x20;
    ppwVar2 = &(p_Var4->_setloc_data).pchCountry;
    p_Var10->pchLanguage = _LpInStr->szLanguage;
    *ppwVar2 = pwVar3;
    if ((pwVar3 != (wchar_t *)0x0) && ((char)*pwVar3 != '\0')) {
      _TranslateName(&PTR_s_america_104d18d0,0x16,ppwVar2);
    }
    (p_Var4->_setloc_data).iLocState = 0;
    if ((p_Var10->pchLanguage == (wchar_t *)0x0) || ((char)*p_Var10->pchLanguage == '\0')) {
      pwVar3 = *ppwVar2;
      if ((pwVar3 == (wchar_t *)0x0) || ((char)*pwVar3 == '\0')) {
        (p_Var4->_setloc_data).iLocState = 0x104;
        goto LAB_10376040;
      }
      sVar5 = _strlen((char *)pwVar3);
      (p_Var4->_setloc_data).bAbbrevCountry = (uint)(sVar5 == 3);
      EnumSystemLocalesA(_CountryEnumProc_4,1);
      if (((p_Var4->_setloc_data).iLocState & 4) == 0) {
        (p_Var4->_setloc_data).iLocState = 0;
      }
    }
    else {
      if ((*ppwVar2 == (wchar_t *)0x0) || ((char)**ppwVar2 == '\0')) {
        _GetLcidFromLanguage();
      }
      else {
        _GetLcidFromLangCountry();
      }
      if ((p_Var4->_setloc_data).iLocState != 0) goto LAB_10376055;
      iVar9 = _TranslateName(&PTR_s_american_104d16c8,0x40,p_Var10);
      if (iVar9 != 0) {
        if ((*ppwVar2 == (wchar_t *)0x0) || ((char)**ppwVar2 == '\0')) {
          _GetLcidFromLanguage();
        }
        else {
          _GetLcidFromLangCountry();
        }
      }
    }
  }
  if ((p_Var4->_setloc_data).iLocState == 0) {
    return 0;
  }
LAB_10376055:
  _Value = _ProcessCodePage();
  if ((((_Value == 0) || (_Value == 65000)) || (_Value == 0xfde9)) ||
     ((BVar7 = IsValidCodePage(_Value & 0xffff), BVar7 == 0 ||
      (BVar7 = IsValidLocale((p_Var4->_setloc_data)._cachecp,1), BVar7 == 0)))) {
    return 0;
  }
  if (_LpCodePage != (UINT *)0x0) {
    *(short *)_LpCodePage = (short)(p_Var4->_setloc_data)._cachecp;
    *(wchar_t *)((int)_LpCodePage + 2) = (p_Var4->_setloc_data)._cachein[0];
    *(short *)(_LpCodePage + 1) = (short)_Value;
  }
  if (_LpOutStr != (LPLC_STRINGS)0x0) {
    if ((short)*_LpCodePage == 0x814) {
      eVar8 = _strcpy_s((char *)_LpOutStr,0x40,"Norwegian-Nynorsk");
      if (eVar8 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      iVar9 = GetLocaleInfoA((p_Var4->_setloc_data)._cachecp,0x1001,(LPSTR)_LpOutStr,0x40);
      if (iVar9 == 0) {
        return 0;
      }
    }
    iVar9 = GetLocaleInfoA(*(LCID *)(p_Var4->_setloc_data)._cachein,0x1002,
                           (LPSTR)(_LpOutStr->szLanguage + 0x20),0x40);
    if (iVar9 == 0) {
      return 0;
    }
    __itoa_s(_Value,(char *)_LpOutStr->szCountry,0x10,10);
  }
  return 1;
}



// Library Function - Single Match
//  _memcmp
// 
// Library: Visual Studio 2005 Release

int __cdecl _memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (_Size == 0) {
    return 0;
  }
  if (_Size == 1) {
    uVar1 = (uint)*(byte *)_Buf1;
    uVar2 = (uint)*(byte *)_Buf2;
LAB_103776a2:
    if (uVar1 == uVar2) {
      return 0;
    }
    return (uint)(0 < (int)(uVar1 - uVar2)) * 2 + -1;
  }
  if (_Size == 2) {
    if (((uint)*(byte *)_Buf1 != (uint)*(byte *)_Buf2) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)_Buf1 - (uint)*(byte *)_Buf2)) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    uVar1 = (uint)*(byte *)((int)_Buf1 + 1);
    uVar2 = (uint)*(byte *)((int)_Buf2 + 1);
    goto LAB_103776a2;
  }
  if (_Size == 3) {
    if (((uint)*(byte *)_Buf1 != (uint)*(byte *)_Buf2) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)_Buf1 - (uint)*(byte *)_Buf2)) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + 1) != (uint)*(byte *)((int)_Buf2 + 1)) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 1) - (uint)*(byte *)((int)_Buf2 + 1)))
                * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    uVar1 = (uint)*(byte *)((int)_Buf1 + 2);
    uVar2 = (uint)*(byte *)((int)_Buf2 + 2);
    goto LAB_103776a2;
  }
  if (_Size == 4) {
    if (((uint)*(byte *)_Buf1 != (uint)*(byte *)_Buf2) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)_Buf1 - (uint)*(byte *)_Buf2)) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + 1) != (uint)*(byte *)((int)_Buf2 + 1)) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 1) - (uint)*(byte *)((int)_Buf2 + 1)))
                * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + 2) != (uint)*(byte *)((int)_Buf2 + 2)) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 2) - (uint)*(byte *)((int)_Buf2 + 2)))
                * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    uVar1 = (uint)*(byte *)((int)_Buf1 + 3);
    uVar2 = (uint)*(byte *)((int)_Buf2 + 3);
    goto LAB_103776a2;
  }
  for (; 0x1f < _Size; _Size = _Size - 0x20) {
    if (*(int *)_Buf1 == *(int *)_Buf2) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)_Buf1 != (uint)*(byte *)_Buf2) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)_Buf1 - (uint)*(byte *)_Buf2)) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 1) != (uint)*(byte *)((int)_Buf2 + 1)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 1) - (uint)*(byte *)((int)_Buf2 + 1)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 2) != (uint)*(byte *)((int)_Buf2 + 2)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 2) - (uint)*(byte *)((int)_Buf2 + 2)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 3) != (uint)*(byte *)((int)_Buf2 + 3)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 3) - (uint)*(byte *)((int)_Buf2 + 3)))
                * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 4) == *(int *)((int)_Buf2 + 4)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 4) != (uint)*(byte *)((int)_Buf2 + 4)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 4) - (uint)*(byte *)((int)_Buf2 + 4)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 5) != (uint)*(byte *)((int)_Buf2 + 5)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 5) - (uint)*(byte *)((int)_Buf2 + 5)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 6) != (uint)*(byte *)((int)_Buf2 + 6)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 6) - (uint)*(byte *)((int)_Buf2 + 6)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 7) != (uint)*(byte *)((int)_Buf2 + 7)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 7) - (uint)*(byte *)((int)_Buf2 + 7)))
                * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 8) == *(int *)((int)_Buf2 + 8)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 8) != (uint)*(byte *)((int)_Buf2 + 8)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 8) - (uint)*(byte *)((int)_Buf2 + 8)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 9) != (uint)*(byte *)((int)_Buf2 + 9)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 9) - (uint)*(byte *)((int)_Buf2 + 9)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 10) != (uint)*(byte *)((int)_Buf2 + 10)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 10) -
                                  (uint)*(byte *)((int)_Buf2 + 10))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0xb) != (uint)*(byte *)((int)_Buf2 + 0xb)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xb) -
                                (uint)*(byte *)((int)_Buf2 + 0xb))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0xc) == *(int *)((int)_Buf2 + 0xc)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0xc) != (uint)*(byte *)((int)_Buf2 + 0xc)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xc) -
                                  (uint)*(byte *)((int)_Buf2 + 0xc))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0xd) != (uint)*(byte *)((int)_Buf2 + 0xd)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xd) -
                                  (uint)*(byte *)((int)_Buf2 + 0xd))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0xe) != (uint)*(byte *)((int)_Buf2 + 0xe)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xe) -
                                  (uint)*(byte *)((int)_Buf2 + 0xe))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0xf) != (uint)*(byte *)((int)_Buf2 + 0xf)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xf) -
                                (uint)*(byte *)((int)_Buf2 + 0xf))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0x10) == *(int *)((int)_Buf2 + 0x10)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0x10) != (uint)*(byte *)((int)_Buf2 + 0x10)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x10) -
                                  (uint)*(byte *)((int)_Buf2 + 0x10))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x11) != (uint)*(byte *)((int)_Buf2 + 0x11)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x11) -
                                  (uint)*(byte *)((int)_Buf2 + 0x11))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x12) != (uint)*(byte *)((int)_Buf2 + 0x12)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x12) -
                                  (uint)*(byte *)((int)_Buf2 + 0x12))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0x13) != (uint)*(byte *)((int)_Buf2 + 0x13)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x13) -
                                (uint)*(byte *)((int)_Buf2 + 0x13))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0x14) == *(int *)((int)_Buf2 + 0x14)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0x14) != (uint)*(byte *)((int)_Buf2 + 0x14)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x14) -
                                  (uint)*(byte *)((int)_Buf2 + 0x14))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x15) != (uint)*(byte *)((int)_Buf2 + 0x15)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x15) -
                                  (uint)*(byte *)((int)_Buf2 + 0x15))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x16) != (uint)*(byte *)((int)_Buf2 + 0x16)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x16) -
                                  (uint)*(byte *)((int)_Buf2 + 0x16))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0x17) != (uint)*(byte *)((int)_Buf2 + 0x17)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x17) -
                                (uint)*(byte *)((int)_Buf2 + 0x17))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0x18) == *(int *)((int)_Buf2 + 0x18)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0x18) != (uint)*(byte *)((int)_Buf2 + 0x18)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x18) -
                                  (uint)*(byte *)((int)_Buf2 + 0x18))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x19) != (uint)*(byte *)((int)_Buf2 + 0x19)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x19) -
                                  (uint)*(byte *)((int)_Buf2 + 0x19))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x1a) != (uint)*(byte *)((int)_Buf2 + 0x1a)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1a) -
                                  (uint)*(byte *)((int)_Buf2 + 0x1a))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0x1b) != (uint)*(byte *)((int)_Buf2 + 0x1b)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1b) -
                                (uint)*(byte *)((int)_Buf2 + 0x1b))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0x1c) == *(int *)((int)_Buf2 + 0x1c)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0x1c) != (uint)*(byte *)((int)_Buf2 + 0x1c)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1c) -
                                  (uint)*(byte *)((int)_Buf2 + 0x1c))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x1d) != (uint)*(byte *)((int)_Buf2 + 0x1d)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1d) -
                                  (uint)*(byte *)((int)_Buf2 + 0x1d))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x1e) != (uint)*(byte *)((int)_Buf2 + 0x1e)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1e) -
                                  (uint)*(byte *)((int)_Buf2 + 0x1e))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0x1f) != (uint)*(byte *)((int)_Buf2 + 0x1f)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1f) -
                                (uint)*(byte *)((int)_Buf2 + 0x1f))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    _Buf1 = (void *)((int)_Buf1 + 0x20);
    _Buf2 = (void *)((int)_Buf2 + 0x20);
  }
  switch(_Size) {
  default:
    goto LAB_10377745;
  case 1:
    goto switchD_10376610_caseD_1;
  case 2:
switchD_10376610_caseD_2:
    if (*(short *)((int)_Buf1 + (_Size - 2)) == *(short *)((int)_Buf2 + (_Size - 2))) {
      return 0;
    }
    break;
  case 3:
switchD_10376610_caseD_3:
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 3)) != (uint)*(byte *)((int)_Buf2 + (_Size - 3))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 3)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 3)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    break;
  case 4:
    goto switchD_10376610_caseD_4;
  case 5:
    goto switchD_10376610_caseD_5;
  case 6:
    goto switchD_10376610_caseD_6;
  case 7:
    goto switchD_10376610_caseD_7;
  case 8:
    goto switchD_10376610_caseD_8;
  case 9:
    goto switchD_10376610_caseD_9;
  case 10:
    goto switchD_10376610_caseD_a;
  case 0xb:
    goto switchD_10376610_caseD_b;
  case 0xc:
    goto switchD_10376610_caseD_c;
  case 0xd:
    goto switchD_10376610_caseD_d;
  case 0xe:
    goto switchD_10376610_caseD_e;
  case 0xf:
    goto switchD_10376610_caseD_f;
  case 0x10:
    goto switchD_10376610_caseD_10;
  case 0x11:
    goto switchD_10376610_caseD_11;
  case 0x12:
    goto switchD_10376610_caseD_12;
  case 0x13:
    goto switchD_10376610_caseD_13;
  case 0x14:
    goto switchD_10376610_caseD_14;
  case 0x15:
    goto switchD_10376610_caseD_15;
  case 0x16:
    goto switchD_10376610_caseD_16;
  case 0x17:
    goto switchD_10376610_caseD_17;
  case 0x1c:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1c)) == *(uint *)((int)_Buf2 + (_Size - 0x1c))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1c)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1c))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1c)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x19))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x19)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  case 0x18:
    if (*(uint *)((int)_Buf1 + (_Size - 0x18)) == *(uint *)((int)_Buf2 + (_Size - 0x18))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x18)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x18))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x18)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x17))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x17)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x16))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x16)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x15))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x15)))) * 2 + -1;
      }
    }
    if (iVar3 == 0) {
switchD_10376610_caseD_14:
      if (*(uint *)((int)_Buf1 + (_Size - 0x14)) == *(uint *)((int)_Buf2 + (_Size - 0x14))) {
        iVar3 = 0;
      }
      else {
        uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x14)) & 0xff;
        if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x14))) &&
           (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x14)))) * 2 + -1,
           iVar3 != 0)) {
          return iVar3;
        }
        if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) !=
             (uint)*(byte *)((int)_Buf2 + (_Size - 0x13))) &&
           (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) -
                                    (uint)*(byte *)((int)_Buf2 + (_Size - 0x13)))) * 2 + -1,
           iVar3 != 0)) {
          return iVar3;
        }
        if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) !=
             (uint)*(byte *)((int)_Buf2 + (_Size - 0x12))) &&
           (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) -
                                    (uint)*(byte *)((int)_Buf2 + (_Size - 0x12)))) * 2 + -1,
           iVar3 != 0)) {
          return iVar3;
        }
        iVar3 = 0;
        if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) !=
            (uint)*(byte *)((int)_Buf2 + (_Size - 0x11))) {
          iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x11)))) * 2 + -1;
        }
      }
      if (iVar3 == 0) {
switchD_10376610_caseD_10:
        if (*(uint *)((int)_Buf1 + (_Size - 0x10)) == *(uint *)((int)_Buf2 + (_Size - 0x10))) {
          iVar3 = 0;
        }
        else {
          uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x10)) & 0xff;
          if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x10))) &&
             (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x10)))) * 2 + -1,
             iVar3 != 0)) {
            return iVar3;
          }
          if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) !=
               (uint)*(byte *)((int)_Buf2 + (_Size - 0xf))) &&
             (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
                                      (uint)*(byte *)((int)_Buf2 + (_Size - 0xf)))) * 2 + -1,
             iVar3 != 0)) {
            return iVar3;
          }
          if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) !=
               (uint)*(byte *)((int)_Buf2 + (_Size - 0xe))) &&
             (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) -
                                      (uint)*(byte *)((int)_Buf2 + (_Size - 0xe)))) * 2 + -1,
             iVar3 != 0)) {
            return iVar3;
          }
          iVar3 = 0;
          if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) !=
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xd))) {
            iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) -
                                    (uint)*(byte *)((int)_Buf2 + (_Size - 0xd)))) * 2 + -1;
          }
        }
        if (iVar3 == 0) {
switchD_10376610_caseD_c:
          if (*(int *)((int)_Buf1 + (_Size - 0xc)) == *(int *)((int)_Buf2 + (_Size - 0xc))) {
            iVar3 = 0;
          }
          else {
            if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) !=
                 (uint)*(byte *)((int)_Buf2 + (_Size - 0xc))) &&
               (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
                                        (uint)*(byte *)((int)_Buf2 + (_Size - 0xc)))) * 2 + -1,
               iVar3 != 0)) {
              return iVar3;
            }
            if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) !=
                 (uint)*(byte *)((int)_Buf2 + (_Size - 0xb))) &&
               (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) -
                                        (uint)*(byte *)((int)_Buf2 + (_Size - 0xb)))) * 2 + -1,
               iVar3 != 0)) {
              return iVar3;
            }
            if (((uint)*(byte *)((int)_Buf1 + (_Size - 10)) !=
                 (uint)*(byte *)((int)_Buf2 + (_Size - 10))) &&
               (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
                                        (uint)*(byte *)((int)_Buf2 + (_Size - 10)))) * 2 + -1,
               iVar3 != 0)) {
              return iVar3;
            }
            iVar3 = 0;
            if ((uint)*(byte *)((int)_Buf1 + (_Size - 9)) !=
                (uint)*(byte *)((int)_Buf2 + (_Size - 9))) {
              iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 9)) -
                                      (uint)*(byte *)((int)_Buf2 + (_Size - 9)))) * 2 + -1;
            }
          }
          if (iVar3 == 0) {
switchD_10376610_caseD_8:
            if (*(uint *)((int)_Buf1 + (_Size - 8)) == *(uint *)((int)_Buf2 + (_Size - 8))) {
              iVar3 = 0;
            }
            else {
              uVar1 = *(uint *)((int)_Buf1 + (_Size - 8)) & 0xff;
              if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 8))) &&
                 (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 8)))) * 2 + -1,
                 iVar3 != 0)) {
                return iVar3;
              }
              if (((uint)*(byte *)((int)_Buf1 + (_Size - 7)) !=
                   (uint)*(byte *)((int)_Buf2 + (_Size - 7))) &&
                 (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 7)) -
                                          (uint)*(byte *)((int)_Buf2 + (_Size - 7)))) * 2 + -1,
                 iVar3 != 0)) {
                return iVar3;
              }
              if (((uint)*(byte *)((int)_Buf1 + (_Size - 6)) !=
                   (uint)*(byte *)((int)_Buf2 + (_Size - 6))) &&
                 (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 6)) -
                                          (uint)*(byte *)((int)_Buf2 + (_Size - 6)))) * 2 + -1,
                 iVar3 != 0)) {
                return iVar3;
              }
              iVar3 = 0;
              if ((uint)*(byte *)((int)_Buf1 + (_Size - 5)) !=
                  (uint)*(byte *)((int)_Buf2 + (_Size - 5))) {
                iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 5)) -
                                        (uint)*(byte *)((int)_Buf2 + (_Size - 5)))) * 2 + -1;
              }
            }
            if (iVar3 == 0) {
switchD_10376610_caseD_4:
              if (*(uint *)((int)_Buf1 + (_Size - 4)) == *(uint *)((int)_Buf2 + (_Size - 4))) {
                iVar3 = 0;
              }
              else {
                uVar1 = *(uint *)((int)_Buf1 + (_Size - 4)) & 0xff;
                if ((((uVar1 == *(byte *)((int)_Buf2 + (_Size - 4))) ||
                     (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 4)))) * 2 +
                              -1, iVar3 == 0)) &&
                    (((uint)*(byte *)((int)_Buf1 + (_Size - 3)) ==
                      (uint)*(byte *)((int)_Buf2 + (_Size - 3)) ||
                     (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 3)) -
                                              (uint)*(byte *)((int)_Buf2 + (_Size - 3)))) * 2 + -1,
                     iVar3 == 0)))) &&
                   (((uint)*(byte *)((int)_Buf1 + (_Size - 2)) ==
                     (uint)*(byte *)((int)_Buf2 + (_Size - 2)) ||
                    (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 2)) -
                                             (uint)*(byte *)((int)_Buf2 + (_Size - 2)))) * 2 + -1,
                    iVar3 == 0)))) {
                  iVar3 = 0;
                  if ((uint)*(byte *)((int)_Buf1 + (_Size - 1)) !=
                      (uint)*(byte *)((int)_Buf2 + (_Size - 1))) {
                    iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 1)) -
                                            (uint)*(byte *)((int)_Buf2 + (_Size - 1)))) * 2 + -1;
                  }
                }
              }
              if (iVar3 != 0) {
                return iVar3;
              }
LAB_10377745:
              return 0;
            }
          }
        }
      }
    }
    return iVar3;
  case 0x1d:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1d)) == *(uint *)((int)_Buf2 + (_Size - 0x1d))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1d)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1d))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1d)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  case 0x19:
    if (*(uint *)((int)_Buf1 + (_Size - 0x19)) == *(uint *)((int)_Buf2 + (_Size - 0x19))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x19)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x19))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x19)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x18))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x18)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x17))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x17)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x16))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x16)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_15:
    if (*(uint *)((int)_Buf1 + (_Size - 0x15)) == *(uint *)((int)_Buf2 + (_Size - 0x15))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x15)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x15))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x15)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x14))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x14)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x13))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x13)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x12))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x12)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_11:
    if (*(uint *)((int)_Buf1 + (_Size - 0x11)) == *(uint *)((int)_Buf2 + (_Size - 0x11))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x11)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x11))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x11)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x10))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x10)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xf))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xf)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) != (uint)*(byte *)((int)_Buf2 + (_Size - 0xe))
         ) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0xe)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_d:
    if (*(uint *)((int)_Buf1 + (_Size - 0xd)) == *(uint *)((int)_Buf2 + (_Size - 0xd))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0xd)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0xd))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0xd)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xc))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xc)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xb))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xb)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 10)) != (uint)*(byte *)((int)_Buf2 + (_Size - 10)))
      {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 10)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_9:
    if (*(int *)((int)_Buf1 + (_Size - 9)) == *(int *)((int)_Buf2 + (_Size - 9))) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 9)) != (uint)*(byte *)((int)_Buf2 + (_Size - 9)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 9)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 9)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 8)) != (uint)*(byte *)((int)_Buf2 + (_Size - 8)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 8)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 8)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 7)) != (uint)*(byte *)((int)_Buf2 + (_Size - 7)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 7)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 7)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 6)) != (uint)*(byte *)((int)_Buf2 + (_Size - 6))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 6)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 6)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    goto switchD_10376610_caseD_5;
  case 0x1e:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1e)) == *(uint *)((int)_Buf2 + (_Size - 0x1e))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1e)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1e))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1e)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1d)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1d)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  case 0x1a:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1a)) == *(uint *)((int)_Buf2 + (_Size - 0x1a))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1a)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1a))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1a)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x19))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x19)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x18))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x18)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x17))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x17)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_16:
    if (*(uint *)((int)_Buf1 + (_Size - 0x16)) == *(uint *)((int)_Buf2 + (_Size - 0x16))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x16)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x16))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x16)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x15))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x15)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x14))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x14)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x13))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x13)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_12:
    if (*(uint *)((int)_Buf1 + (_Size - 0x12)) == *(uint *)((int)_Buf2 + (_Size - 0x12))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x12)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x12))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x12)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x11))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x11)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x10))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x10)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) != (uint)*(byte *)((int)_Buf2 + (_Size - 0xf))
         ) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0xf)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_e:
    if (*(uint *)((int)_Buf1 + (_Size - 0xe)) == *(uint *)((int)_Buf2 + (_Size - 0xe))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0xe)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0xe))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0xe)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xd))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xd)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xc))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xc)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) != (uint)*(byte *)((int)_Buf2 + (_Size - 0xb))
         ) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0xb)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_a:
    if (*(int *)((int)_Buf1 + (_Size - 10)) == *(int *)((int)_Buf2 + (_Size - 10))) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 10)) != (uint)*(byte *)((int)_Buf2 + (_Size - 10)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 10)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 9)) != (uint)*(byte *)((int)_Buf2 + (_Size - 9)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 9)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 9)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 8)) != (uint)*(byte *)((int)_Buf2 + (_Size - 8)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 8)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 8)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 7)) != (uint)*(byte *)((int)_Buf2 + (_Size - 7))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 7)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 7)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    goto switchD_10376610_caseD_6;
  case 0x1f:
    if (*(int *)((int)_Buf1 + (_Size - 0x1f)) == *(int *)((int)_Buf2 + (_Size - 0x1f))) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1f)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1f))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1f)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1f)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1e)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1e))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1e)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1e)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1d)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1d)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  case 0x1b:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1b)) == *(uint *)((int)_Buf2 + (_Size - 0x1b))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1b)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1b))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1b)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x19))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x19)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x18))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x18)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_17:
    if (*(uint *)((int)_Buf1 + (_Size - 0x17)) == *(uint *)((int)_Buf2 + (_Size - 0x17))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x17)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x17))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x17)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x16))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x16)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x15))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x15)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x14))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x14)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_13:
    if (*(uint *)((int)_Buf1 + (_Size - 0x13)) == *(uint *)((int)_Buf2 + (_Size - 0x13))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x13)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x13))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x13)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x12))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x12)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x11))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x11)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x10))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x10)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_f:
    if (*(int *)((int)_Buf1 + (_Size - 0xf)) == *(int *)((int)_Buf2 + (_Size - 0xf))) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xf))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xf)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xe))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xe)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xd))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xd)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) != (uint)*(byte *)((int)_Buf2 + (_Size - 0xc))
         ) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0xc)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_10376610_caseD_b:
    if (*(uint *)((int)_Buf1 + (_Size - 0xb)) == *(uint *)((int)_Buf2 + (_Size - 0xb))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0xb)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0xb))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0xb)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 10)) != (uint)*(byte *)((int)_Buf2 + (_Size - 10)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 10)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 9)) != (uint)*(byte *)((int)_Buf2 + (_Size - 9)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 9)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 9)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 8)) != (uint)*(byte *)((int)_Buf2 + (_Size - 8))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 8)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 8)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    goto switchD_10376610_caseD_7;
  }
  if (((uint)*(byte *)((int)_Buf1 + (_Size - 2)) != (uint)*(byte *)((int)_Buf2 + (_Size - 2))) &&
     (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 2)) -
                              (uint)*(byte *)((int)_Buf2 + (_Size - 2)))) * 2 + -1, iVar3 != 0)) {
    return iVar3;
  }
  goto switchD_10376610_caseD_1;
switchD_10376610_caseD_7:
  if (*(uint *)((int)_Buf1 + (_Size - 7)) == *(uint *)((int)_Buf2 + (_Size - 7))) {
    iVar3 = 0;
  }
  else {
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 7)) & 0xff;
    if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 7))) &&
       (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 7)))) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 6)) != (uint)*(byte *)((int)_Buf2 + (_Size - 6))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 6)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 6)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 5)) != (uint)*(byte *)((int)_Buf2 + (_Size - 5))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 5)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 5)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = 0;
    if ((uint)*(byte *)((int)_Buf1 + (_Size - 4)) != (uint)*(byte *)((int)_Buf2 + (_Size - 4))) {
      iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 4)) -
                              (uint)*(byte *)((int)_Buf2 + (_Size - 4)))) * 2 + -1;
    }
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  goto switchD_10376610_caseD_3;
switchD_10376610_caseD_6:
  if (*(uint *)((int)_Buf1 + (_Size - 6)) == *(uint *)((int)_Buf2 + (_Size - 6))) {
    iVar3 = 0;
  }
  else {
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 6)) & 0xff;
    if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 6))) &&
       (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 6)))) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 5)) != (uint)*(byte *)((int)_Buf2 + (_Size - 5))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 5)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 5)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 4)) != (uint)*(byte *)((int)_Buf2 + (_Size - 4))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 4)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 4)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = 0;
    if ((uint)*(byte *)((int)_Buf1 + (_Size - 3)) != (uint)*(byte *)((int)_Buf2 + (_Size - 3))) {
      iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 3)) -
                              (uint)*(byte *)((int)_Buf2 + (_Size - 3)))) * 2 + -1;
    }
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  goto switchD_10376610_caseD_2;
switchD_10376610_caseD_5:
  if (*(uint *)((int)_Buf1 + (_Size - 5)) == *(uint *)((int)_Buf2 + (_Size - 5))) {
    iVar3 = 0;
  }
  else {
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 5)) & 0xff;
    if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 5))) &&
       (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 5)))) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 4)) != (uint)*(byte *)((int)_Buf2 + (_Size - 4))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 4)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 4)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 3)) != (uint)*(byte *)((int)_Buf2 + (_Size - 3))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 3)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 3)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = 0;
    if ((uint)*(byte *)((int)_Buf1 + (_Size - 2)) != (uint)*(byte *)((int)_Buf2 + (_Size - 2))) {
      iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 2)) -
                              (uint)*(byte *)((int)_Buf2 + (_Size - 2)))) * 2 + -1;
    }
  }
  if (iVar3 != 0) {
    return iVar3;
  }
switchD_10376610_caseD_1:
  if ((uint)*(byte *)((int)_Buf1 + (_Size - 1)) == (uint)*(byte *)((int)_Buf2 + (_Size - 1))) {
    return 0;
  }
  return (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 1)) -
                         (uint)*(byte *)((int)_Buf2 + (_Size - 1)))) * 2 + -1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtGetStringTypeA_stat(struct localeinfo_struct *,unsigned long,char const
// *,int,unsigned short *,int,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtGetStringTypeA_stat
          (localeinfo_struct *param_1,ulong param_2,char *param_3,int param_4,ushort *param_5,
          int param_6,int param_7,int param_8)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint cchWideChar;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  int *in_ECX;
  LPWSTR lpWideCharStr;
  ulong uVar7;
  undefined1 uStack00000000;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (int)register0x00000010 - 4U;
  lpWideCharStr = (LPWSTR)0x0;
  local_c = in_ECX;
  if (DAT_105ff630 == 0) {
    BVar2 = GetStringTypeW(1,L"",1,(LPWORD)&local_c);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_105ff630 = 2;
      }
      goto LAB_10377824;
    }
    DAT_105ff630 = 1;
  }
  else {
LAB_10377824:
    if ((DAT_105ff630 == 2) || (DAT_105ff630 == 0)) {
      uVar7 = 0;
      if (param_6 == 0) {
        param_6 = *(int *)(*in_ECX + 0x14);
      }
      if (param_5 == (ushort *)0x0) {
        param_5 = *(ushort **)(*in_ECX + 4);
      }
      puVar6 = (ushort *)___ansicp(param_6);
      if (puVar6 != (ushort *)0xffffffff) {
        if (puVar6 != param_5) {
          uVar7 = ___convertcp(param_5,puVar6,param_2,&param_3,0,0);
          if (uVar7 == 0) goto LAB_10377971;
          param_2 = uVar7;
        }
        GetStringTypeA(param_6,(DWORD)param_1,(LPCSTR)param_2,(int)param_3,(LPWORD)param_4);
        if (uVar7 != 0) {
          FUN_10046ec0(uVar7);
        }
      }
      goto LAB_10377971;
    }
    if (DAT_105ff630 != 1) goto LAB_10377971;
  }
  local_c = (int *)0x0;
  if (param_5 == (ushort *)0x0) {
    param_5 = *(ushort **)(*in_ECX + 4);
  }
  cchWideChar = MultiByteToWideChar((UINT)param_5,(uint)(param_7 != 0) * 8 + 1,(LPCSTR)param_2,
                                    (int)param_3,(LPWSTR)0x0,0);
  if (cchWideChar == 0) goto LAB_10377971;
  if ((0 < (int)cchWideChar) && (cchWideChar < 0x7ffffff1)) {
    uVar1 = cchWideChar * 2 + 8;
    if (uVar1 < 0x401) {
      lpWideCharStr = (LPWSTR)((int)register0x00000010 + -0x18);
      puVar4 = (undefined4 *)((int)register0x00000010 + -0x18);
      if (&uStack00000000 != (undefined1 *)0x18) goto LAB_103778b4;
    }
    else {
      puVar4 = (undefined4 *)FUN_10001090(uVar1);
      lpWideCharStr = (LPWSTR)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0xdddd;
LAB_103778b4:
        lpWideCharStr = (LPWSTR)(puVar4 + 2);
      }
    }
  }
  if (lpWideCharStr != (LPWSTR)0x0) {
    _memset(lpWideCharStr,0,cchWideChar * 2);
    iVar5 = MultiByteToWideChar((UINT)param_5,1,(LPCSTR)param_2,(int)param_3,lpWideCharStr,
                                cchWideChar);
    if (iVar5 != 0) {
      local_c = (int *)GetStringTypeW((DWORD)param_1,lpWideCharStr,iVar5,(LPWORD)param_4);
    }
    __freea(lpWideCharStr);
  }
LAB_10377971:
  iVar5 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar5;
}



// Library Function - Single Match
//  ___crtGetStringTypeA
// 
// Library: Visual Studio 2005 Release

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  int iVar1;
  int in_stack_00000020;
  int in_stack_ffffffec;
  _LocaleUpdate a_Stack_e [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(a_Stack_e + -6,_Plocinfo);
  iVar1 = __crtGetStringTypeA_stat
                    ((localeinfo_struct *)_DWInfoType,(ulong)_LpSrcStr,(char *)_CchSrc,
                     (int)_LpCharType,(ushort *)_Code_page,_BError,in_stack_00000020,
                     in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __mbsnbicoll_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __mbsnbicoll_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_MaxCount == 0) {
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  if ((_Str1 == (uchar *)0x0) || (_Str2 == (uchar *)0x0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0x7fffffff;
  }
  if (_MaxCount < 0x80000000) {
    if ((local_14.mbcinfo)->ismbcodepage == 0) {
      iVar2 = __strnicoll_l((char *)_Str1,(char *)_Str2,_MaxCount,_Locale);
    }
    else {
      iVar2 = ___crtCompareStringA
                        (&local_14,*(LPCWSTR *)(local_14.mbcinfo)->mbulinfo,0x1001,(LPCSTR)_Str1,
                         _MaxCount,(LPCSTR)_Str2,_MaxCount,(local_14.mbcinfo)->mbcodepage);
      if (iVar2 == 0) goto LAB_10377a8c;
      iVar2 = iVar2 + -2;
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
LAB_10377a8c:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  return iVar2;
}



// Library Function - Single Match
//  __mbsnbicoll
// 
// Library: Visual Studio 2005 Release

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  iVar1 = __mbsnbicoll_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  ___wtomb_environ
// 
// Library: Visual Studio 2005 Release

int __cdecl ___wtomb_environ(void)

{
  LPCWSTR lpWideCharStr;
  int iVar1;
  undefined4 *puVar2;
  LPSTR local_8;
  
  local_8 = (LPSTR)0x0;
  lpWideCharStr = (LPCWSTR)*DAT_105fef88;
  puVar2 = DAT_105fef88;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if ((iVar1 == 0) || (local_8 = (LPSTR)FUN_100012d0(iVar1,1), local_8 == (LPSTR)0x0)) break;
    iVar1 = WideCharToMultiByte(0,0,(LPCWSTR)*puVar2,-1,local_8,iVar1,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) {
      FUN_10046ec0(local_8);
      return -1;
    }
    iVar1 = FUN_10383bdc(&local_8,0);
    if ((iVar1 < 0) && (local_8 != (LPSTR)0x0)) {
      FUN_10046ec0(local_8);
      local_8 = (LPSTR)0x0;
    }
    puVar2 = puVar2 + 1;
    lpWideCharStr = (LPCWSTR)*puVar2;
  }
  return -1;
}



// Library Function - Single Match
//  _strnlen
// 
// Library: Visual Studio 2005 Release

size_t __cdecl _strnlen(char *_Str,size_t _MaxCount)

{
  uint uVar1;
  
  uVar1 = 0;
  if (_MaxCount != 0) {
    do {
      if (*_Str == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      _Str = _Str + 1;
    } while (uVar1 < _MaxCount);
  }
  return uVar1;
}



// WARNING: Removing unreachable block (ram,0x10377bc8)
// Library Function - Single Match
//  __fullpath
// 
// Library: Visual Studio 2005 Release

char * __cdecl __fullpath(char *_FullPath,char *_Path,size_t _SizeInBytes)

{
  DWORD DVar1;
  undefined4 *puVar2;
  char *pcVar3;
  LPSTR local_c;
  char *local_8;
  
  if ((_Path == (char *)0x0) || (*_Path == '\0')) {
    pcVar3 = __getcwd(_FullPath,_SizeInBytes);
    return pcVar3;
  }
  if (_FullPath == (char *)0x0) {
    DVar1 = GetFullPathNameA(_Path,0,(LPSTR)0x0,(LPSTR *)0x0);
    if (DVar1 == 0) goto LAB_10377ba7;
    if (_SizeInBytes <= DVar1) {
      _SizeInBytes = DVar1;
    }
    local_8 = (char *)FUN_100010f0(_SizeInBytes,1);
    if (local_8 == (LPSTR)0x0) {
      puVar2 = (undefined4 *)FUN_10369cff();
      *puVar2 = 0xc;
      return (char *)0x0;
    }
  }
  else {
    if (_SizeInBytes == 0) {
      puVar2 = (undefined4 *)FUN_10369cff();
      *puVar2 = 0x16;
      FUN_10369ca0(0,0,0,0,0);
      return (char *)0x0;
    }
    local_8 = _FullPath;
  }
  DVar1 = GetFullPathNameA(_Path,_SizeInBytes,local_8,&local_c);
  if (_SizeInBytes <= DVar1) {
    if (_FullPath == (char *)0x0) {
      FUN_10046ec0(local_8);
    }
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x22;
    return (char *)0x0;
  }
  if (DVar1 != 0) {
    return local_8;
  }
  if (_FullPath == (char *)0x0) {
    FUN_10046ec0(local_8);
  }
LAB_10377ba7:
  DVar1 = GetLastError();
  FUN_10369d25(DVar1);
  return (char *)0x0;
}



// Library Function - Single Match
//  ___dtoxmode
// 
// Library: Visual Studio 2005 Release

uint ___dtoxmode(byte param_1,uchar *param_2)

{
  uchar uVar1;
  uchar *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = param_2;
  if (param_2[1] == ':') {
    puVar2 = param_2 + 2;
  }
  uVar1 = *puVar2;
  if ((((uVar1 == '\\') || (uVar1 == '/')) && (puVar2[1] == '\0')) ||
     (((param_1 & 0x10) != 0 || (uVar4 = 0x8000, uVar1 == '\0')))) {
    uVar4 = 0x4040;
  }
  uVar4 = uVar4 | (byte)~(param_1 << 7) & 0xffff0080 | 0x100;
  puVar2 = __mbsrchr(param_2,0x2e);
  if (puVar2 != (uchar *)0x0) {
    iVar3 = __mbsicmp(puVar2,".exe");
    if (iVar3 != 0) {
      iVar3 = __mbsicmp(puVar2,".cmd");
      if (iVar3 != 0) {
        iVar3 = __mbsicmp(puVar2,".bat");
        if (iVar3 != 0) {
          iVar3 = __mbsicmp(puVar2,".com");
          if (iVar3 != 0) goto LAB_10377d1f;
        }
      }
    }
    uVar4 = uVar4 | 0x40;
  }
LAB_10377d1f:
  return uVar4 >> 6 & 7 | uVar4 | uVar4 >> 3 & 0x38;
}



undefined8
FUN_10377d36(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,int param_7)

{
  uint uVar1;
  errno_t eVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  tm local_38;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar3 = param_1;
  uVar6 = param_1 - 0x76c;
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  if (((((int)uVar6 < 0x46) || (0x44c < (int)uVar6)) || (0xb < param_2 - 1U)) ||
     (((0x17 < param_4 || (0x3b < param_5)) || ((0x3b < param_6 || (param_3 < 1)))))) {
LAB_10377f8a:
    puVar4 = (undefined4 *)FUN_10369cff();
    *puVar4 = 0x16;
    uVar1 = 0xffffffff;
    iVar3 = -1;
    goto LAB_10377f9a;
  }
  if (*(int *)(&DAT_10538ee4 + param_2 * 4) - *(int *)(&DAT_10538ee0 + param_2 * 4) < param_3) {
    uVar1 = uVar6 & 0x80000003;
    bVar8 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar8 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if ((((!bVar8) || ((int)uVar6 % 100 == 0)) && (param_1 % 400 != 0)) ||
       ((param_2 != 2 || (0x1d < param_3)))) goto LAB_10377f8a;
  }
  param_3 = *(int *)(&DAT_10538ee0 + param_2 * 4) + param_3;
  uVar1 = uVar6 & 0x80000003;
  bVar8 = uVar1 == 0;
  if ((int)uVar1 < 0) {
    bVar8 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if ((((bVar8) && ((int)uVar6 % 100 != 0)) ||
      (iVar5 = param_1 % 400, param_1 = param_3, iVar5 == 0)) && (param_1 = param_3, 2 < param_2)) {
    param_1 = param_3 + 1;
  }
  iVar5 = iVar3 + -0x76d;
  iVar5 = ((iVar3 + -0x641) / 400 - iVar5 / 100) + -0x11 +
          ((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2);
  local_14 = iVar5 >> 0x1f;
  lVar9 = __allmul(iVar3 + -0x7b2,((int)uVar6 >> 0x1f) - (uint)(uVar6 < 0x46),0x16d,0);
  lVar9 = lVar9 + CONCAT44(local_14,iVar5);
  local_14 = (int)((ulonglong)lVar9 >> 0x20);
  uVar10 = __allmul(lVar9 + param_1,0x18,0);
  uVar10 = __allmul((uint)uVar10 + param_4,
                    (int)((ulonglong)uVar10 >> 0x20) + ((int)param_4 >> 0x1f) +
                    (uint)CARRY4((uint)uVar10,param_4),0x3c,0);
  uVar10 = __allmul((uint)uVar10 + param_5,
                    (int)((ulonglong)uVar10 >> 0x20) + ((int)param_5 >> 0x1f) +
                    (uint)CARRY4((uint)uVar10,param_5),0x3c,0);
  uVar7 = (uint)uVar10 + param_6;
  ___tzset();
  eVar2 = __get_daylight(&local_c);
  if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar2 = __get_dstbias((long *)&local_10);
  if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  iVar3 = FUN_10372b38(&local_8);
  if (iVar3 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  uVar1 = uVar7 + local_8;
  local_38.tm_yday = param_1;
  iVar3 = (int)((ulonglong)uVar10 >> 0x20) + ((int)param_6 >> 0x1f) +
          (uint)CARRY4((uint)uVar10,param_6) + ((int)local_8 >> 0x1f) + (uint)CARRY4(uVar7,local_8);
  local_38.tm_mon = param_2 + -1;
  local_38.tm_hour = param_4;
  local_38.tm_min = param_5;
  local_38.tm_sec = param_6;
  if (param_7 != 1) {
    if ((param_7 != -1) || (local_c == 0)) goto LAB_10377f9a;
    local_38.tm_year = uVar6;
    iVar5 = __isindst(&local_38);
    if (iVar5 == 0) goto LAB_10377f9a;
  }
  bVar8 = CARRY4(uVar1,local_10);
  uVar1 = uVar1 + local_10;
  iVar3 = iVar3 + ((int)local_10 >> 0x1f) + (uint)bVar8;
LAB_10377f9a:
  return CONCAT44(iVar3,uVar1);
}



// Library Function - Single Match
//  __getdrive
// 
// Library: Visual Studio 2005 Release

int __cdecl __getdrive(void)

{
  bool bVar1;
  DWORD DVar2;
  byte *lpBuffer;
  undefined4 *puVar3;
  int iVar4;
  byte local_110 [120];
  undefined1 local_98 [144];
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)local_98;
  bVar1 = false;
  lpBuffer = local_110;
  DVar2 = GetCurrentDirectoryA(0x105,(LPSTR)lpBuffer);
  if (0x104 < (int)DVar2) {
    lpBuffer = (byte *)FUN_100012d0(DVar2 + 1,1);
    if (lpBuffer == (byte *)0x0) {
      puVar3 = (undefined4 *)FUN_10369cff();
      *puVar3 = 0xc;
      DVar2 = 0;
    }
    else {
      bVar1 = true;
      if (DVar2 != 0) {
        DVar2 = GetCurrentDirectoryA(DVar2 + 1,(LPSTR)lpBuffer);
      }
    }
  }
  if (DVar2 == 0) {
    puVar3 = (undefined4 *)FUN_10369cff();
    *puVar3 = 0xc;
  }
  else if (lpBuffer[1] == 0x3a) {
    _toupper((uint)*lpBuffer);
  }
  if (bVar1) {
    FUN_10046ec0(lpBuffer);
  }
  iVar4 = __security_check_cookie(local_8 ^ (uint)local_98);
  return iVar4;
}



// Library Function - Single Match
//  __mbctolower_l
// 
// Library: Visual Studio 2005 Release

uint __cdecl __mbctolower_l(uint _Ch,_locale_t _Locale)

{
  int iVar1;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  CHAR local_c;
  undefined1 local_b;
  CHAR local_8;
  undefined1 local_7;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if (_Ch < 0x100) {
    if (((local_1c.mbcinfo)->mbctype[_Ch + 5] & 0x10) != 0) {
      _Ch = (uint)(local_1c.mbcinfo)->mbcasemap[_Ch + 4];
    }
  }
  else {
    local_8 = (CHAR)(_Ch >> 8);
    local_7 = (undefined1)_Ch;
    if ((((local_1c.mbcinfo)->mbctype[(_Ch >> 8 & 0xff) + 5] & 4) == 0) ||
       (iVar1 = ___crtLCMapStringA(&local_1c,*(LPCWSTR *)(local_1c.mbcinfo)->mbulinfo,0x100,&local_8
                                   ,2,&local_c,2,(local_1c.mbcinfo)->mbcodepage,1), iVar1 == 0)) {
      if (local_10 != '\0') {
        *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      }
      goto LAB_10378106;
    }
    _Ch = (uint)CONCAT11(local_c,local_b);
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
LAB_10378106:
  return _Ch;
}



// Library Function - Multiple Matches With Different Base Names
//  __mbctolower
//  __mbctoupper
// 
// Library: Visual Studio 2005 Release

uint __cdecl FID_conflict___mbctolower(uint _Ch)

{
  uint uVar1;
  
  uVar1 = __mbctolower_l(_Ch,(_locale_t)0x0);
  return uVar1;
}



// Library Function - Single Match
//  __mbspbrk_l
// 
// Library: Visual Studio 2005 Release

uchar * __cdecl __mbspbrk_l(uchar *_Str,uchar *_Control,_locale_t _Locale)

{
  byte bVar1;
  uchar *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  _LocaleUpdate local_14 [4];
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Locale);
  if (*(int *)(local_10 + 8) == 0) {
    puVar2 = (uchar *)_strpbrk((char *)_Str,(char *)_Control);
  }
  else {
    if ((_Str == (uchar *)0x0) || (_Control == (uchar *)0x0)) {
      puVar3 = (undefined4 *)FUN_10369cff();
      *puVar3 = 0x16;
      FUN_10369ca0(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return (uchar *)0x0;
    }
    bVar1 = *_Str;
    while (bVar1 != 0) {
      for (pbVar4 = _Control; *pbVar4 != 0; pbVar4 = pbVar4 + 1) {
        bVar1 = *pbVar4;
        if ((*(byte *)(bVar1 + 0x1d + local_10) & 4) == 0) {
          if (bVar1 == *_Str) break;
        }
        else {
          if (((bVar1 == *_Str) && (pbVar4[1] == _Str[1])) || (pbVar4[1] == 0)) break;
          pbVar4 = pbVar4 + 1;
        }
      }
      if ((*pbVar4 != 0) ||
         (((*(byte *)(*_Str + 0x1d + local_10) & 4) != 0 && (_Str = _Str + 1, *_Str == 0)))) break;
      _Str = _Str + 1;
      bVar1 = *_Str;
    }
    puVar2 = (uchar *)(-(uint)(*_Str != 0) & (uint)_Str);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return puVar2;
}



// Library Function - Single Match
//  __mbspbrk
// 
// Library: Visual Studio 2005 Release

uchar * __cdecl __mbspbrk(uchar *_Str,uchar *_Control)

{
  uchar *puVar1;
  
  puVar1 = __mbspbrk_l(_Str,_Control,(_locale_t)0x0);
  return puVar1;
}



// Library Function - Single Match
//  ___ascii_strnicmp
// 
// Library: Visual Studio 2005 Release

int __cdecl ___ascii_strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    do {
      bVar2 = *_Str1;
      cVar1 = *_Str2;
      uVar3 = CONCAT11(bVar2,cVar1);
      if (bVar2 == 0) break;
      uVar3 = CONCAT11(bVar2,cVar1);
      uVar4 = (uint)uVar3;
      if (cVar1 == '\0') break;
      _Str1 = _Str1 + 1;
      _Str2 = _Str2 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar4 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
      }
      uVar3 = (ushort)uVar4;
      bVar2 = (byte)uVar4;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar3 = (ushort)CONCAT31((int3)(uVar4 >> 8),bVar2 + 0x20);
      }
      bVar2 = (byte)(uVar3 >> 8);
      bVar6 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) goto LAB_10378251;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    iVar5 = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar6 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_10378251:
      iVar5 = -1;
      if (!bVar6) {
        iVar5 = 1;
      }
    }
  }
  return iVar5;
}



// Library Function - Single Match
//  unsigned long __cdecl wcstoxl(struct localeinfo_struct *,wchar_t const *,wchar_t const *
// *,int,int)
// 
// Library: Visual Studio 2005 Release

ulong __cdecl
wcstoxl(localeinfo_struct *param_1,wchar_t *param_2,wchar_t **param_3,int param_4,int param_5)

{
  wchar_t _C;
  wchar_t *pwVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  wchar_t *pwVar8;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  uint local_c;
  uint local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_1);
  if (param_3 != (wchar_t **)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (wchar_t *)0x0) || ((param_4 != 0 && ((param_4 < 2 || (0x24 < param_4)))))) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  _C = *param_2;
  local_8 = 0;
  pwVar1 = param_2;
  while( true ) {
    pwVar8 = pwVar1 + 1;
    iVar3 = __iswctype_l(_C,8,&local_1c);
    if (iVar3 == 0) break;
    _C = *pwVar8;
    pwVar1 = pwVar8;
  }
  if (_C == L'-') {
    param_5 = param_5 | 2;
LAB_103782f8:
    _C = *pwVar8;
    pwVar8 = pwVar1 + 2;
  }
  else if (_C == L'+') goto LAB_103782f8;
  uVar7 = (uint)(ushort)_C;
  if (param_4 == 0) {
    iVar3 = __wchartodigit(uVar7);
    if (iVar3 != 0) {
      param_4 = 10;
      goto LAB_1037835c;
    }
    if ((*pwVar8 != L'x') && (*pwVar8 != L'X')) {
      param_4 = 8;
      goto LAB_1037835c;
    }
    param_4 = 0x10;
  }
  if (((param_4 == 0x10) && (iVar3 = __wchartodigit(uVar7), iVar3 == 0)) &&
     ((*pwVar8 == L'x' || (*pwVar8 == L'X')))) {
    uVar7 = (uint)(ushort)pwVar8[1];
    pwVar8 = pwVar8 + 2;
  }
LAB_1037835c:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  local_c = (uint)(0xffffffff % (ulonglong)(uint)param_4);
  do {
    uVar5 = __wchartodigit(uVar7);
    if (uVar5 == 0xffffffff) {
      uVar6 = (ushort)uVar7;
      if (((uVar6 < 0x41) || (0x5a < uVar6)) && (0x19 < (ushort)(uVar6 - 0x61))) {
LAB_103783bb:
        pwVar8 = pwVar8 + -1;
        if ((param_5 & 8U) == 0) {
          if (param_3 != (wchar_t **)0x0) {
            pwVar8 = param_2;
          }
          local_8 = 0;
        }
        else if (((param_5 & 4U) != 0) ||
                (((param_5 & 1U) == 0 &&
                 ((((param_5 & 2U) != 0 && (0x80000000 < local_8)) ||
                  (((param_5 & 2U) == 0 && (0x7fffffff < local_8)))))))) {
          puVar2 = (undefined4 *)FUN_10369cff();
          *puVar2 = 0x22;
          if ((param_5 & 1U) == 0) {
            local_8 = ((param_5 & 2U) != 0) + 0x7fffffff;
          }
          else {
            local_8 = 0xffffffff;
          }
        }
        if (param_3 != (wchar_t **)0x0) {
          *param_3 = pwVar8;
        }
        if ((param_5 & 2U) != 0) {
          local_8 = -local_8;
        }
        if (local_10 != '\0') {
          *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
        }
        return local_8;
      }
      if ((ushort)(uVar6 - 0x61) < 0x1a) {
        uVar7 = uVar7 - 0x20;
      }
      uVar5 = uVar7 - 0x37;
    }
    if ((uint)param_4 <= uVar5) goto LAB_103783bb;
    if ((local_8 < uVar4) || ((local_8 == uVar4 && (uVar5 <= local_c)))) {
      local_8 = local_8 * param_4 + uVar5;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (wchar_t **)0x0) goto LAB_103783bb;
    }
    uVar7 = (uint)(ushort)*pwVar8;
    pwVar8 = pwVar8 + 1;
  } while( true );
}



// Library Function - Single Match
//  _wcstol
// 
// Library: Visual Studio 2005 Release

long __cdecl _wcstol(wchar_t *_Str,wchar_t **_EndPtr,int _Radix)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (DAT_105fef38 == 0) {
    ppuVar2 = &PTR_DAT_10538d80;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = wcstoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



void FUN_10378481(undefined2 *param_1,int *param_2,ushort *param_3,int param_4,int param_5,
                 int param_6,int param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  ushort uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ushort uVar15;
  uint uVar16;
  ushort uVar17;
  ushort *puVar18;
  undefined4 uVar19;
  char *pcVar20;
  short *psVar21;
  undefined4 uVar22;
  ushort uVar23;
  bool bVar24;
  int iVar25;
  ushort *local_74;
  ushort *local_70;
  int local_6c;
  int local_68;
  ushort *local_64;
  int local_60;
  char *local_5c;
  ushort *local_58;
  int local_54;
  uint local_50;
  ushort local_4c;
  undefined4 uStack_4a;
  undefined2 uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ushort uStack_38;
  ushort local_36;
  byte local_30;
  undefined1 uStack_2f;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  ushort uStack_26;
  char local_24 [23];
  char local_d;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_24 + 0x20);
  local_5c = local_24;
  uVar9 = 0;
  local_68 = 1;
  local_50 = 0;
  bVar6 = false;
  bVar8 = false;
  bVar7 = false;
  local_6c = 0;
  local_54 = 0;
  if (param_8 != (int *)0x0) {
    local_58 = param_3;
    for (; (((uVar23 = *param_3, uVar23 == 0x20 || (uVar23 == 9)) || (uVar23 == 10)) ||
           (uVar23 == 0xd)); param_3 = param_3 + 1) {
    }
    iVar25 = 0;
LAB_10378517:
    uVar23 = *param_3;
    uVar12 = (uint)uVar23;
    puVar18 = param_3 + 1;
    switch(iVar25) {
    case 0:
      if ((ushort)(uVar23 - 0x31) < 9) {
LAB_10378535:
        iVar25 = 3;
        goto LAB_10378537;
      }
      if (uVar12 == (int)*(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_10378553;
      iVar25 = 2;
      if (uVar12 == 0x2b) {
        uVar9 = 0;
        param_3 = puVar18;
      }
      else if (uVar12 == 0x2d) {
        uVar9 = 0x8000;
        param_3 = puVar18;
      }
      else {
        if (uVar12 != 0x30) goto LAB_1037872f;
LAB_1037856a:
        iVar25 = 1;
        param_3 = puVar18;
      }
      goto LAB_10378517;
    case 1:
      bVar6 = true;
      if ((ushort)(uVar23 - 0x31) < 9) goto LAB_10378535;
      if (uVar12 == (int)*(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_103785a4;
      if ((uVar12 == 0x2b) || (uVar12 == 0x2d)) goto LAB_103785d3;
      if (uVar12 == 0x30) goto LAB_1037856a;
LAB_103785b6:
      bVar6 = true;
      if ((uVar12 < 0x44) || ((0x45 < uVar12 && (1 < uVar12 - 100)))) goto LAB_1037872f;
      iVar25 = 6;
      break;
    case 2:
      if ((ushort)(uVar23 - 0x31) < 9) goto LAB_10378535;
      if (uVar12 != (int)*(char *)**(undefined4 **)(*param_8 + 0xbc)) {
        if (uVar12 == 0x30) goto LAB_1037856a;
        goto LAB_1037860c;
      }
LAB_10378553:
      iVar25 = 5;
      break;
    case 3:
      while ((0x2f < (ushort)uVar12 && ((ushort)uVar12 < 0x3a))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *local_5c = (char)uVar12 + -0x30;
          local_5c = local_5c + 1;
        }
        else {
          local_54 = local_54 + 1;
        }
        uVar23 = *puVar18;
        puVar18 = puVar18 + 1;
        uVar12 = (uint)uVar23;
      }
      if (uVar12 != (int)*(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_1037865c;
LAB_103785a4:
      bVar6 = true;
      iVar25 = 4;
      break;
    case 4:
      bVar8 = true;
      if (local_50 == 0) {
        while ((short)uVar12 == 0x30) {
          local_54 = local_54 + -1;
          uVar23 = *puVar18;
          puVar18 = puVar18 + 1;
          uVar12 = (uint)uVar23;
        }
      }
      while ((0x2f < (ushort)uVar12 && ((ushort)uVar12 < 0x3a))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          local_54 = local_54 + -1;
          *local_5c = (char)uVar12 + -0x30;
          local_5c = local_5c + 1;
        }
        uVar23 = *puVar18;
        puVar18 = puVar18 + 1;
        uVar12 = (uint)uVar23;
      }
LAB_1037865c:
      if ((uVar12 != 0x2b) && (uVar12 != 0x2d)) goto LAB_103785b6;
LAB_103785d3:
      bVar6 = true;
      puVar18 = puVar18 + -1;
      iVar25 = 0xb;
      break;
    case 5:
      bVar8 = true;
      if ((ushort)(uVar23 - 0x30) < 10) {
        iVar25 = 4;
        goto LAB_10378537;
      }
LAB_1037860c:
      puVar18 = local_58;
      goto LAB_1037875b;
    case 6:
      local_58 = param_3 + -1;
      if (8 < (ushort)(uVar23 - 0x31)) {
        if (uVar12 == 0x2b) goto LAB_10378710;
        if (uVar12 == 0x2d) goto LAB_10378704;
        bVar24 = uVar12 == 0x30;
LAB_103786f7:
        if (!bVar24) goto LAB_1037860c;
        iVar25 = 8;
        break;
      }
      goto LAB_103786e1;
    case 7:
      if (8 < (ushort)(uVar23 - 0x31)) {
        bVar24 = uVar23 == 0x30;
        goto LAB_103786f7;
      }
      goto LAB_103786e1;
    case 8:
      bVar7 = true;
      while ((short)uVar12 == 0x30) {
        uVar23 = *puVar18;
        puVar18 = puVar18 + 1;
        uVar12 = (uint)uVar23;
      }
      if (8 < (ushort)((short)uVar12 - 0x31U)) goto LAB_1037872f;
LAB_103786e1:
      iVar25 = 9;
LAB_10378537:
      param_3 = puVar18 + -1;
      goto LAB_10378517;
    case 9:
      bVar7 = true;
      local_6c = 0;
      goto LAB_103787bb;
    default:
      goto switchD_10378525_caseD_a;
    case 0xb:
      if (param_7 != 0) {
        local_58 = param_3;
        if (uVar12 == 0x2b) {
LAB_10378710:
          iVar25 = 7;
          break;
        }
        if (uVar12 != 0x2d) {
          puVar18 = param_3;
          goto LAB_1037875b;
        }
LAB_10378704:
        local_68 = -1;
        iVar25 = 7;
        param_3 = puVar18;
        goto LAB_10378517;
      }
      iVar25 = 10;
      puVar18 = param_3;
switchD_10378525_caseD_a:
      param_3 = puVar18;
      if (iVar25 == 10) goto LAB_1037875b;
      goto LAB_10378517;
    }
    param_3 = puVar18;
    goto LAB_10378517;
  }
  puVar11 = (undefined4 *)FUN_10369cff();
  *puVar11 = 0x16;
  FUN_10369ca0(0,0,0,0,0);
  iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
  goto LAB_10378b67;
LAB_103787bb:
  if (((ushort)uVar12 < 0x30) || (0x39 < (ushort)uVar12)) goto LAB_103787db;
  local_6c = local_6c * 10 + -0x30 + uVar12;
  if (local_6c < 0x1451) {
    uVar12 = (uint)*puVar18;
    puVar18 = puVar18 + 1;
    goto LAB_103787bb;
  }
  local_6c = 0x1451;
LAB_103787db:
  while ((0x2f < (ushort)uVar12 && ((ushort)uVar12 < 0x3a))) {
    uVar23 = *puVar18;
    puVar18 = puVar18 + 1;
    uVar12 = (uint)uVar23;
  }
LAB_1037872f:
  puVar18 = puVar18 + -1;
LAB_1037875b:
  *param_2 = (int)puVar18;
  if (bVar6) {
    if (0x18 < local_50) {
      if ('\x04' < local_d) {
        local_d = local_d + '\x01';
      }
      local_50 = 0x18;
      local_5c = local_5c + -1;
      local_54 = local_54 + 1;
    }
    if (local_50 == 0) goto LAB_10378b48;
    while (local_5c = local_5c + -1, *local_5c == '\0') {
      local_50 = local_50 - 1;
      local_54 = local_54 + 1;
    }
    ___mtold12(local_24,local_50,&local_40);
    iVar5 = CONCAT22(local_3c._2_2_,(undefined2)local_3c);
    iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
    iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
    iVar25 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a);
    if (local_68 < 0) {
      local_6c = -local_6c;
    }
    local_58 = (ushort *)(local_6c + local_54);
    if (!bVar7) {
      local_58 = (ushort *)((int)local_58 + param_5);
    }
    if (!bVar8) {
      local_58 = (ushort *)((int)local_58 - param_6);
    }
    if ((int)local_58 < 0x1451) {
      if ((int)local_58 < -0x1450) goto LAB_10378b48;
      pcVar20 = s___AVDNameStatusNode___10539534 + 4;
      if (local_58 != (ushort *)0x0) {
        if ((int)local_58 < 0) {
          local_58 = (ushort *)-(int)local_58;
          pcVar20 = &DAT_10539698;
        }
        if (param_4 == 0) {
          local_40._0_2_ = 0;
        }
        iVar25 = uStack_4a;
        iVar1 = uStack_2e;
        iVar2 = uStack_2a;
        iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
        iVar5 = local_3c;
joined_r0x10378876:
        if (local_58 != (ushort *)0x0) {
          uVar12 = (int)local_58 >> 3;
          pcVar20 = pcVar20 + 0x54;
          uVar13 = (uint)local_58 & 7;
          local_58 = (ushort *)uVar12;
          if (uVar13 != 0) {
            local_74 = (ushort *)(pcVar20 + uVar13 * 0xc);
            if (0x7fff < *local_74) {
              local_4c = (ushort)*(undefined4 *)local_74;
              uStack_4a._0_2_ = (undefined2)((uint)*(undefined4 *)local_74 >> 0x10);
              uStack_4a._2_2_ = (undefined2)*(undefined4 *)(local_74 + 2);
              uStack_46 = (undefined2)((uint)*(undefined4 *)(local_74 + 2) >> 0x10);
              local_44 = *(undefined4 *)(local_74 + 4);
              iVar25 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a) + -1;
              uStack_4a._0_2_ = (undefined2)iVar25;
              uStack_4a._2_2_ = (undefined2)((uint)iVar25 >> 0x10);
              local_74 = &local_4c;
            }
            local_5c = (char *)0x0;
            local_30 = 0;
            uStack_2f = 0;
            uStack_2e._0_2_ = 0;
            uStack_2e._2_2_ = 0;
            iVar3 = 0;
            uStack_2a._0_2_ = 0;
            uStack_2a._2_2_ = 0;
            iVar4 = 0;
            uStack_26 = 0;
            uVar15 = local_36 & 0x7fff;
            uVar17 = local_74[5] & 0x7fff;
            uVar10 = (local_74[5] ^ local_36) & 0x8000;
            uVar23 = uVar17 + uVar15;
            iVar1 = 0;
            iVar2 = 0;
            if (uVar15 < 0x7fff) {
              iVar1 = 0;
              iVar2 = 0;
              if (0x7ffe < uVar17) goto LAB_10378aeb;
              iVar1 = iVar3;
              iVar2 = iVar4;
              if (0xbffd < uVar23) goto LAB_10378aeb;
              if (0x3fbf < uVar23) {
                if ((((uVar15 == 0) &&
                     (uVar23 = uVar23 + 1, (CONCAT22(local_36,uStack_38) & 0x7fffffff) == 0)) &&
                    (iVar5 == 0)) && (iVar14 == 0)) {
                  local_36 = 0;
                }
                else if (((uVar17 == 0) &&
                         (uVar23 = uVar23 + 1, (*(uint *)(local_74 + 4) & 0x7fffffff) == 0)) &&
                        ((*(int *)(local_74 + 2) == 0 && (*(int *)local_74 == 0)))) {
                  uStack_38 = 0;
                  local_36 = 0;
                  local_3c._0_2_ = 0;
                  local_3c._2_2_ = 0;
                  local_40._0_2_ = 0;
                  local_40._2_2_ = 0;
                  iVar14 = 0;
                  iVar5 = 0;
                }
                else {
                  local_68 = 0;
                  psVar21 = (short *)((int)&uStack_2e + 2);
                  local_60 = 5;
                  do {
                    local_6c = local_60;
                    if (0 < local_60) {
                      local_70 = (ushort *)(local_24 + local_68 * 2 + -0x1c);
                      local_64 = local_74 + 4;
                      do {
                        bVar6 = false;
                        uVar12 = *(uint *)(psVar21 + -2) + (uint)*local_70 * (uint)*local_64;
                        if ((uVar12 < *(uint *)(psVar21 + -2)) ||
                           (uVar12 < (uint)*local_70 * (uint)*local_64)) {
                          bVar6 = true;
                        }
                        *(uint *)(psVar21 + -2) = uVar12;
                        if (bVar6) {
                          *psVar21 = *psVar21 + 1;
                        }
                        local_70 = local_70 + 1;
                        local_64 = local_64 + -1;
                        local_6c = local_6c + -1;
                      } while (0 < local_6c);
                    }
                    psVar21 = psVar21 + 1;
                    local_68 = local_68 + 1;
                    local_60 = local_60 + -1;
                  } while (0 < local_60);
                  uVar23 = uVar23 + 0xc002;
                  if ((short)uVar23 < 1) {
LAB_10378a2c:
                    uVar23 = uVar23 - 1;
                    if ((short)uVar23 < 0) {
                      uVar12 = (uint)(ushort)-uVar23;
                      uVar23 = 0;
                      do {
                        if ((local_30 & 1) != 0) {
                          local_5c = (char *)((int)local_5c + 1);
                        }
                        iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_);
                        uVar13 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        uStack_2a._2_2_ = (ushort)(CONCAT22(uStack_26,uStack_2a._2_2_) >> 1);
                        uStack_26 = uStack_26 >> 1;
                        uStack_2a._0_2_ =
                             (ushort)uStack_2a >> 1 | (ushort)((uint)(iVar1 << 0x1f) >> 0x10);
                        uVar16 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) >> 1;
                        uStack_2e._0_2_ =
                             (ushort)uStack_2e >> 1 | (ushort)((uint)(iVar2 << 0x1f) >> 0x10);
                        uVar12 = uVar12 - 1;
                        uStack_2e._2_2_ = (ushort)(uVar13 >> 1);
                        local_30 = (byte)uVar16;
                        uStack_2f = (undefined1)(uVar16 >> 8);
                      } while (uVar12 != 0);
                      if (local_5c != (char *)0x0) {
                        local_30 = local_30 | 1;
                      }
                    }
                  }
                  else {
                    do {
                      uVar15 = (ushort)uStack_2e;
                      if ((uStack_26 & 0x8000) != 0) break;
                      iVar2 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) << 1;
                      local_30 = (byte)iVar2;
                      uStack_2f = (undefined1)((uint)iVar2 >> 8);
                      uStack_2e._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_) * 2;
                      uStack_2e._2_2_ = (ushort)iVar2 | uVar15 >> 0xf;
                      iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_) * 2;
                      uStack_2a._2_2_ = (ushort)iVar1 | (ushort)uStack_2a >> 0xf;
                      uVar23 = uVar23 - 1;
                      uStack_2a._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      uStack_26 = (ushort)((uint)iVar1 >> 0x10);
                    } while (0 < (short)uVar23);
                    if ((short)uVar23 < 1) goto LAB_10378a2c;
                  }
                  if (CONCAT11(uStack_2f,local_30) < 0x8001) {
                    iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                    iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
                    if ((CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) & 0x1ffff) ==
                        0x18000) goto LAB_10378a92;
                  }
                  else {
LAB_10378a92:
                    if (CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) == -1) {
                      uStack_2e._0_2_ = 0;
                      uStack_2e._2_2_ = 0;
                      iVar1 = 0;
                      if (CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) == -1) {
                        uStack_2a._0_2_ = 0;
                        uStack_2a._2_2_ = 0;
                        if (uStack_26 == 0xffff) {
                          uStack_26 = 0x8000;
                          uVar23 = uVar23 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                        else {
                          uStack_26 = uStack_26 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                      }
                      else {
                        iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) + 1;
                        uStack_2a._0_2_ = (ushort)iVar2;
                        uStack_2a._2_2_ = (ushort)((uint)iVar2 >> 0x10);
                      }
                    }
                    else {
                      iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) + 1;
                      uStack_2e._0_2_ = (ushort)iVar1;
                      uStack_2e._2_2_ = (ushort)((uint)iVar1 >> 0x10);
                      iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                    }
                  }
                  if (0x7ffe < uVar23) goto LAB_10378aeb;
                  local_40 = iVar1;
                  local_3c = iVar2;
                  uStack_38 = uStack_26;
                  local_36 = uVar23 | uVar10;
                  iVar14 = iVar1;
                  iVar5 = iVar2;
                }
                goto joined_r0x10378876;
              }
              iVar14 = 0;
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            else {
LAB_10378aeb:
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              iVar14 = (-(uint)(uVar10 != 0) & 0x80000000) + 0x7fff8000;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            uStack_38 = (ushort)iVar14;
            local_36 = (ushort)((uint)iVar14 >> 0x10);
            iVar14 = 0;
            iVar5 = 0;
          }
          goto joined_r0x10378876;
        }
      }
      local_3c._2_2_ = (undefined2)((uint)iVar5 >> 0x10);
      local_3c._0_2_ = (undefined2)iVar5;
      local_40._2_2_ = (undefined2)((uint)iVar14 >> 0x10);
      local_40._0_2_ = (undefined2)iVar14;
      uVar22 = CONCAT22((undefined2)local_3c,local_40._2_2_);
      uVar19 = CONCAT22(uStack_38,local_3c._2_2_);
      uVar23 = local_36;
      uStack_4a = iVar25;
      uStack_2e = iVar1;
      uStack_2a = iVar2;
      local_3c = iVar5;
    }
    else {
      uVar22 = 0;
      uVar23 = 0x7fff;
      uVar19 = 0x80000000;
      local_40._0_2_ = 0;
    }
  }
  else {
LAB_10378b48:
    iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    local_40._0_2_ = 0;
    uVar23 = 0;
    uVar19 = 0;
    uVar22 = 0;
  }
  *param_1 = (undefined2)local_40;
  param_1[5] = uVar23 | uVar9;
  *(undefined4 *)(param_1 + 1) = uVar22;
  *(undefined4 *)(param_1 + 3) = uVar19;
LAB_10378b67:
  local_40 = iVar14;
  __security_check_cookie(local_8 ^ (uint)(local_24 + 0x20));
  return;
}



// Library Function - Single Match
//  __controlfp_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __controlfp_s(uint *_CurrentState,uint _NewValue,uint _Mask)

{
  uint uVar1;
  undefined4 *puVar2;
  errno_t eVar3;
  
  uVar1 = _Mask & 0xfff7ffff;
  if ((_NewValue & uVar1 & 0xfcf0fce0) == 0) {
    if (_CurrentState == (uint *)0x0) {
      __control87(_NewValue,uVar1);
    }
    else {
      uVar1 = __control87(_NewValue,uVar1);
      *_CurrentState = uVar1;
    }
    eVar3 = 0;
  }
  else {
    if (_CurrentState != (uint *)0x0) {
      uVar1 = __control87(0,0);
      *_CurrentState = uVar1;
    }
    puVar2 = (undefined4 *)FUN_10369cff();
    eVar3 = 0x16;
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
  }
  return eVar3;
}



// Library Function - Single Match
//  __statfp
// 
// Library: Visual Studio 2005 Release

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



// Library Function - Single Match
//  __clrfp
// 
// Library: Visual Studio 2005 Release

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



// Library Function - Single Match
//  __ctrlfp
// 
// Library: Visual Studio 2005 Release

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10378c4d(void)

{
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___set_fpsr_sse2
// 
// Library: Visual Studio 2005 Release

void ___set_fpsr_sse2(uint param_1)

{
  if (DAT_10600bbc != 0) {
    if (((param_1 & 0x40) == 0) || (DAT_10539238 == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  return;
}



// Library Function - Single Match
//  __initp_misc_winsig
// 
// Library: Visual Studio 2005 Release

void __initp_misc_winsig(undefined4 param_1)

{
  DAT_105ff634 = param_1;
  DAT_105ff638 = param_1;
  DAT_105ff63c = param_1;
  DAT_105ff640 = param_1;
  return;
}



// Library Function - Single Match
//  _siglookup
// 
// Library: Visual Studio 2005 Release

uint __cdecl siglookup(uint param_1)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = param_1;
  do {
    if (*(int *)(uVar1 + 4) == in_EDX) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < DAT_10538fe4 * 0xc + param_1);
  if ((DAT_10538fe4 * 0xc + param_1 <= uVar1) || (*(int *)(uVar1 + 4) != in_EDX)) {
    uVar1 = 0;
  }
  return uVar1;
}



// Library Function - Single Match
//  ___get_sigabrt
// 
// Library: Visual Studio 2005 Release

_PHNDLR __cdecl ___get_sigabrt(void)

{
  _PHNDLR p_Var1;
  
  p_Var1 = (_PHNDLR)FUN_1036acdb(DAT_105ff63c);
  return p_Var1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _raise
// 
// Library: Visual Studio 2005 Release

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_34;
  undefined4 local_30;
  int local_28;
  
  iVar6 = 0;
  bVar1 = false;
  if (_SigNum < 0xc) {
    if (_SigNum != 0xb) {
      if (_SigNum == 2) {
        puVar5 = &DAT_105ff634;
        uVar4 = DAT_105ff634;
        goto LAB_10378e24;
      }
      if (_SigNum != 4) {
        if (_SigNum == 6) goto LAB_10378e02;
        if (_SigNum != 8) goto LAB_10378de6;
      }
    }
    iVar6 = FUN_1036ae80();
    if (iVar6 == 0) {
      return -1;
    }
    iVar2 = siglookup(*(undefined4 *)(iVar6 + 0x5c));
    puVar5 = (undefined4 *)(iVar2 + 8);
    pcVar3 = (code *)*puVar5;
  }
  else {
    if (_SigNum == 0xf) {
      puVar5 = &DAT_105ff640;
      uVar4 = DAT_105ff640;
    }
    else if (_SigNum == 0x15) {
      puVar5 = &DAT_105ff638;
      uVar4 = DAT_105ff638;
    }
    else {
      if (_SigNum != 0x16) {
LAB_10378de6:
        puVar5 = (undefined4 *)FUN_10369cff();
        *puVar5 = 0x16;
        FUN_10369ca0(0,0,0,0,0);
        return -1;
      }
LAB_10378e02:
      puVar5 = &DAT_105ff63c;
      uVar4 = DAT_105ff63c;
    }
LAB_10378e24:
    bVar1 = true;
    pcVar3 = (code *)FUN_1036acdb(uVar4);
  }
  if (pcVar3 == (code *)&DAT_00000001) {
    return 0;
  }
  if (pcVar3 == (code *)0x0) {
                    // WARNING: Subroutine does not return
    __exit(3);
  }
  if (bVar1) {
    __lock(0);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = *(undefined4 *)(iVar6 + 0x60);
    *(undefined4 *)(iVar6 + 0x60) = 0;
    if (_SigNum == 8) {
      local_34 = *(undefined4 *)(iVar6 + 100);
      *(undefined4 *)(iVar6 + 100) = 0x8c;
      goto LAB_10378e88;
    }
  }
  else {
LAB_10378e88:
    if (_SigNum == 8) {
      for (local_28 = DAT_10538fd8; local_28 < DAT_10538fdc + DAT_10538fd8; local_28 = local_28 + 1)
      {
        *(undefined4 *)(local_28 * 0xc + 8 + *(int *)(iVar6 + 0x5c)) = 0;
      }
      goto LAB_10378ec2;
    }
  }
  uVar4 = __encoded_null();
  *puVar5 = uVar4;
LAB_10378ec2:
  FUN_10378ee3();
  if (_SigNum == 8) {
    (*pcVar3)(8,*(undefined4 *)(iVar6 + 100));
  }
  else {
    (*pcVar3)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  *(undefined4 *)(iVar6 + 0x60) = local_30;
  if (_SigNum == 8) {
    *(undefined4 *)(iVar6 + 100) = local_34;
  }
  return 0;
}



void FUN_10378ee3(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    FUN_10375707(0);
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  void __cdecl terminate(void)
// 
// Library: Visual Studio 2005 Release

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_terminate != (code *)0x0) {
    (*p_Var1->_terminate)();
  }
                    // WARNING: Subroutine does not return
  _abort();
}



// Library Function - Single Match
//  void __cdecl unexpected(void)
// 
// Library: Visual Studio 2005 Release

void __cdecl unexpected(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_unexpected != (code *)0x0) {
    (*p_Var1->_unexpected)();
  }
  terminate();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  void __cdecl _inconsistency(void)
// 
// Library: Visual Studio 2005 Release

void __cdecl _inconsistency(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1036acdb(DAT_105ff648);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  terminate();
  return;
}



// Library Function - Single Match
//  __initp_eh_hooks
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __initp_eh_hooks(void)

{
  DAT_105ff648 = FUN_1036ac64(terminate);
  return;
}



exception * __thiscall FUN_10378fbe(exception *param_1,byte param_2)

{
  *(undefined ***)param_1 = &PTR_FUN_104d19e0;
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// Library Function - Single Match
//  ___TypeMatch
// 
// Library: Visual Studio 2005 Release

undefined4 ___TypeMatch(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_10379036:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_10379014:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_10379036;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_10379014;
    }
    uVar2 = 0;
  }
  return uVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___FrameUnwindToState
// 
// Library: Visual Studio 2005 Release

void ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  _ptiddata p_Var1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param_3 + 4) < 0x81) {
    iVar4 = (int)*(char *)(param_1 + 8);
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
  }
  p_Var1 = __getptd();
  p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + 1;
  while (iVar4 != param_4) {
    if ((iVar4 < 0) || (*(int *)(param_3 + 4) <= iVar4)) {
      _inconsistency();
    }
    iVar2 = iVar4 * 8;
    piVar3 = (int *)(*(int *)(param_3 + 8) + iVar2);
    iVar4 = *piVar3;
    if (piVar3[1] != 0) {
      *(int *)(param_1 + 8) = iVar4;
      __CallSettingFrame_12(*(undefined4 *)(*(int *)(param_3 + 8) + 4 + iVar2),param_1,0x103);
    }
  }
  FUN_10379146();
  if (iVar4 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar4;
  return;
}



void FUN_10379146(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (0 < p_Var1->_ProcessingThrow) {
    p_Var1 = __getptd();
    p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + -1;
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___DestructExceptionObject
// 
// Library: Visual Studio 2005 Release

void ___DestructExceptionObject(int *param_1)

{
  void *pvVar1;
  int unaff_EDI;
  void *in_stack_ffffffd4;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[7] != 0)) &&
     (pvVar1 = *(void **)(param_1[7] + 4), pvVar1 != (void *)0x0)) {
    FID_conflict__CallMemberFunction1((void *)param_1[6],pvVar1,in_stack_ffffffd4,unaff_EDI);
  }
  return;
}



// Library Function - Single Match
//  ___AdjustPointer
// 
// Library: Visual Studio 2005 Release

int ___AdjustPointer(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2 + param_1;
  if (-1 < param_2[1]) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_2[1] + param_1) + param_2[2]) + param_2[1];
  }
  return iVar1;
}



// Library Function - Single Match
//  unsigned char __cdecl IsInExceptionSpec(struct EHExceptionRecord *,struct _s_ESTypeList const *)
// 
// Library: Visual Studio 2005 Release

uchar __cdecl IsInExceptionSpec(EHExceptionRecord *param_1,_s_ESTypeList *param_2)

{
  uchar extraout_AL;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  int local_c;
  uchar local_5;
  
  if (unaff_EDI == (int *)0x0) {
    _inconsistency();
    terminate();
    return extraout_AL;
  }
  local_c = 0;
  local_5 = '\0';
  if (0 < *unaff_EDI) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
      iVar2 = *piVar3;
      if (0 < iVar2) {
        do {
          piVar3 = piVar3 + 1;
          iVar1 = ___TypeMatch(unaff_EDI[1] + local_c * 0x10,*piVar3,*(undefined4 *)(param_1 + 0x1c)
                              );
          if (iVar1 != 0) {
            local_5 = '\x01';
            break;
          }
          iVar2 = iVar2 + -1;
        } while (0 < iVar2);
      }
      local_c = local_c + 1;
    } while (local_c < *unaff_EDI);
  }
  return local_5;
}



// WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3
// Library Function - Single Match
//  void __cdecl CallUnexpected(struct _s_ESTypeList const *)
// 
// Library: Visual Studio 2005 Release

void __cdecl CallUnexpected(_s_ESTypeList *param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  unexpected();
  terminate();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
// _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
// 
// Library: Visual Studio 2005 Release

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  _ptiddata p_Var1;
  void *in_ECX;
  undefined1 local_40 [8];
  undefined4 local_38;
  void *local_34;
  void *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_104f8bf8;
  uStack_c = 0x103792ed;
  local_38 = 0;
  local_28 = *(undefined4 *)(param_2 + -4);
  local_2c = __CreateFrameInfo(local_40,*(undefined4 *)(param_1 + 0x18));
  p_Var1 = __getptd();
  local_30 = p_Var1->_curexception;
  p_Var1 = __getptd();
  local_34 = p_Var1->_curcontext;
  p_Var1 = __getptd();
  p_Var1->_curexception = param_1;
  p_Var1 = __getptd();
  p_Var1->_curcontext = param_3;
  local_8 = (undefined *)0x1;
  local_20 = _CallCatchBlock2(param_2,param_4,in_ECX,(int)param_5,param_6);
  local_8 = (undefined *)0xfffffffe;
  FUN_10379407();
  return local_20;
}



void FUN_10379407(void)

{
  _ptiddata p_Var1;
  int iVar2;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  __FindAndUnlinkFrame(*(undefined4 *)(unaff_EBP + -0x28));
  p_Var1 = __getptd();
  p_Var1->_curexception = *(void **)(unaff_EBP + -0x2c);
  p_Var1 = __getptd();
  p_Var1->_curcontext = *(void **)(unaff_EBP + -0x30);
  if ((((*unaff_ESI == -0x1f928c9d) && (unaff_ESI[4] == 3)) &&
      ((iVar2 = unaff_ESI[5], iVar2 == 0x19930520 ||
       ((iVar2 == 0x19930521 || (iVar2 == 0x19930522)))))) &&
     ((*(int *)(unaff_EBP + -0x34) == 0 && (*(int *)(unaff_EBP + -0x1c) != 0)))) {
    iVar2 = __IsExceptionObjectToBeDestroyed(unaff_ESI[6]);
    if (iVar2 != 0) {
      ___DestructExceptionObject();
    }
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___BuildCatchObjectHelper
// 
// Library: Visual Studio 2005 Release

char ___BuildCatchObjectHelper(int param_1,int *param_2,uint *param_3,byte *param_4)

{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  uint in_stack_ffffffd0;
  
  if (((param_3[1] == 0) || (*(char *)(param_3[1] + 8) == '\0')) ||
     ((param_3[2] == 0 && ((*param_3 & 0x80000000) == 0)))) {
    return '\0';
  }
  if (-1 < (int)*param_3) {
    param_2 = (int *)(param_3[2] + 0xc + (int)param_2);
  }
  if ((*param_3 & 8) == 0) {
    pvVar2 = *(void **)(param_1 + 0x18);
    if ((*param_4 & 1) == 0) {
      if (*(int *)(param_4 + 0x18) == 0) {
        iVar1 = _ValidateRead(pvVar2,1);
        if ((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) {
          _Size = *(size_t *)(param_4 + 0x14);
          pvVar2 = (void *)___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
          _memmove(param_2,pvVar2,_Size);
          return '\0';
        }
      }
      else {
        iVar1 = _ValidateRead(pvVar2,1);
        if (((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) &&
           (iVar1 = _ValidateRead(*(void **)(param_4 + 0x18),in_stack_ffffffd0), iVar1 != 0)) {
          return ((*param_4 & 4) != 0) + '\x01';
        }
      }
    }
    else {
      iVar1 = _ValidateRead(pvVar2,1);
      if ((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) {
        _memmove(param_2,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          return '\0';
        }
        iVar1 = *param_2;
        if (iVar1 == 0) {
          return '\0';
        }
        goto LAB_10379502;
      }
    }
  }
  else {
    iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
    if ((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) {
      iVar1 = *(int *)(param_1 + 0x18);
      *param_2 = iVar1;
LAB_10379502:
      iVar1 = ___AdjustPointer(iVar1,param_4 + 8);
      *param_2 = iVar1;
      return '\0';
    }
  }
  _inconsistency();
  return '\0';
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___BuildCatchObject
// 
// Library: Visual Studio 2005 Release

void ___BuildCatchObject(int param_1,void *param_2,uint *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int in_stack_ffffffd4;
  
  if ((*param_3 & 0x80000000) == 0) {
    pvVar3 = (void *)(param_3[2] + 0xc + (int)param_2);
  }
  else {
    pvVar3 = param_2;
  }
  iVar1 = ___BuildCatchObjectHelper(param_1,param_2,param_3,param_4);
  if (iVar1 == 1) {
    pvVar2 = (void *)___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
    FID_conflict__CallMemberFunction1(pvVar3,*(void **)(param_4 + 0x18),pvVar2,in_stack_ffffffd4);
  }
  else if (iVar1 == 2) {
    iVar1 = 1;
    pvVar2 = (void *)___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
    FID_conflict__CallMemberFunction1(pvVar3,*(void **)(param_4 + 0x18),pvVar2,iVar1);
  }
  return;
}



// Library Function - Single Match
//  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
// *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
// *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *,unsigned char)
// 
// Library: Visual Studio 2005 Release

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10,uchar param_11)

{
  void *pvVar1;
  EHRegistrationNode *unaff_ESI;
  int unaff_EDI;
  EHRegistrationNode *pEVar2;
  
  if (param_5 != (_s_FuncInfo *)0x0) {
    ___BuildCatchObject(param_1);
  }
  if (param_7 == (_s_CatchableType *)0x0) {
    param_7 = (_s_CatchableType *)unaff_ESI;
  }
  else {
  }
  _UnwindNestedFrames((EHRegistrationNode *)param_7,param_1);
  pEVar2 = unaff_ESI;
  ___FrameUnwindToState();
  *(int *)(unaff_ESI + 8) = *(int *)(unaff_EDI + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,unaff_ESI,(_CONTEXT *)param_2,param_4,param_6,0x100,(ulong)pEVar2)
  ;
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,unaff_ESI);
  }
  return;
}



// Library Function - Single Match
//  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
// *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2005 Release

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  void *pvVar2;
  int iVar3;
  _s_TryBlockMapEntry *p_Var4;
  int iVar5;
  uint in_ECX;
  _s_TryBlockMapEntry *unaff_EBX;
  EHRegistrationNode *unaff_ESI;
  int unaff_EDI;
  uint local_8;
  
  if (*(int *)param_1 != -0x7ffffffd) {
    local_8 = in_ECX;
    p_Var1 = __getptd();
    if (p_Var1->_translator != (void *)0x0) {
      p_Var1 = __getptd();
      pvVar2 = (void *)__encoded_null();
      if (((p_Var1->_translator != pvVar2) && (*(int *)param_1 != -0x1fbcb0b3)) &&
         (iVar3 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
         iVar3 != 0)) {
        return;
      }
    }
    if (*(int *)(param_5 + 0xc) == 0) {
      _inconsistency();
    }
    p_Var4 = _GetRangeOfTrysToCheck
                       (param_5,param_7,param_6,&local_8,(uint *)((int)register0x00000010 + -0xc));
    if (local_8 < in_ECX) {
      do {
        if ((*(int *)p_Var4 <= param_6) && (param_6 <= *(int *)(p_Var4 + 4))) {
          iVar5 = *(int *)(p_Var4 + 0xc) * 0x10 + *(int *)(p_Var4 + 0x10);
          iVar3 = *(int *)(iVar5 + -0xc);
          if (((iVar3 == 0) || (*(char *)(iVar3 + 8) == '\0')) &&
             ((*(byte *)(iVar5 + -0x10) & 0x40) == 0)) {
            CatchIt(param_1,(EHRegistrationNode *)param_3,param_4,param_5,(_s_FuncInfo *)0x0,
                    (_s_HandlerType *)param_7,(_s_CatchableType *)param_8,unaff_EBX,unaff_EDI,
                    unaff_ESI,(uchar)in_ECX);
          }
        }
        local_8 = local_8 + 1;
        p_Var4 = p_Var4 + 0x14;
      } while (local_8 < in_ECX);
    }
  }
  return;
}



// Library Function - Single Match
//  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
// *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2005 Release

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  uchar uVar1;
  bool bVar2;
  _ptiddata p_Var3;
  int iVar4;
  _s_TryBlockMapEntry *p_Var5;
  EHRegistrationNode *unaff_EBX;
  int iVar6;
  int *piVar7;
  _s_FuncInfo *p_Var8;
  int unaff_ESI;
  EHExceptionRecord *pEVar9;
  _s_ESTypeList *unaff_EDI;
  EHRegistrationNode *pEVar10;
  uchar in_stack_ffffffd0;
  exception aeStack_2d [13];
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  char local_5;
  
  p_Var8 = param_5;
  local_5 = '\0';
  if (*(int *)(param_5 + 4) < 0x81) {
    local_c = (int)(char)param_2[8];
  }
  else {
    local_c = *(int *)(param_2 + 8);
  }
  if ((local_c < -1) || (*(int *)(param_5 + 4) <= local_c)) {
    _inconsistency();
  }
  pEVar9 = param_1;
  if (*(int *)param_1 == -0x1f928c9d) {
    iVar6 = 0x19930520;
    if (((*(int *)(param_1 + 0x10) == 3) &&
        (((iVar4 = *(int *)(param_1 + 0x14), iVar4 == 0x19930520 || (iVar4 == 0x19930521)) ||
         (iVar4 == 0x19930522)))) && (*(int *)(param_1 + 0x1c) == 0)) {
      p_Var3 = __getptd();
      if (p_Var3->_curexception == (void *)0x0) {
        return;
      }
      p_Var3 = __getptd();
      pEVar9 = p_Var3->_curexception;
      param_1 = pEVar9;
      p_Var3 = __getptd();
      param_3 = p_Var3->_curcontext;
      iVar4 = _ValidateRead(pEVar9,1);
      if (iVar4 == 0) {
        _inconsistency();
      }
      if ((((*(int *)pEVar9 == -0x1f928c9d) && (*(int *)(pEVar9 + 0x10) == 3)) &&
          ((iVar4 = *(int *)(pEVar9 + 0x14), iVar4 == 0x19930520 ||
           ((iVar4 == 0x19930521 || (iVar4 == 0x19930522)))))) && (*(int *)(pEVar9 + 0x1c) == 0)) {
        _inconsistency();
      }
      p_Var3 = __getptd();
      if (p_Var3->_curexcspec != (void *)0x0) {
        p_Var3 = __getptd();
        piVar7 = p_Var3->_curexcspec;
        p_Var3 = __getptd();
        iVar4 = 0;
        p_Var3->_curexcspec = (void *)0x0;
        uVar1 = IsInExceptionSpec(param_1,unaff_EDI);
        if (uVar1 == '\0') {
          iVar6 = 0;
          if (0 < *piVar7) {
            do {
              bVar2 = type_info::operator==
                                (*(type_info **)(iVar6 + 4 + piVar7[1]),
                                 (type_info *)&PTR_PTR_10539240);
              if (bVar2) {
                ___DestructExceptionObject(param_1,1);
                param_1 = (EHExceptionRecord *)s_bad_exception_104d19e8;
                std::exception::exception(aeStack_2d + -3,(char **)&param_1);
                in_stack_ffffffd0 = 0xe0;
                __CxxThrowException_8(aeStack_2d + -3,&DAT_104f8c5c);
                goto LAB_10379962;
              }
              iVar4 = iVar4 + 1;
              iVar6 = iVar6 + 0x10;
            } while (iVar4 < *piVar7);
          }
          goto LAB_10379929;
        }
LAB_10379962:
        pEVar9 = param_1;
      }
    }
    if (((*(int *)pEVar9 == -0x1f928c9d) && (*(int *)(pEVar9 + 0x10) == 3)) &&
       ((iVar4 = *(int *)(pEVar9 + 0x14), iVar4 == iVar6 ||
        ((iVar4 == 0x19930521 || (iVar4 == 0x19930522)))))) {
      if (*(int *)(param_5 + 0xc) != 0) {
        p_Var5 = _GetRangeOfTrysToCheck(param_5,param_7,local_c,&local_14,&local_20);
        for (; local_14 < local_20; local_14 = local_14 + 1) {
          if ((*(int *)p_Var5 <= local_c) && (local_c <= *(int *)(p_Var5 + 4))) {
            local_10 = *(int *)(p_Var5 + 0x10);
            for (local_1c = *(int *)(p_Var5 + 0xc); 0 < local_1c; local_1c = local_1c + -1) {
              piVar7 = *(int **)(*(int *)(pEVar9 + 0x1c) + 0xc);
              for (local_18 = *piVar7; 0 < local_18; local_18 = local_18 + -1) {
                piVar7 = piVar7 + 1;
                p_Var8 = (_s_FuncInfo *)*piVar7;
                iVar6 = ___TypeMatch(local_10,p_Var8,*(undefined4 *)(pEVar9 + 0x1c));
                if (iVar6 != 0) {
                  local_5 = '\x01';
                  CatchIt(pEVar9,(EHRegistrationNode *)param_3,param_4,param_5,p_Var8,
                          (_s_HandlerType *)param_7,(_s_CatchableType *)param_8,
                          (_s_TryBlockMapEntry *)unaff_EDI,unaff_ESI,unaff_EBX,in_stack_ffffffd0);
                  pEVar9 = param_1;
                  goto LAB_10379a53;
                }
              }
              local_10 = local_10 + 0x10;
            }
          }
LAB_10379a53:
          p_Var5 = p_Var5 + 0x14;
        }
      }
      p_Var8 = param_5;
      if (param_6 != '\0') {
        ___DestructExceptionObject(pEVar9,1);
      }
      if ((((local_5 != '\0') || ((*(uint *)p_Var8 & 0x1fffffff) < 0x19930521)) ||
          (*(int *)(p_Var8 + 0x1c) == 0)) ||
         (uVar1 = IsInExceptionSpec(pEVar9,unaff_EDI), uVar1 != '\0')) goto LAB_10379b29;
      __getptd();
      __getptd();
      p_Var3 = __getptd();
      p_Var3->_curexception = pEVar9;
      p_Var3 = __getptd();
      p_Var3->_curcontext = param_3;
      if (param_8 == (EHRegistrationNode *)0x0) {
        pEVar10 = param_2;
      }
      else {
        pEVar10 = param_8;
      }
      _UnwindNestedFrames(pEVar10,pEVar9);
      pEVar9 = (EHExceptionRecord *)param_5;
      ___FrameUnwindToState(param_2,param_4,param_5,0xffffffff);
      CallUnexpected(*(_s_ESTypeList **)(pEVar9 + 0x1c));
    }
    p_Var8 = param_5;
  }
  if (*(int *)(p_Var8 + 0xc) != 0) {
    if (param_6 != '\0') {
LAB_10379929:
      terminate();
      return;
    }
    FindHandlerForForeignException(pEVar9,param_2,param_3,param_4,p_Var8,local_c,param_7,param_8);
  }
LAB_10379b29:
  p_Var3 = __getptd();
  if (p_Var3->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  return;
}



// Library Function - Single Match
//  ___InternalCxxFrameHandler
// 
// Library: Visual Studio 2005 Release

undefined4
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,uchar param_8)

{
  _ptiddata p_Var1;
  undefined4 uVar2;
  
  p_Var1 = __getptd();
  if ((((*(int *)((p_Var1->_setloc_data)._cacheout + 0x27) != 0) || (*(int *)param_1 == -0x1f928c9d)
       ) || (*(int *)param_1 == -0x7fffffda)) ||
     (((*(uint *)param_5 & 0x1fffffff) < 0x19930522 || (((byte)param_5[0x20] & 1) == 0)))) {
    if (((byte)param_1[4] & 0x66) == 0) {
      if ((*(int *)(param_5 + 0xc) != 0) ||
         ((0x19930520 < (*(uint *)param_5 & 0x1fffffff) && (*(int *)(param_5 + 0x1c) != 0)))) {
        if ((*(int *)param_1 == -0x1f928c9d) &&
           (((2 < *(uint *)(param_1 + 0x10) && (0x19930522 < *(uint *)(param_1 + 0x14))) &&
            (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)))) {
          uVar2 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          return uVar2;
        }
        FindHandler(param_1,param_2,param_3,param_4,param_5,param_8,param_6,param_7);
      }
    }
    else if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState(param_2,param_4,param_5,0xffffffff);
    }
  }
  return 1;
}



// WARNING: Restarted to delay deadcode elimination for space: stack
// Library Function - Single Match
//  __CallSettingFrame@12
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___report_gsfailure
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl ___report_gsfailure(void)

{
  undefined4 in_EAX;
  HANDLE hProcess;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 local_res0;
  undefined1 uStack00000004;
  UINT uExitCode;
  undefined4 local_32c;
  undefined4 local_328;
  undefined1 local_324 [800];
  
  _DAT_105ff768 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)(local_324 + 800),0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&local_res0 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(local_324 + 800 < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_105ff76c = &uStack00000004;
  _DAT_105ff6a8 = 0x10001;
  _DAT_105ff650 = 0xc0000409;
  _DAT_105ff654 = 1;
  local_32c = DAT_10538340;
  local_328 = DAT_10538344;
  _DAT_105ff65c = _local_res0;
  _DAT_105ff734 = in_GS;
  _DAT_105ff738 = in_FS;
  _DAT_105ff73c = in_ES;
  _DAT_105ff740 = in_DS;
  _DAT_105ff744 = unaff_EDI;
  _DAT_105ff748 = unaff_ESI;
  _DAT_105ff74c = unaff_EBX;
  _DAT_105ff750 = in_EDX;
  _DAT_105ff754 = in_ECX;
  _DAT_105ff758 = in_EAX;
  _DAT_105ff75c = unaff_EBP;
  DAT_105ff760 = _local_res0;
  _DAT_105ff764 = in_CS;
  _DAT_105ff770 = in_SS;
  DAT_105ff6a0 = IsDebuggerPresent();
  FUN_1037b155(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_104d19f8);
  if (DAT_105ff6a0 == 0) {
    FUN_1037b155(1);
  }
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



void FUN_10379d90(void)

{
  float10 in_ST0;
  
  FUN_10379dae((double)in_ST0);
  return;
}



float10 FUN_10379dae(double param_1)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  double dVar9;
  undefined1 in_XMM0 [16];
  ulonglong uVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined4 in_XMM7_Dc;
  undefined4 in_XMM7_Dd;
  double local_c;
  
  uVar4 = in_XMM0._4_4_;
  dVar9 = in_XMM0._0_8_;
  uVar5 = uVar4 >> 0xc & 0x7ffff;
  if (uVar5 - 0x3fb00 < 0x3bb) {
    uVar10 = ((ulonglong)uVar4 & 0xffffc000) << 0x20;
    iVar6 = (uVar4 >> 0xc & 0xfffc) - 0xfb00;
    dVar11 = (double)(uVar10 | 0x200000000000);
    iVar7 = iVar6 * 4;
    dVar13 = SQRT(1.0 - dVar9 * dVar9) * dVar11;
    dVar1 = dVar9 * *(double *)(&DAT_104d2910 + iVar6 * 2) - dVar13;
    uVar10 = uVar10 & 0x8000000000000000;
    dVar2 = dVar1 * dVar1;
    auVar12._8_4_ = 0;
    auVar12._0_8_ = uVar10;
    auVar12._12_4_ = (int)(uVar10 >> 0x20);
    return (float10)(((dVar9 - dVar11) * (dVar9 + dVar11)) /
                     (dVar9 * *(double *)(&DAT_104d2910 + iVar6 * 2) + dVar13) +
                     (dVar2 * 0.044642857142857144 + 0.075) * dVar1 * dVar2 * dVar2 +
                     dVar1 * dVar2 * 0.16666666666666666 +
                     (double)(*(ulonglong *)(&DAT_104d1a10 + iVar7) ^ uVar10) +
                    (double)(*(ulonglong *)(&UNK_104d1a18 + iVar7) ^ auVar12._8_8_));
  }
  if (uVar5 - 0x3febb < 0x43) {
    dVar11 = SQRT(1.0 - dVar9 * dVar9);
    auVar3._8_4_ = in_XMM7_Dc;
    auVar3._0_8_ = dVar9;
    auVar3._12_4_ = in_XMM7_Dd;
    dVar2 = (double)((ulonglong)dVar9 & 0x7fffffc000000000);
    dVar1 = (double)CONCAT44((uint)((ulonglong)((longlong)dVar9 << 1) >> 0x21),SUB84(ABS(dVar9),0))
            - dVar2;
    dVar13 = (double)((ulonglong)dVar11 & 0xffffc00000000000 | 0x200000000000);
    iVar7 = (ushort)(((ulonglong)dVar11 & 0x3fffffffffffffff) >> 0x2e) - 0xfec0;
    dVar11 = dVar11 * *(double *)(&DAT_104d2910 + iVar7 * 8);
    dVar14 = (dVar2 * dVar13 - dVar11) + dVar1 * dVar13;
    iVar7 = iVar7 * 0x10;
    dVar15 = dVar14 * dVar14;
    return (float10)(double)((ulonglong)
                             ((((dVar15 * 0.044642857142857144 + 0.075) * dVar14 * dVar15 * dVar15 +
                               dVar14 * dVar15 * 0.16666666666666666 +
                               (6.123233995736766e-17 - *(double *)(&DAT_104d1a10 + iVar7))) -
                              (((1.0 - dVar2 * dVar2) - dVar13 * dVar13) -
                              (ABS(dVar9) + dVar2) * dVar1) / (dVar11 + dVar11 + dVar14)) +
                             (1.5707963267948966 - *(double *)(&UNK_104d1a18 + iVar7))) |
                            (ulonglong)(ushort)((ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 0xf) <<
                            0x30);
  }
  if (uVar5 - 0x3c300 < 0x3800) {
    dVar2 = dVar9 * dVar9;
    dVar11 = dVar9 * dVar9;
    dVar1 = dVar9 * dVar2;
    return (float10)(dVar9 + dVar1 * dVar1 * dVar1 *
                             (dVar2 * 0.022372159090909092 + 0.030381944444444444 +
                             dVar2 * dVar2 * 0.017352764423076924) +
                             dVar9 * dVar11 *
                             (dVar11 * 0.075 + 0.16666666666666666 +
                             dVar11 * dVar11 * 0.044642857142857144));
  }
  if (uVar5 - 0x3fefe < 2) {
    dVar14 = SQRT(1.0 - dVar9 * dVar9);
    dVar1 = (double)((ulonglong)dVar9 & 0xfffffffff8000000);
    dVar15 = (double)((ulonglong)dVar14 & 0xfffffffff8000000);
    dVar9 = dVar9 - dVar1;
    auVar17._8_4_ = SUB84(dVar14,0);
    auVar17._0_8_ = dVar14;
    auVar17._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
    dVar2 = dVar14 * dVar14;
    dVar11 = dVar14 * dVar14;
    dVar16 = dVar14 * dVar2;
    dVar13 = dVar16 * dVar16 * dVar16;
    return (float10)(double)((ulonglong)
                             (((((dVar2 * 0.011551800896136895 + 0.01396484375) *
                                 dVar16 * dVar16 * dVar13 + 6.123233995736766e-17) -
                               ((dVar2 * dVar2 * 0.017352764423076924 +
                                dVar2 * 0.022372159090909092 + 0.030381944444444444) * dVar13 +
                                (dVar11 * dVar11 * 0.044642857142857144 +
                                dVar11 * 0.075 + 0.16666666666666666) * auVar17._8_8_ * dVar11 +
                               (((((1.0 - dVar1 * dVar1) - (dVar1 + dVar1) * dVar9) -
                                 dVar15 * dVar15) - dVar9 * dVar9) +
                               (dVar14 + dVar14 + (dVar15 - dVar14)) * (dVar15 - dVar14)) /
                               (dVar14 + dVar14))) -
                              (dVar14 - ((dVar14 - 1.5707963267948966) + 1.5707963267948966))) -
                             (dVar14 - 1.5707963267948966)) |
                            (ulonglong)(in_XMM0._6_2_ & 0x8000) << 0x30);
  }
  if (uVar5 < 0x3ff00) {
    if (0x7fdf < ((ushort)((ulonglong)param_1 >> 0x30) & 0x7ff0) - 0x10) {
      param_1 = (double)((ulonglong)param_1 | (ulonglong)(param_1 + 0.0));
    }
    return (float10)param_1;
  }
  if ((uVar4 & 0x7fffffff) == 0x3ff00000 && in_XMM0._0_4_ == 0) {
    return (float10)(double)((ulonglong)dVar9 & 0x8000000000000000 | 0x3ff921fb54442d18);
  }
  if ((int)((((uint)((ulonglong)param_1 >> 0x20) & 0x7fffffff) + 0x80100000) -
           (uint)(SUB84(param_1,0) == 0)) < 0) {
    local_c = -NAN;
    uVar8 = 0x3d;
  }
  else {
    local_c = param_1 + 0.0;
    uVar8 = 0x3f1;
  }
  ___libm_error_support(&param_1,&param_1,&local_c,uVar8);
  return (float10)local_c;
}



undefined ** FUN_1037a310(void)

{
  return &PTR_DAT_10539260;
}



void FUN_1037a3e7(char *param_1)

{
  if ((s___AVbad_exception_std___10539248 + 0x17 < param_1) && (param_1 < (char *)0x105394c1)) {
    __lock(((int)(param_1 + -0x10539260) >> 5) + 0x10);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x8000;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



void FUN_1037a423(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x10);
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x8000;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



void FUN_1037a451(char *param_1)

{
  if ((s___AVbad_exception_std___10539248 + 0x17 < param_1) && (param_1 < (char *)0x105394c1)) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffff7fff;
    FUN_10375707(((int)(param_1 + -0x10539260) >> 5) + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



void FUN_1037a487(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & 0xffff7fff;
    FUN_10375707(param_1 + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __stbuf
// 
// Library: Visual Studio 2005 Release

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = __fileno(_File);
  iVar3 = __isatty(iVar3);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_1037a310();
  if (_File == (FILE *)(iVar3 + 0x20)) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_1037a310();
    if (_File != (FILE *)(iVar3 + 0x40)) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_105ff974 = _DAT_105ff974 + 1;
  if ((_File->_flag & 0x10c) != 0) {
    return 0;
  }
  piVar1 = &DAT_105ff978 + iVar3;
  if (*piVar1 == 0) {
    iVar3 = FUN_10001090(0x1000);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      _File->_base = (char *)&_File->_charbuf;
      _File->_ptr = (char *)&_File->_charbuf;
      _File->_bufsiz = 2;
      _File->_cnt = 2;
      goto LAB_1037a535;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
LAB_1037a535:
  _File->_flag = _File->_flag | 0x1102;
  return 1;
}



// Library Function - Single Match
//  __ftbuf
// 
// Library: Visual Studio 2005 Release

void __cdecl __ftbuf(int _Flag,FILE *_File)

{
  if ((_Flag != 0) && ((_File->_flag & 0x1000) != 0)) {
    __flush(_File);
    _File->_flag = _File->_flag & 0xffffeeff;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

undefined4 FUN_1037a576(void)

{
  return 1;
}



// WARNING: Removing unreachable block (ram,0x1037a601)
// WARNING: Removing unreachable block (ram,0x1037a5ee)
// Library Function - Single Match
//  __get_sse2_info
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

undefined4 __get_sse2_info(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
          | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar1 = uVar4 ^ 0x200000;
  if (((uint)((uVar1 & 0x4000) != 0) * 0x4000 | (uint)((uVar1 & 0x200) != 0) * 0x200 |
       (uint)((uVar1 & 0x100) != 0) * 0x100 | (uint)((uVar1 & 0x40) != 0) * 0x40 |
       (uint)((uVar1 & 0x10) != 0) * 0x10 | (uint)((uVar1 & 4) != 0) * 4 |
       (uint)((uVar1 & 0x200000) != 0) * 0x200000 | (uint)((uVar1 & 0x40000) != 0) * 0x40000) !=
      uVar4) {
    cpuid_basic_info(0);
    iVar2 = cpuid_Version_info(1);
    local_8 = *(uint *)(iVar2 + 8);
  }
  if (((local_8 & 0x4000000) == 0) || (iVar2 = FUN_1037a576(), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// Library Function - Single Match
//  __lseeki64_nolock
// 
// Library: Visual Studio 2005 Release

longlong __cdecl __lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  undefined4 *puVar2;
  DWORD DVar3;
  DWORD DVar4;
  LONG in_stack_00000008;
  LONG local_8;
  
  local_8 = (LONG)_Offset;
  hFile = (HANDLE)__get_osfhandle(_FileHandle);
  if (hFile == (HANDLE)0xffffffff) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 9;
LAB_1037a662:
    DVar3 = 0xffffffff;
    local_8 = -1;
  }
  else {
    DVar3 = SetFilePointer(hFile,in_stack_00000008,&local_8,_Offset._4_4_);
    if (DVar3 == 0xffffffff) {
      DVar4 = GetLastError();
      if (DVar4 != 0) {
        FUN_10369d25(DVar4);
        goto LAB_1037a662;
      }
    }
    pbVar1 = (byte *)((&DAT_10600aa0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x38);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,DVar3);
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __lseeki64
// 
// Library: Visual Studio 2005 Release

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_ffffffc8;
  undefined8 local_28;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_10369d12();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_10600a84)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x38;
      if ((*(byte *)((&DAT_10600aa0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_10369d12();
        *puVar1 = 0;
        puVar1 = (undefined4 *)FUN_10369cff();
        *puVar1 = 9;
        FUN_10369ca0(0,0,0,0,0);
        local_28._4_4_ = 0xffffffff;
        local_28._0_4_ = 0xffffffff;
      }
      else {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_10600aa0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_10369cff();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_10369d12();
          *puVar1 = 0;
          local_28 = -1;
        }
        else {
          local_28 = __lseeki64_nolock(_FileHandle,_Offset,in_stack_ffffffc8);
        }
        FUN_1037a7c5();
      }
      goto LAB_1037a7bf;
    }
    puVar1 = (undefined4 *)FUN_10369d12();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 9;
    FUN_10369ca0(0,0,0,0,0);
  }
  local_28._0_4_ = 0xffffffff;
  local_28._4_4_ = 0xffffffff;
LAB_1037a7bf:
  return CONCAT44(local_28._4_4_,(undefined4)local_28);
}



void FUN_1037a7c5(void)

{
  int unaff_EBP;
  
  FUN_103847df(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// WARNING: Type propagation algorithm not settling
// Library Function - Single Match
//  __write_nolock
// 
// Library: Visual Studio 2005 Release

int __cdecl __write_nolock(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  WCHAR *pWVar1;
  char cVar2;
  wchar_t *pwVar3;
  WCHAR WVar4;
  wchar_t wVar5;
  undefined4 *puVar6;
  int iVar7;
  _ptiddata p_Var8;
  BOOL BVar9;
  DWORD nNumberOfBytesToWrite;
  int iVar10;
  uint uVar11;
  WCHAR *pWVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  int unaff_EDI;
  int *piVar16;
  UINT local_598;
  uint local_594;
  WCHAR *local_590;
  int *local_58c;
  char *local_588;
  int local_584;
  WCHAR *local_580;
  char *local_57c;
  WCHAR *local_578;
  char local_571;
  DWORD local_570;
  WCHAR *local_56c;
  WCHAR local_568 [38];
  undefined1 local_51c [264];
  CHAR local_414 [688];
  WCHAR local_164 [170];
  CHAR local_10 [8];
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)local_51c;
  local_580 = _Buf;
  local_57c = (char *)0x0;
  local_584 = 0;
  if (_MaxCharCount == 0) goto LAB_1037ad7f;
  if (_Buf == (void *)0x0) {
    puVar6 = (undefined4 *)FUN_10369d12();
    *puVar6 = 0;
    puVar6 = (undefined4 *)FUN_10369cff();
    *puVar6 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    goto LAB_1037ad7f;
  }
  iVar10 = (_FileHandle & 0x1fU) * 0x38;
  piVar16 = &DAT_10600aa0 + (_FileHandle >> 5);
  local_571 = (char)(*(char *)(*piVar16 + iVar10 + 0x24) * '\x02') >> 1;
  local_58c = piVar16;
  if (((local_571 == '\x02') || (local_571 == '\x01')) && ((~_MaxCharCount & 1) == 0)) {
    puVar6 = (undefined4 *)FUN_10369d12();
    *puVar6 = 0;
    puVar6 = (undefined4 *)FUN_10369cff();
    *puVar6 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    goto LAB_1037ad7f;
  }
  if ((*(byte *)(*piVar16 + iVar10 + 4) & 0x20) != 0) {
    __lseeki64_nolock(_FileHandle,0x200000000,unaff_EDI);
  }
  iVar7 = __isatty(_FileHandle);
  if ((iVar7 == 0) || ((*(byte *)(iVar10 + 4 + *piVar16) & 0x80) == 0)) {
LAB_1037aaba:
    if ((*(byte *)((undefined4 *)(*piVar16 + iVar10) + 1) & 0x80) == 0) {
      BVar9 = WriteFile(*(HANDLE *)(*piVar16 + iVar10),local_580,_MaxCharCount,(LPDWORD)&local_588,
                        (LPOVERLAPPED)0x0);
      if (BVar9 == 0) {
LAB_1037ad14:
        local_570 = GetLastError();
      }
      else {
        local_570 = 0;
        local_57c = local_588;
      }
LAB_1037ad1d:
      if (local_57c != (char *)0x0) goto LAB_1037ad7f;
      piVar16 = local_58c;
      goto LAB_1037ad27;
    }
    local_570 = 0;
    if (local_571 == '\0') {
      local_56c = local_580;
      if (_MaxCharCount == 0) goto LAB_1037ad4e;
      do {
        local_578 = (WCHAR *)0x0;
        uVar11 = (int)local_56c - (int)local_580;
        pWVar12 = local_568;
        do {
          if (_MaxCharCount <= uVar11) break;
          pWVar1 = (WCHAR *)((int)local_56c + 1);
          WVar4 = *local_56c;
          uVar11 = uVar11 + 1;
          if ((char)WVar4 == '\n') {
            local_584 = local_584 + 1;
            *(char *)pWVar12 = '\r';
            pWVar12 = (WCHAR *)((int)pWVar12 + 1);
            local_578 = (WCHAR *)((int)local_578 + 1);
          }
          *(char *)pWVar12 = (char)WVar4;
          pWVar12 = (WCHAR *)((int)pWVar12 + 1);
          local_578 = (WCHAR *)((int)local_578 + 1);
          local_56c = pWVar1;
        } while (local_578 < (WCHAR *)0x400);
        BVar9 = WriteFile(*(HANDLE *)(iVar10 + *piVar16),local_568,(int)pWVar12 - (int)local_568,
                          (LPDWORD)&local_588,(LPOVERLAPPED)0x0);
        if (BVar9 == 0) goto LAB_1037ad14;
        local_57c = local_57c + (int)local_588;
      } while (((int)pWVar12 - (int)local_568 <= (int)local_588) &&
              ((uint)((int)local_56c - (int)local_580) < _MaxCharCount));
      goto LAB_1037ad1d;
    }
    if (local_571 == '\x02') {
      local_56c = local_580;
      if (_MaxCharCount != 0) {
        do {
          uVar13 = 0;
          uVar11 = (int)local_56c - (int)local_580;
          pWVar12 = local_568;
          do {
            if (_MaxCharCount <= uVar11) break;
            pWVar1 = local_56c + 1;
            WVar4 = *local_56c;
            uVar11 = uVar11 + 2;
            if (WVar4 == L'\n') {
              local_584 = local_584 + 2;
              *pWVar12 = L'\r';
              pWVar12 = pWVar12 + 1;
              uVar13 = uVar13 + 2;
            }
            *pWVar12 = WVar4;
            pWVar12 = pWVar12 + 1;
            uVar13 = uVar13 + 2;
            piVar16 = local_58c;
            local_56c = pWVar1;
          } while (uVar13 < 0x3ff);
          BVar9 = WriteFile(*(HANDLE *)(iVar10 + *piVar16),local_568,(int)pWVar12 - (int)local_568,
                            (LPDWORD)&local_588,(LPOVERLAPPED)0x0);
          if (BVar9 == 0) goto LAB_1037ad14;
          local_57c = local_57c + (int)local_588;
        } while (((int)pWVar12 - (int)local_568 <= (int)local_588) &&
                ((uint)((int)local_56c - (int)local_580) < _MaxCharCount));
        goto LAB_1037ad1d;
      }
    }
    else {
      local_578 = local_580;
      if (_MaxCharCount != 0) {
        do {
          local_56c = (WCHAR *)0x0;
          uVar11 = (int)local_578 - (int)local_580;
          pWVar12 = local_164;
          do {
            if (_MaxCharCount <= uVar11) break;
            WVar4 = *local_578;
            local_578 = local_578 + 1;
            uVar11 = uVar11 + 2;
            if (WVar4 == L'\n') {
              *pWVar12 = L'\r';
              pWVar12 = pWVar12 + 1;
              local_56c = local_56c + 1;
            }
            local_56c = local_56c + 1;
            *pWVar12 = WVar4;
            pWVar12 = pWVar12 + 1;
          } while (local_56c < (WCHAR *)0x152);
          pcVar14 = (char *)0x0;
          iVar7 = WideCharToMultiByte(0xfde9,0,local_164,((int)pWVar12 - (int)local_164) / 2,
                                      local_414,0x2ab,(LPCSTR)0x0,(LPBOOL)0x0);
          if (iVar7 == 0) goto LAB_1037ad14;
          do {
            BVar9 = WriteFile(*(HANDLE *)(iVar10 + *local_58c),local_414 + (int)pcVar14,
                              iVar7 - (int)pcVar14,(LPDWORD)&local_588,(LPOVERLAPPED)0x0);
            if (BVar9 == 0) {
              local_570 = GetLastError();
              break;
            }
            pcVar14 = pcVar14 + (int)local_588;
          } while ((int)pcVar14 < iVar7);
        } while ((iVar7 <= (int)pcVar14) &&
                (local_57c = (char *)((int)local_578 - (int)local_580), local_57c < _MaxCharCount));
        goto LAB_1037ad1d;
      }
    }
LAB_1037ad4e:
    uVar15 = 0;
    if (((*(byte *)(iVar10 + 4 + *piVar16) & 0x40) != 0) && ((char)*local_580 == '\x1a'))
    goto LAB_1037ad7f;
    puVar6 = (undefined4 *)FUN_10369cff();
    *puVar6 = 0x1c;
  }
  else {
    p_Var8 = __getptd();
    pwVar3 = p_Var8->ptlocinfo->lc_category[0].wlocale;
    BVar9 = GetConsoleMode(*(HANDLE *)(iVar10 + *piVar16),&local_598);
    if ((BVar9 == 0) || ((pwVar3 == (wchar_t *)0x0 && (local_571 == '\0')))) goto LAB_1037aaba;
    local_598 = GetConsoleCP();
    local_56c = (WCHAR *)0x0;
    local_590 = local_580;
    if (_MaxCharCount != 0) {
      local_578 = (WCHAR *)0x0;
      do {
        pWVar12 = local_590;
        if (local_571 == '\0') {
          cVar2 = (char)*local_590;
          local_594 = (uint)(cVar2 == '\n');
          iVar7 = _isleadbyte(CONCAT22((short)((uint)(int)cVar2 >> 0x10),(short)cVar2));
          if (iVar7 == 0) {
            iVar7 = _mbtowc((wchar_t *)&local_570,(char *)pWVar12,1);
            if (iVar7 == -1) break;
          }
          else {
            if (((char *)((int)local_580 + (_MaxCharCount - (int)pWVar12)) < (char *)0x2) ||
               (iVar7 = _mbtowc((wchar_t *)&local_570,(char *)pWVar12,2), iVar7 == -1)) break;
            pWVar12 = (WCHAR *)((int)pWVar12 + 1);
            local_578 = (WCHAR *)((int)local_578 + 1);
          }
          local_590 = (WCHAR *)((int)pWVar12 + 1);
          local_578 = (WCHAR *)((int)local_578 + 1);
          nNumberOfBytesToWrite =
               WideCharToMultiByte(local_598,0,(LPCWSTR)&local_570,1,local_10,5,(LPCSTR)0x0,
                                   (LPBOOL)0x0);
          if (nNumberOfBytesToWrite == 0) break;
          BVar9 = WriteFile(*(HANDLE *)(iVar10 + *piVar16),local_10,nNumberOfBytesToWrite,
                            (LPDWORD)&local_56c,(LPOVERLAPPED)0x0);
          if (BVar9 == 0) goto LAB_1037ad14;
          local_57c = local_57c + (int)local_56c;
          if ((int)local_56c < (int)nNumberOfBytesToWrite) break;
          if (local_594 != 0) {
            local_10[0] = '\r';
            BVar9 = WriteFile(*(HANDLE *)(iVar10 + *piVar16),local_10,1,(LPDWORD)&local_56c,
                              (LPOVERLAPPED)0x0);
            if (BVar9 == 0) goto LAB_1037ad14;
            if ((int)local_56c < 1) break;
            local_584 = local_584 + 1;
            local_57c = local_57c + 1;
          }
        }
        else {
          if ((local_571 == '\x01') || (local_571 == '\x02')) {
            local_570 = (DWORD)(ushort)*local_590;
            local_594 = (uint)(*local_590 == L'\n');
            local_590 = local_590 + 1;
            local_578 = local_578 + 1;
          }
          if ((local_571 == '\x01') || (local_571 == '\x02')) {
            wVar5 = __putwch_nolock((wchar_t)local_570);
            if (wVar5 != (wchar_t)local_570) goto LAB_1037ad14;
            local_57c = local_57c + 1;
            if (local_594 != 0) {
              local_570 = 0xd;
              wVar5 = __putwch_nolock(L'\r');
              if (wVar5 != (wchar_t)local_570) goto LAB_1037ad14;
              local_57c = local_57c + 1;
              local_584 = local_584 + 1;
            }
          }
        }
      } while (local_578 < _MaxCharCount);
      goto LAB_1037ad1d;
    }
LAB_1037ad27:
    if (local_570 == 0) goto LAB_1037ad4e;
    uVar15 = 5;
    if (local_570 != 5) {
      FUN_10369d25((short)local_570);
      goto LAB_1037ad7f;
    }
    puVar6 = (undefined4 *)FUN_10369cff();
    *puVar6 = 9;
  }
  puVar6 = (undefined4 *)FUN_10369d12();
  *puVar6 = uVar15;
LAB_1037ad7f:
  iVar10 = __security_check_cookie(local_8 ^ (uint)local_51c);
  return iVar10;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __write
// 
// Library: Visual Studio 2005 Release

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_10369d12();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_10600a84)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x38;
      if ((*(byte *)((&DAT_10600aa0)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_10600aa0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_10369cff();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_10369d12();
          *puVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __write_nolock(_FileHandle,_Buf,_MaxCharCount);
        }
        FUN_1037ae67();
        return local_20;
      }
    }
    puVar1 = (undefined4 *)FUN_10369d12();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 9;
    FUN_10369ca0(0,0,0,0,0);
  }
  return -1;
}



void FUN_1037ae67(void)

{
  int unaff_EBP;
  
  FUN_103847df(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __getbuf
// 
// Library: Visual Studio 2005 Release

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_105ff974 = _DAT_105ff974 + 1;
  pcVar1 = (char *)FUN_10001090(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return;
}



// Library Function - Single Match
//  __isatty
// 
// Library: Visual Studio 2005 Release

int __cdecl __isatty(int _FileHandle)

{
  undefined4 *puVar1;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 9;
    return 0;
  }
  if ((_FileHandle < 0) || (DAT_10600a84 <= (uint)_FileHandle)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 9;
    FUN_10369ca0(0,0,0,0,0);
    return 0;
  }
  return *(byte *)((&DAT_10600aa0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x38) & 0x40;
}



// Library Function - Single Match
//  __fileno
// 
// Library: Visual Studio 2005 Release

int __cdecl __fileno(FILE *_File)

{
  undefined4 *puVar1;
  
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return -1;
  }
  return _File->_file;
}



// Library Function - Single Match
//  __wctomb_s_l
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl
__wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  char *lpMultiByteStr;
  size_t _Size;
  errno_t eVar1;
  undefined4 *puVar2;
  errno_t *peVar3;
  int iVar4;
  DWORD DVar5;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _Size = _SizeInBytes;
  lpMultiByteStr = _MbCh;
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
LAB_1037af62:
    eVar1 = 0;
  }
  else {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = -1;
    }
    if (0x7fffffff < _SizeInBytes) {
      puVar2 = (undefined4 *)FUN_10369cff();
      *puVar2 = 0x16;
      FUN_10369ca0(0,0,0,0,0);
      return 0x16;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
    if (*(int *)(local_14[0] + 0x14) == 0) {
      if ((ushort)_WCh < 0x100) {
        if (lpMultiByteStr != (char *)0x0) {
          if (_Size == 0) goto LAB_1037aff2;
          *lpMultiByteStr = (char)_WCh;
        }
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = 1;
        }
LAB_1037b029:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        goto LAB_1037af62;
      }
      if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
        _memset(lpMultiByteStr,0,_Size);
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar4 = WideCharToMultiByte(*(UINT *)(local_14[0] + 4),0,&_WCh,1,lpMultiByteStr,_Size,
                                  (LPCSTR)0x0,(LPBOOL)&_MbCh);
      if (iVar4 == 0) {
        DVar5 = GetLastError();
        if (DVar5 == 0x7a) {
          if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
            _memset(lpMultiByteStr,0,_Size);
          }
LAB_1037aff2:
          puVar2 = (undefined4 *)FUN_10369cff();
          *puVar2 = 0x22;
          FUN_10369ca0(0,0,0,0,0);
          if (local_8 != '\0') {
            *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
          }
          return 0x22;
        }
      }
      else if (_MbCh == (char *)0x0) {
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = iVar4;
        }
        goto LAB_1037b029;
      }
    }
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x2a;
    peVar3 = (errno_t *)FUN_10369cff();
    eVar1 = *peVar3;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return eVar1;
}



// Library Function - Single Match
//  _wctomb_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl _wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  
  eVar1 = __wctomb_s_l(_SizeConverted,_MbCh,_SizeInBytes,_WCh,(_locale_t)0x0);
  return eVar1;
}



// Library Function - Single Match
//  __aulldvrm
// 
// Library: Visual Studio 2005 Release

undefined8 __aulldvrm(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar8 = param_1;
    uVar6 = param_4;
    uVar7 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar7 & 1;
      uVar7 = uVar7 >> 1;
      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  return CONCAT44(uVar4,iVar5);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1037b155(void)

{
  _DAT_105ffa68 = 0;
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  __atodbl_l
//  __atoflt_l
// 
// Library: Visual Studio 2005 Release

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  undefined1 local_2c [4];
  _LocaleUpdate local_28 [8];
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)((&local_14)[1].ld12 + 4);
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  local_18 = FUN_1036d801(&local_14,local_2c,_Str,0,0,0,0,local_28);
  IVar1 = __ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_1037b1b4:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_1037b1f4;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_1037b1e6:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_1037b1f4;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_1037b1e6;
    goto LAB_1037b1b4;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_1037b1f4:
  iVar2 = __security_check_cookie(local_8 ^ (uint)((&local_14)[1].ld12 + 4));
  return iVar2;
}



// Library Function - Multiple Matches With Different Base Names
//  __atodbl_l
//  __atoflt_l
// 
// Library: Visual Studio 2005 Release

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  undefined1 local_2c [4];
  _LocaleUpdate local_28 [8];
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)((&local_14)[1].ld12 + 4);
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  local_18 = FUN_1036d801(&local_14,local_2c,_Str,0,0,0,0,local_28);
  IVar1 = __ld12tof(&local_14,_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_1037b25a:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_1037b29a;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_1037b28c:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_1037b29a;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_1037b28c;
    goto LAB_1037b25a;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_1037b29a:
  iVar2 = __security_check_cookie(local_8 ^ (uint)((&local_14)[1].ld12 + 4));
  return iVar2;
}



// Library Function - Single Match
//  __fptostr
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char cVar5;
  errno_t eVar6;
  char *pcVar7;
  
  pcVar7 = _PtFlt->mantissa;
  if ((_Buf == (char *)0x0) || (_SizeInBytes == 0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    eVar6 = 0x16;
    *puVar1 = 0x16;
  }
  else {
    *_Buf = '\0';
    if (_Digits < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = _Digits;
    }
    if (iVar2 + 1U < _SizeInBytes) {
      *_Buf = '0';
      pcVar3 = _Buf + 1;
      if (0 < _Digits) {
        do {
          cVar5 = *pcVar7;
          if (cVar5 == '\0') {
            cVar5 = '0';
          }
          else {
            pcVar7 = pcVar7 + 1;
          }
          *pcVar3 = cVar5;
          pcVar3 = pcVar3 + 1;
          _Digits = _Digits + -1;
        } while (0 < _Digits);
      }
      *pcVar3 = '\0';
      if ((-1 < _Digits) && ('4' < *pcVar7)) {
        while (pcVar3 = pcVar3 + -1, *pcVar3 == '9') {
          *pcVar3 = '0';
        }
        *pcVar3 = *pcVar3 + '\x01';
      }
      if (*_Buf == '1') {
        _PtFlt->decpt = _PtFlt->decpt + 1;
      }
      else {
        sVar4 = _strlen(_Buf + 1);
        _memmove(_Buf,_Buf + 1,sVar4 + 1);
      }
      return 0;
    }
    puVar1 = (undefined4 *)FUN_10369cff();
    eVar6 = 0x22;
    *puVar1 = 0x22;
  }
  FUN_10369ca0(0,0,0,0,0);
  return eVar6;
}



// Library Function - Single Match
//  ___dtold
// 
// Library: Visual Studio 2005 Release

void ___dtold(uint *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint local_8;
  
  uVar2 = *(ushort *)((int)param_2 + 6) >> 4;
  uVar4 = *(ushort *)((int)param_2 + 6) & 0x8000;
  uVar3 = uVar2 & 0x7ff;
  uVar1 = *param_2;
  local_8 = 0x80000000;
  if ((uVar2 & 0x7ff) == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar1 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      goto LAB_1037b418;
    }
    uVar3 = uVar3 + 0x3c01;
    local_8 = 0;
  }
  else if (uVar3 == 0x7ff) {
    uVar3 = 0x7fff;
  }
  else {
    uVar3 = uVar3 + 0x3c00;
  }
  param_1[1] = uVar1 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
  *param_1 = uVar1 << 0xb;
  while (local_8 == 0) {
    uVar1 = param_1[1];
    uVar3 = uVar3 - 1;
    param_1[1] = uVar1 * 2 | *param_1 >> 0x1f;
    *param_1 = *param_1 * 2;
    local_8 = uVar1 * 2 & 0x80000000;
  }
  uVar4 = uVar4 | uVar3;
LAB_1037b418:
  *(ushort *)(param_1 + 2) = uVar4;
  return;
}



// Library Function - Single Match
//  __fltout2
// 
// Library: Visual Studio 2005 Release

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  int iVar1;
  errno_t eVar2;
  STRFLT p_Var3;
  undefined4 in_stack_ffffffb0;
  undefined2 uVar4;
  short local_30;
  char local_2e;
  char local_2c [24];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 local_8;
  
  uVar4 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10);
  local_8 = DAT_10538340 ^ (uint)(local_2c + 0x28);
  ___dtold(&local_14,&_Dbl);
  iVar1 = FUN_103848c3(local_14,uStack_10,CONCAT22(uVar4,uStack_c),0x11,0,&local_30);
  _Flt->flag = iVar1;
  _Flt->sign = (int)local_2e;
  _Flt->decpt = (int)local_30;
  eVar2 = _strcpy_s(_ResultStr,_SizeInBytes,local_2c);
  if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  _Flt->mantissa = _ResultStr;
  p_Var3 = (STRFLT)__security_check_cookie(local_8 ^ (uint)(local_2c + 0x28));
  return p_Var3;
}



// Library Function - Single Match
//  __alldvrm
// 
// Library: Visual Studio 2005 Release

undefined8 __alldvrm(uint param_1,uint param_2,uint param_3,uint param_4)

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
//  __aullshr
// 
// Library: Visual Studio 2005 Release

ulonglong __fastcall __aullshr(byte param_1,uint param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 >> (param_1 & 0x1f),
                    in_EAX >> (param_1 & 0x1f) | param_2 << 0x20 - (param_1 & 0x1f));
  }
  return (ulonglong)(param_2 >> (param_1 & 0x1f));
}



// Library Function - Single Match
//  public: void __thiscall HeapManager::Destructor(void)
// 
// Library: Visual Studio 2005 Release

void __thiscall HeapManager::Destructor(HeapManager *this)

{
  if (*(int *)(this + 4) != 0) {
    while (*(int *)(this + 0xc) = *(int *)(this + 8), *(int *)(this + 8) != 0) {
      *(undefined4 *)(this + 8) = **(undefined4 **)(this + 0xc);
      (**(code **)(this + 4))(*(undefined4 *)(this + 0xc));
    }
  }
  return;
}



// Library Function - Single Match
//  private: static int __cdecl UnDecorator::getNumberOfDimensions(void)
// 
// Library: Visual Studio 2005 Release

int __cdecl UnDecorator::getNumberOfDimensions(void)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *DAT_105ff9a4;
  if (cVar2 != '\0') {
    if (('/' < cVar2) && (cVar2 < ':')) {
      DAT_105ff9a4 = DAT_105ff9a4 + 1;
      return cVar2 + -0x2f;
    }
    iVar1 = 0;
LAB_1037b62a:
    if (cVar2 == '@') {
      cVar2 = *DAT_105ff9a4;
      DAT_105ff9a4 = DAT_105ff9a4 + 1;
      if (cVar2 != '@') {
LAB_1037b63d:
        iVar1 = -1;
      }
      return iVar1;
    }
    if (cVar2 != '\0') {
      if ((cVar2 < 'A') || ('P' < cVar2)) goto LAB_1037b63d;
      DAT_105ff9a4 = DAT_105ff9a4 + 1;
      iVar1 = iVar1 * 0x10 + -0x41 + (int)cVar2;
      cVar2 = *DAT_105ff9a4;
      goto LAB_1037b62a;
    }
  }
  return 0;
}



// WARNING: Removing unreachable block (ram,0x1037b9eb)
// WARNING: Removing unreachable block (ram,0x1037b88b)
// WARNING: Removing unreachable block (ram,0x1037ba00)
// WARNING: Removing unreachable block (ram,0x1037b9b1)
// WARNING: Removing unreachable block (ram,0x1037b977)
// WARNING: Removing unreachable block (ram,0x1037b98c)
// WARNING: Removing unreachable block (ram,0x1037b9c6)
// Library Function - Single Match
//  private: static int __cdecl UnDecorator::getTypeEncoding(void)
// 
// Library: Visual Studio 2005 Release

int __cdecl UnDecorator::getTypeEncoding(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  
  do {
    uVar3 = 0;
    if (*DAT_105ff9a4 == '_') {
      DAT_105ff9a4 = DAT_105ff9a4 + 1;
      uVar3 = 0x4000;
    }
    cVar1 = *DAT_105ff9a4;
    if (('@' < cVar1) && (cVar1 < '[')) {
      uVar7 = (int)*DAT_105ff9a4 - 0x41;
      DAT_105ff9a4 = DAT_105ff9a4 + 1;
      if ((uVar7 & 1) == 0) {
        uVar3 = uVar3 | 0x8000;
      }
      else {
        uVar3 = uVar3 | 0xa000;
      }
      if (0x17 < (int)uVar7) {
        return uVar3;
      }
      if ((uVar3 & 0x8000) == 0) {
        uVar3 = uVar3 & 0xffff9fff;
      }
      else {
        uVar3 = uVar3 | 0x800;
      }
      uVar6 = uVar7 & 0x18;
      if (uVar6 == 0) {
        if ((uVar3 & 0x8000) == 0) {
          uVar3 = uVar3 | 0x800;
        }
        else {
          uVar3 = uVar3 | 0x40;
        }
      }
      else if (uVar6 == 8) {
        if ((uVar3 & 0x8000) == 0) {
          uVar3 = uVar3 & 0xfffff7ff | 0x1000;
        }
        else {
          uVar3 = uVar3 | 0x80;
        }
      }
      else {
        if (uVar6 != 0x10) {
          return 0xffff;
        }
        if ((uVar3 & 0x8000) == 0) {
          uVar3 = uVar3 & 0xffffe7ff;
        }
      }
      uVar7 = uVar7 & 6;
      if (uVar7 == 0) {
        return uVar3;
      }
      if (uVar7 == 2) {
        if ((uVar3 & 0x8000) == 0) {
          return uVar3 & 0xffff9fff;
        }
        return uVar3 | 0x200;
      }
      if (uVar7 == 4) {
        return uVar3 | 0x100;
      }
      if (uVar7 == 6) {
        return uVar3 | 0x400;
      }
      return 0xffff;
    }
    if (cVar1 != '$') {
      cVar1 = *DAT_105ff9a4;
      if ((cVar1 < '0') || ('8' < cVar1)) {
        if (cVar1 == '9') {
          DAT_105ff9a4 = DAT_105ff9a4 + 1;
          return 0xfffd;
        }
        return (cVar1 != '\0') + 0xfffe;
      }
      DAT_105ff9a4 = DAT_105ff9a4 + 1;
      switch(cVar1) {
      case '0':
        return 0x800;
      case '1':
        return 0x1000;
      case '2':
        return 0;
      case '3':
        return 0x4000;
      case '4':
        return 0x2000;
      case '5':
        return 0x6000;
      case '6':
        return 0x6800;
      case '7':
        return 0x7000;
      case '8':
        return 0x7800;
      default:
        return 0xffff;
      }
    }
    bVar2 = false;
    pcVar4 = DAT_105ff9a4 + 1;
    cVar1 = *pcVar4;
    if ('B' < cVar1) {
      if (cVar1 == 'C') {
        uVar3 = 0x7c00;
      }
      else if (cVar1 == 'D') {
        uVar3 = uVar3 | 0x9100;
      }
      else if (cVar1 == 'E') {
        uVar3 = uVar3 | 0x9200;
      }
      else {
        if (cVar1 != 'R') {
          DAT_105ff9a4 = pcVar4;
          return 0xffff;
        }
        DAT_105ff9a4 = DAT_105ff9a4 + 2;
        bVar2 = true;
LAB_1037b86a:
        if (bVar2) {
          uVar3 = uVar3 | 0x8e00;
        }
        else {
          uVar3 = uVar3 | 0x8d00;
        }
        if (((int)*DAT_105ff9a4 - 0x30U & 1) != 0) {
          uVar3 = uVar3 | 0x2000;
        }
        uVar7 = (int)*DAT_105ff9a4 - 0x30U & 6;
        pcVar4 = DAT_105ff9a4;
        if (uVar7 == 0) {
          if ((uVar3 & 0x8000) == 0) {
            uVar3 = uVar3 | 0x800;
          }
          else {
            uVar3 = uVar3 | 0x40;
          }
        }
        else if (uVar7 == 2) {
          if ((uVar3 & 0x8000) == 0) {
            uVar3 = uVar3 & 0xfffff7ff | 0x1000;
          }
          else {
            uVar3 = uVar3 | 0x80;
          }
        }
        else {
          if (uVar7 != 4) {
            return 0xffff;
          }
          if ((uVar3 & 0x8000) == 0) {
            uVar3 = uVar3 & 0xffffe7ff;
          }
        }
      }
      goto switchD_1037b6c8_caseD_47;
    }
    if (cVar1 == 'B') {
      uVar3 = uVar3 | 0x9800;
      goto switchD_1037b6c8_caseD_47;
    }
    if (cVar1 == '\0') {
      uVar3 = 0xfffe;
      goto switchD_1037b6c8_caseD_47;
    }
    if (cVar1 != '$') {
      if (cVar1 < '0') {
        DAT_105ff9a4 = pcVar4;
        return 0xffff;
      }
      DAT_105ff9a4 = pcVar4;
      if (cVar1 < '6') goto LAB_1037b86a;
      if (cVar1 != 'A') {
        return 0xffff;
      }
      uVar3 = uVar3 | 0x9000;
switchD_1037b6c8_caseD_47:
      DAT_105ff9a4 = pcVar4 + 1;
      return uVar3;
    }
    pcVar5 = pcVar4;
    if (DAT_105ff9a4[2] == 'P') {
      pcVar5 = DAT_105ff9a4 + 2;
    }
    pcVar4 = pcVar5 + 1;
    switch(pcVar5[1]) {
    case 'F':
    case 'H':
    case 'L':
    case 'M':
    case 'Q':
      DAT_105ff9a4 = pcVar5 + 2;
      break;
    default:
      goto switchD_1037b6c8_caseD_47;
    case 'J':
    case 'N':
    case 'O':
      pcVar4 = pcVar5 + 2;
      cVar1 = *pcVar4;
      if (('/' < cVar1) && (cVar1 < ':')) {
        DAT_105ff9a4 = pcVar5 + cVar1 + -0x2d;
        uVar3 = getTypeEncoding();
        return uVar3 | 0x10000;
      }
      uVar3 = 0xffff;
      goto switchD_1037b6c8_caseD_47;
    }
  } while( true );
}



// Library Function - Single Match
//  public: static char const * __cdecl UnDecorator::UScore(enum Tokens)
// 
// Library: Visual Studio 2005 Release

char * __cdecl UnDecorator::UScore(Tokens param_1)

{
  char *pcVar1;
  
  pcVar1 = (&PTR_s___based__104d3760)[param_1];
  if ((~DAT_105ff9b4 & 1) == 0) {
    pcVar1 = pcVar1 + 2;
  }
  return pcVar1;
}



// Library Function - Single Match
//  public: void * __thiscall HeapManager::getMemory(unsigned int,int)
// 
// Library: Visual Studio 2005 Release

void * __thiscall HeapManager::getMemory(HeapManager *this,uint param_1,int param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = param_1 + 7 & 0xfffffff8;
  if (param_2 != 0) {
    pvVar1 = (void *)(**(code **)this)(uVar3);
    return pvVar1;
  }
  if (uVar3 == 0) {
    uVar3 = 8;
  }
  if (*(uint *)(this + 0x10) < uVar3) {
    if (uVar3 < 0x1001) {
      puVar2 = getMemory((HeapManager *)&DAT_105ff984,0x1004,1);
