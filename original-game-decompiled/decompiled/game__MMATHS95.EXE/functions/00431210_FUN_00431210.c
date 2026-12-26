
/* ==== FUN_00431210 @ 00431210 ==== 
 * signature: short __stdcall FUN_00431210(uint * param_1)
 * body: 00431210-004312f0
 */

short FUN_00431210(uint *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  short local_2;
  
  do {
    sVar5 = 1;
    local_2 = 0;
    if (0 < *(short *)(*(int *)*param_1 + 8)) {
      do {
        if ((((*(char *)(*(int *)*DAT_005125f0 + 0x10 + sVar5 * 0x18) != '\0') &&
             (iVar4 = (int)*(short *)(*(int *)*param_1 + 8 + sVar5 * 0x18),
             iVar1 = *DAT_0051a670 + -0x152 + iVar4 * 0x166,
             *(char *)(*DAT_0051a670 + 0x12 + iVar4 * 0x166) != '\0')) &&
            (*(int *)(iVar1 + 0xc) == 0)) &&
           ((((uVar3 = FUN_004294b0((int *)(iVar1 + 0x1a)), (char)uVar3 == '\0' ||
              (*(short *)(iVar1 + 0x22) != 0)) || (*(int *)(iVar1 + 0x148) != -1)) &&
            ((sVar2 = FUN_00442b60(sVar5,0x400,param_1,*(int *)(iVar1 + 0x148)), sVar2 != 0 &&
             (sVar2 != -0x2b)))))) {
          return sVar2;
        }
        sVar2 = FUN_0042c480(param_1,sVar5,&local_2);
        if (sVar2 != 0) {
          return sVar2;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 <= *(short *)(*(int *)*param_1 + 8));
    }
    if (local_2 < 1) {
      return 0;
    }
  } while( true );
}


