
/* ==== FUN_004e8d20 @ 004e8d20 ==== 
 * signature: undefined __stdcall FUN_004e8d20(undefined4 param_1, uint * param_2)
 * body: 004e8d20-004e8d45
 */

void FUN_004e8d20(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (uint *)0x0) {
    FUN_004de730((int *)param_2);
    uVar1 = FUN_0040ee90(param_2);
    if ((char)uVar1 == '\0') {
      *(uint *)(*param_2 + 0x26) = *(uint *)(*param_2 + 0x26) | 0x80;
    }
  }
  return;
}


