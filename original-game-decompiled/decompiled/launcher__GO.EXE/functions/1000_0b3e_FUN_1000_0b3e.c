
/* ==== FUN_1000_0b3e @ 1000:0b3e ==== 
 * signature: undefined __stdcall16near FUN_1000_0b3e(void)
 * body: 1000:0b3e-1000:0fd9
 */

undefined2 FUN_1000_0b3e(undefined2 param_1,char *param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar5;
  char *pcVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 local_314 [256];
  undefined1 local_214 [256];
  char local_114 [128];
  char local_94 [128];
  char *local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  local_12 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar2 = (char *)param_2;
  if ((*param_2 == '/') && ((pcVar2[1] == 'S' || (pcVar2[1] == 's')))) {
    DAT_1008_03ba = 1;
  }
  GETMODULEFILENAME(unaff_CS,0x100,local_214,unaff_SS);
  local_6._2_2_ = local_12;
  for (pcVar3 = pcVar2; (*pcVar3 != '\0' && (*pcVar3 != '\x7f')); pcVar3 = pcVar3 + 1) {
  }
  local_14 = pcVar2;
  local_6._0_2_ = pcVar2;
  if (*pcVar3 != '\0') {
    uVar4 = 0;
    *pcVar3 = '\0';
    while ((pcVar2 = pcVar3 + 1, *pcVar2 != '\0' && (*pcVar2 != ' '))) {
      uVar4 = ((int)*pcVar2 + uVar4 * 10) - 0x30;
      pcVar3 = pcVar2;
    }
    bVar5 = CARRY2(DAT_1008_0010,uVar4);
    DAT_1008_0010 = DAT_1008_0010 + uVar4;
    DAT_1008_0012 = DAT_1008_0012 + ((int)uVar4 >> 0xf) + (uint)bVar5;
    LSTRCPY(0x1020,pcVar3 + 2,local_12,local_214);
  }
  DAT_1008_03ae = _LOPEN(0x1020,0,local_214);
  if (DAT_1008_03ae < 0) {
LAB_1000_0bf9:
    FUN_1000_14b4();
    return 0;
  }
  FUN_1000_1610();
  DAT_1008_03a6 = DAT_1008_0010;
  DAT_1008_03a8 = DAT_1008_0012;
  DAT_1008_039e = DAT_1008_0010;
  DAT_1008_03a0 = DAT_1008_0012;
  _LLSEEK(0x1020,0,DAT_1008_0010,DAT_1008_0012);
  _LREAD(0x1020,1,&local_7,unaff_SS);
  if (local_7 != '\0') {
    _LREAD(0x1020,local_7,local_314,unaff_SS);
    _LREAD(0x1020,4,&local_6,unaff_SS);
    iVar1 = _LOPEN(0x1020,0,local_314);
    if (iVar1 < 0) {
      local_314[0] = 0;
    }
    else {
      iVar12 = iVar1;
      pcVar6 = (char *)_LLSEEK(0x1020,2,0,0);
      if (pcVar6 != (char *)CONCAT22(local_6._2_2_,(char *)local_6)) {
        local_314[0] = 0;
      }
      _LCLOSE(0x1020,iVar1,iVar12);
    }
  }
  iVar14 = DAT_1008_03ae;
  _LREAD(0x1020,4,0x3bc,0x1008);
  iVar13 = DAT_1008_03ae;
  _LREAD(0x1020,0xc,0x38a,0x1008);
  iVar12 = DAT_1008_03ae;
  _LREAD(0x1020,8,0x3fc,0x1008);
  iVar1 = DAT_1008_03ae;
  _LREAD(0x1020,0x38,0x3c4,0x1008);
  if ((DAT_1008_03bd & 0x10) != 0) {
    DAT_1008_03c0 = 1;
  }
  if ((((DAT_1008_03bc & 0x80) != 0) && (DAT_1008_03ba == 0)) && ((DAT_1008_03bc & 3) != 2)) {
    FUN_1000_14cc(iVar1,iVar12,iVar13,iVar14);
  }
  if ((param_3 == 0) && (iVar1 = FUN_1000_0fda(param_4), iVar1 == 0)) {
    return 0;
  }
  iVar1 = FUN_1000_1042(param_4,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_1008_039a = DAT_1008_0374;
  DAT_1008_039c = param_4;
  if (DAT_1008_03fa != 0 || DAT_1008_03f8 != 0) {
    local_6 = (char *)_LLSEEK(0x1020,1,0,0);
    local_c = _LLSEEK(0x1020,2,0,0);
    _LLSEEK(0x1020,0,local_6);
    if (local_c != CONCAT22(DAT_1008_03fa,DAT_1008_03f8)) goto LAB_1000_0bf9;
  }
  uVar11 = 0x1000;
  uVar7 = MAKEPROCINSTANCE(0x1020,param_4,0x26fc);
  DAT_1008_0410 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_040e = (undefined2)uVar7;
  uVar10 = 0x1000;
  uVar7 = MAKEPROCINSTANCE(0x1020,param_4,0x29dc);
  DAT_1008_0414 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_0412 = (undefined2)uVar7;
  uVar9 = 2;
  DAT_1008_0404 =
       GLOBALALLOC(0x1020,DAT_1008_03c4 + 1,DAT_1008_03c6 + (uint)(0xfffe < DAT_1008_03c4));
  uVar7 = GLOBALLOCK(0x1020,DAT_1008_0404,uVar9,uVar10,uVar11);
  DAT_1008_0408 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_0406 = (undefined2)uVar7;
  DAT_1008_0436 = 0x28d0;
  DAT_1008_0438 = 0x1000;
  uVar9 = 0x1000;
  DAT_1008_040a = DAT_1008_0406;
  DAT_1008_040c = DAT_1008_0408;
  pcVar2 = DAT_1008_03ca;
  FUN_1000_26fc(0,0,DAT_1008_03c8,DAT_1008_03ca,0,0,DAT_1008_03ae);
  DAT_1008_040c = 0;
  DAT_1008_040a = 0;
  if (local_7 == '\0') {
    FUN_1000_144a(local_314);
    uVar9 = _LCREAT(0x1000,0,local_314);
    _LCLOSE(0x1020,uVar9);
    pcVar2 = (char *)_LOPEN(0x1020,2,local_314);
    if ((int)pcVar2 < 0) goto LAB_1000_0bf9;
    FUN_1000_26fc(0,0,DAT_1008_03cc,DAT_1008_03ce,pcVar2,(int)pcVar2 >> 0xf,DAT_1008_03ae);
    uVar9 = 0x1020;
    _LCLOSE(0x1000,pcVar2);
  }
  local_10 = 1;
  local_e = 0;
  local_94[0] = '\0';
  if (DAT_1008_03b2 == '\0') {
    pcVar2 = (char *)LOADLIBRARY(uVar9,local_314);
    uVar7 = CONCAT22(DAT_1008_0442,DAT_1008_0440);
    if ((char *)0x1f < pcVar2) {
      pcVar8 = (code *)GETPROCADDRESS(0x1020,0x28fa,0x1000);
      DAT_1008_043e = (int)((ulong)pcVar8 >> 0x10);
      DAT_1008_043c = (code *)pcVar8;
      uVar7 = GETPROCADDRESS(0x1020,0x2904,0x1000);
      DAT_1008_0426 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0424 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x2912,0x1000);
      DAT_1008_0398 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0396 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x2922,0x1000);
      DAT_1008_0372 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0370 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x292e,0x1000);
      DAT_1008_0438 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0436 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x2938,0x1000);
    }
    DAT_1008_0442 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1008_0440 = (undefined2)uVar7;
    local_6._0_2_ = pcVar2;
    if (DAT_1008_043e == 0 && DAT_1008_043c == (code *)0x0) {
      if (local_7 == '\0') {
        uVar10 = 0x298c;
      }
      else {
        uVar10 = 0x294a;
      }
      local_6._2_2_ = 0x1000;
      uVar9 = 0x1020;
      pcVar2 = DAT_1008_0374;
      MESSAGEBOX(0x1020,0,0x2942,0x1000,uVar10,0x1000);
    }
    else {
      local_6._2_2_ = (*DAT_1008_043c)(0x1020,local_114);
      uVar9 = 0x1020;
      pcVar2 = (char *)local_6;
      FREELIBRARY(0x1020,(char *)local_6);
    }
  }
  else {
    FUN_1000_14b4();
  }
  FUN_1000_16d2(pcVar2);
  if (local_7 == '\0') {
    FUN_1000_0826(local_314);
  }
  uVar10 = uVar9;
  if (DAT_1008_043a != 0) {
    uVar10 = 0x1020;
    DELETEOBJECT(uVar9,DAT_1008_043a);
  }
  if ((local_10 != 1) || (uVar9 = uVar10, pcVar6 = local_6, local_e != 0)) {
    uVar9 = 0x1020;
    EXITWINDOWS(uVar10,0,local_10);
    pcVar6 = local_6;
  }
  local_6._2_2_ = (undefined2)((ulong)pcVar6 >> 0x10);
  if (local_94[0] != '\0') {
    local_6 = pcVar6;
    if (local_114[0] == '\0') {
      WINEXEC(uVar9,5,local_94);
      return local_6._2_2_;
    }
    EXITWINDOWSEXEC(uVar9,local_114,unaff_SS,local_94);
    return local_6._2_2_;
  }
  return local_6._2_2_;
}


