
/* ==== FUN_15f8_03b0 @ 15f8:03b0 ==== 
 * signature: undefined __stdcall16near FUN_15f8_03b0(void)
 * body: 15f8:03b0-15f8:0422
 */

void FUN_15f8_03b0(uint param_1,byte param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 8) + (param_1 & 0xff);
  if (((char)(CARRY2(param_1 >> 8,param_1 & 0xff) + CARRY2(uVar1,(uint)param_2)) == '\0') &&
     (uVar1 + param_2 < 0x181)) {
    *(byte *)*(undefined4 *)(param_3 + 0x52) =
         *(byte *)*(undefined4 *)(param_3 + 0x52) | *(byte *)(*(int *)(param_3 + 0x56) + 0x9aa);
  }
  else {
    *(byte *)*(undefined4 *)(param_3 + 0x52) =
         *(byte *)*(undefined4 *)(param_3 + 0x52) & ~*(byte *)(*(int *)(param_3 + 0x56) + 0x9aa);
  }
  *(int *)(param_3 + 0x56) = *(int *)(param_3 + 0x56) + 1;
  if (*(int *)(param_3 + 0x56) == 8) {
    *(undefined2 *)(param_3 + 0x56) = 0;
    *(int *)(param_3 + 0x52) = *(int *)(param_3 + 0x52) + 1;
  }
  return;
}


