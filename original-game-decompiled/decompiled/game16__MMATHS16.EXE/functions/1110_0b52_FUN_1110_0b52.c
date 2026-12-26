
/* ==== FUN_1110_0b52 @ 1110:0b52 ==== 
 * signature: undefined __stdcall16far FUN_1110_0b52(void)
 * body: 1110:0b52-1110:0ba3
 */

void __stdcall16far
FUN_1110_0b52(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,int param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  FUN_1110_0aa4(param_1,param_4,param_5);
  if (*(long *)(param_4 + 0x10) == 0) {
    *param_2 = *(undefined2 *)(param_4 + 4);
    uVar1 = *(undefined2 *)(param_4 + 6);
    uVar2 = *(undefined2 *)(param_4 + 8);
  }
  else {
    *param_2 = *(undefined2 *)(param_4 + 0xe);
    uVar1 = *(undefined2 *)(param_4 + 10);
    uVar2 = *(undefined2 *)(param_4 + 0xc);
  }
  *param_3 = uVar1;
  ((undefined2 *)param_3)[1] = uVar2;
  return;
}


