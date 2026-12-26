
/* ==== FUN_004654a0 @ 004654a0 ==== 
 * signature: int __stdcall FUN_004654a0(void)
 * body: 004654a0-00465746
 */

int FUN_004654a0(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  UINT uMode;
  HMODULE pHVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int *piVar10;
  uint local_124;
  int local_120;
  undefined4 local_11c [2];
  CHAR local_114 [276];
  
  local_120 = 0;
  if (DAT_005124ac == (int *)0x0) {
    DAT_005124ac = (int *)FUN_00429030(0x936,2);
  }
  else {
    piVar10 = DAT_005124ac;
    for (iVar7 = 0x24d; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar10 = 0;
      piVar10 = piVar10 + 1;
    }
    *(undefined2 *)piVar10 = 0;
  }
  *(undefined2 *)(DAT_005124ac + 1) = 0;
  FUN_00465310((undefined2 *)local_11c);
  FUN_00465920();
  local_124 = 1;
  uMode = SetErrorMode(0x8001);
  pHVar5 = LoadLibraryA(local_114);
  *(HMODULE *)((int)DAT_005124ac + 0x7f6) = pHVar5;
  SetErrorMode(uMode);
  if (*(int *)((int)DAT_005124ac + 0x7f6) == 0) {
    *(int *)((int)DAT_005124ac + 0x7f6) = 0;
    local_124 = 0;
  }
  else {
    FUN_004afa50();
    iVar7 = (*DAT_005124bc)();
    iVar6 = FUN_00508dc0();
    if (iVar7 == iVar6) {
      sVar2 = (*DAT_005124f0)();
      sVar3 = FUN_00508db0();
      if (sVar2 < sVar3) goto LAB_0046563f;
      sVar2 = (*DAT_005124f0)();
      if (199 < sVar2) goto LAB_0046563f;
    }
  }
  while( true ) {
    (*DAT_005124f4)(DAT_00514350);
    iVar7 = (*DAT_005124d0)();
    *DAT_005124ac = iVar7;
    if (*DAT_005124ac != 0) break;
LAB_0046563f:
    if (*(HMODULE *)((int)DAT_005124ac + 0x7f6) != (HMODULE)0x0) {
      FreeLibrary(*(HMODULE *)((int)DAT_005124ac + 0x7f6));
      *(undefined4 *)((int)DAT_005124ac + 0x7f6) = 0;
    }
    if (local_124 == 0) {
      FUN_00465800();
      *(undefined2 *)(DAT_005124ac + 1) = 0;
      FUN_004652f0((int)DAT_005124ac,local_11c);
      goto LAB_0046569d;
    }
    local_124 = 0;
    FUN_00465920();
  }
  (*DAT_005124fc)(*DAT_005124ac,1);
  FUN_004652f0((int)DAT_005124ac,&local_124);
  uVar4 = (*DAT_005124e4)(*DAT_005124ac);
  local_124 = local_124 & 0xffff0000;
  *(undefined2 *)(DAT_005124ac + 1) = uVar4;
  if ((short)DAT_005124ac[1] != 0) {
    do {
      psVar1 = (short *)((local_124 & 0xffff) * 0xfe + 6 + (int)DAT_005124ac);
      *psVar1 = (short)local_124;
      psVar1[1] = 0;
      uVar8 = (short)local_124 + 1;
      local_124 = CONCAT22(local_124._2_2_,uVar8);
      psVar1[2] = 0;
      psVar1[3] = 0;
      psVar1[4] = 0;
      psVar1[5] = 0;
      psVar1[0x1c] = -1;
    } while (uVar8 < *(ushort *)(DAT_005124ac + 1));
  }
LAB_0046569d:
  uVar9 = 0;
  *(undefined2 *)((int)DAT_005124ac + 0x92a) = 0xffff;
  *(undefined4 *)((int)DAT_005124ac + 0x7fa) = 0;
  *(undefined4 *)((int)DAT_005124ac + 0x7fe) = 0;
  if ((*(short *)((int)DAT_005124ac + 0x80e) != 0) && ((short)DAT_005124ac[1] != 0)) {
    do {
      iVar7 = FUN_00459640(0,uVar9);
      if (iVar7 == 0) goto LAB_0046572d;
      uVar8 = (short)uVar9 + 1;
      uVar9 = (uint)uVar8;
    } while (uVar8 < *(ushort *)(DAT_005124ac + 1));
  }
  DAT_005124ac[0x201] = (int)FUN_004af830;
  if ((DAT_005124ac[0x201] != 0) &&
     (*(code **)((int)DAT_005124ac + 0x80a) = FUN_0043a1f0, *(int *)((int)DAT_005124ac + 0x80a) != 0
     )) {
    local_120 = 1;
  }
LAB_0046572d:
  if (local_120 == 0) {
    FUN_00465750();
  }
  return local_120;
}


