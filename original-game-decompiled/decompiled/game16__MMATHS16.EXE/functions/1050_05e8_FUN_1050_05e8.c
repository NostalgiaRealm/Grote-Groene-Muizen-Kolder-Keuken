
/* ==== FUN_1050_05e8 @ 1050:05e8 ==== 
 * signature: undefined __stdcall16far FUN_1050_05e8(void)
 * body: 1050:05e8-1050:061b
 */

undefined2 __stdcall16far FUN_1050_05e8(int param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  if (*(char *)(param_2 + 0xe) == param_1) {
    return 1;
  }
  uVar1 = FUN_1150_0000(0,param_1,param_1 >> 0xf,0x1a,param_2,param_3);
  return uVar1;
}


