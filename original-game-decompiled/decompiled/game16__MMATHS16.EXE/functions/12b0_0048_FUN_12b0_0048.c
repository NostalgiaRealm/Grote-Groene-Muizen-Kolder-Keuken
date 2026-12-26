
/* ==== FUN_12b0_0048 @ 12b0:0048 ==== 
 * signature: undefined __stdcall16far FUN_12b0_0048(void)
 * body: 12b0:0048-12b0:00ce
 */

undefined4 __stdcall16far FUN_12b0_0048(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x1610;
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0;
  uVar4 = FUN_1208_0200(param_2);
  uVar4 = FUN_1200_05e0(0,param_1,0,0x30000,uVar4);
  uVar2 = (uint)((ulong)uVar4 >> 0x10);
  uVar1 = (uint)uVar4;
  uVar3 = uVar2 | uVar1;
  if (uVar3 != 0) {
    if (*(long *)(uVar1 + 8) == 0) {
      uVar5 = FUN_10d8_0f86(uVar5);
      *(undefined2 *)(uVar1 + 8) = uVar5;
      *(uint *)(uVar1 + 10) = uVar3;
    }
    if (*(char *)*(undefined4 *)0x29c8 != '\0') {
      FUN_1208_0000(uVar4,param_2);
    }
    return CONCAT22(*(undefined2 *)(uVar1 + 10),*(undefined2 *)(uVar1 + 8));
  }
  return 0;
}


