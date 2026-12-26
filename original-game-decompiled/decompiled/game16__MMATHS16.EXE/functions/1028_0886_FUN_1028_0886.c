
/* ==== FUN_1028_0886 @ 1028:0886 ==== 
 * signature: undefined __stdcall16far FUN_1028_0886(void)
 * body: 1028:0886-1028:08bc;1028:08be-1028:0946
 */

undefined4 __stdcall16far FUN_1028_0886(int param_1,long param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    param_1 = FUN_1028_0000();
  }
  if (((int)param_2 == -1) && (param_2._2_2_ < 1)) {
    if (param_2._2_2_ == 0) {
      uVar4 = FUN_1040_0460();
    }
    else {
      uVar4 = 0;
      if (param_2 < 0) {
        uVar4 = FUN_10f8_005a(0xffff,param_2._2_2_,param_1);
      }
    }
  }
  else {
    uVar4 = 0;
    if (0 < (int)param_2) {
      uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
      uVar4 = 0;
      if (((((int)param_2 <= *(int *)(iVar2 + 8)) && (uVar4 = 0, 0 < param_2._2_2_)) &&
          (uVar4 = 0,
          param_2._2_2_ <=
          *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_2 * 0x18 + iVar2 + 8) * 0x166 + 0xe)))
         && (cVar1 = FUN_10c0_0000((int)param_2,param_2._2_2_), uVar4 = 0, cVar1 != '\0')) {
        uVar4 = FUN_1010_0122(param_2);
        uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
        iVar2 = (int)uVar4;
        uVar4 = 0;
        if (*(char *)(iVar2 + 0xe) == '\x04') {
          uVar4 = CONCAT22(*(undefined2 *)(iVar2 + 0x16),*(undefined2 *)(iVar2 + 0x14));
        }
      }
    }
  }
  return uVar4;
}


