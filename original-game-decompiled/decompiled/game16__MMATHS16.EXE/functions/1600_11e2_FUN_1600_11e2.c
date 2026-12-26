
/* ==== FUN_1600_11e2 @ 1600:11e2 ==== 
 * signature: undefined __stdcall16far FUN_1600_11e2(void)
 * body: 1600:11e2-1600:1298;1600:129a-1600:12dc;1600:12de-1600:12e7
 */

undefined2 __stdcall16far FUN_1600_11e2(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_c;
  
  iVar3 = param_1 * 2;
  if ((*(int *)(iVar3 + 0x6108) == -1) || (iVar7 = param_1 * 4, *(long *)(iVar7 + 0x6288) == 0)) {
    uVar5 = 0xffcd;
  }
  else {
    uVar4 = FUN_1600_11ba();
    if ((uVar4 == 0xffff) || ((uVar4 & 1) != 0)) {
      FUN_1600_12e8(param_1,0);
      uVar1 = *(undefined2 *)(iVar3 + 0x6388);
      uVar2 = *(undefined4 *)(iVar7 + 0x6288);
      uVar5 = *(undefined2 *)0x1e3a;
      *(byte *)(iVar3 + 0x6388) = *(byte *)(iVar3 + 0x6388) | 2;
      iVar6 = OPENFILE(unaff_CS,*(uint *)(iVar3 + 0x6388) | 0x8000,uVar2);
      if (iVar6 == -1) {
        *(undefined2 *)(iVar3 + 0x6388) = uVar1;
        FUN_1600_12e8();
        return 0xffc3;
      }
      *(int *)(iVar3 + 0x6108) = iVar6;
      plVar8 = (long *)(iVar7 + 0x6188);
      uVar5 = *(undefined2 *)&DAT_1610_1e38;
      local_c = (long *)CONCAT22(uVar5,plVar8);
      if (*plVar8 != -1) {
        _LLSEEK((uint *)&UINT_1610_1740,0,*plVar8);
        *local_c = -1;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}


