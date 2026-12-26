
/* ==== FUN_004632f0 @ 004632f0 ==== 
 * signature: undefined __stdcall FUN_004632f0(int * param_1, int * param_2)
 * body: 004632f0-0046335b
 */

void FUN_004632f0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((((param_1 != (int *)0x0) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) &&
      (param_2 != (int *)0x0)) && (puVar1 = (undefined4 *)*param_2, puVar1 != (undefined4 *)0x0)) {
    uVar2 = *(undefined4 *)((int)puVar1 + 0x2a);
    FUN_00414aa0((undefined4 *)*param_1,puVar1,0x32);
    *(undefined4 *)(*param_2 + 0x2a) = uVar2;
    FUN_00462fb0(*(undefined4 **)(*param_1 + 0x2a),*(undefined4 **)(*param_2 + 0x2a));
    if ((*(byte *)(*param_1 + 0x33) & 4) != 0) {
      FUN_004902c0();
      return;
    }
    if (*(int *)(*param_1 + 0x3c) != 0) {
      FUN_00480c60(param_1,param_2);
    }
  }
  return;
}


