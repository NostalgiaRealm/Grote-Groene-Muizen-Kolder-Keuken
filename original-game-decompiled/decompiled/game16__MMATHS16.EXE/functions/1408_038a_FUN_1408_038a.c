
/* ==== FUN_1408_038a @ 1408:038a ==== 
 * signature: undefined __stdcall16far FUN_1408_038a(void)
 * body: 1408:038a-1408:03d6;1408:03d8-1408:0470
 */

void __stdcall16far FUN_1408_038a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_11c8_0454(param_1[1]);
  uVar1 = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)(param_1 + 2) = 0xd;
  FUN_1408_0a48(param_1,param_2);
  *(undefined2 *)(param_1 + 2) = uVar1;
  if (*(long *)((int)*param_1 + 0x18) == 0) {
    if (*(long *)((int)*param_1 + 0x28) != 0) {
      FUN_1068_0546(1,CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 0x28));
    }
  }
  else {
    FUN_1450_31e6(*(undefined4 *)((int)*param_1 + 0x18));
  }
  if (*(long *)((int)*param_1 + 0x18) != 0) {
    FUN_1450_2cd2(*(undefined4 *)((int)*param_1 + 0x18));
    *(undefined4 *)((int)*param_1 + 0x18) = 0;
  }
  if (*(long *)((int)*param_1 + 0x1c) != 0) {
    FUN_1450_2a10(*(undefined4 *)((int)*param_1 + 0x1c));
    *(undefined4 *)((int)*param_1 + 0x1c) = 0;
  }
  *(undefined4 *)((int)*param_1 + 0x14) = 0;
  FUN_1050_248e(param_1,param_2);
  return;
}


