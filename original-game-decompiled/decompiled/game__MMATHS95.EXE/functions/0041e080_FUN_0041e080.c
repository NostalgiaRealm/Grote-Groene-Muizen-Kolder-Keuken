
/* ==== FUN_0041e080 @ 0041e080 ==== 
 * signature: undefined2 __stdcall FUN_0041e080(int param_1, int * param_2)
 * body: 0041e080-0041e0bd
 */

undefined2 FUN_0041e080(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if (*(ushort *)(*param_2 + 0xe) < 0x10) {
    uVar1 = *(undefined2 *)(param_1 + 0x32);
    *(undefined2 *)(param_1 + 0x32) = 0;
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    *(int **)(param_1 + 0x48) = param_2;
    FUN_0041e540(param_1,1);
    uVar3 = *(undefined2 *)(param_1 + 0x32);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    *(undefined2 *)(param_1 + 0x32) = uVar1;
  }
  return uVar3;
}


