
/* ==== FUN_14f8_2516 @ 14f8:2516 ==== 
 * signature: undefined __stdcall16far FUN_14f8_2516(void)
 * body: 14f8:2516-14f8:2558;14f8:255a-14f8:25ac
 */

uint __stdcall16far FUN_14f8_2516(uint param_1,int param_2,undefined2 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  if (DAT_1610_2e32 == '\0') {
    uVar3 = FUN_10e8_16da(param_2 + 0x18,param_3,
                          CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(param_2 + 4) >> 0x10)
                                   ,(int)*(undefined4 *)*(undefined4 *)(param_2 + 4) +
                                    *(int *)(param_2 + 8)));
    if (uVar3 == param_1) {
      uVar3 = *(uint *)(param_2 + 0x18);
      if ((long)(int)uVar3 <= *(long *)(param_2 + 0x10)) {
        puVar1 = (uint *)(param_2 + 0x10);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - uVar3;
        *(int *)(param_2 + 0x12) =
             (*(int *)(param_2 + 0x12) - ((int)uVar3 >> 0xf)) - (uint)(uVar2 < uVar3);
        lVar4 = (long)*(int *)(param_2 + 0x18);
        *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + lVar4;
        goto LAB_14f8_2552;
      }
    }
  }
  else {
    uVar3 = (uint)*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 4) + *(int *)(param_2 + 8)
                           );
    lVar4 = 0;
    if (uVar3 == param_1) {
      *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 1;
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -1;
LAB_14f8_2552:
      return (uint)CONCAT31((int3)((ulong)lVar4 >> 8),1);
    }
  }
  return uVar3 & 0xff00;
}


