
/* ==== FUN_004de9c0 @ 004de9c0 ==== 
 * signature: undefined __stdcall FUN_004de9c0(int * param_1, undefined4 * param_2)
 * body: 004de9c0-004de9fa
 */

void FUN_004de9c0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)FUN_00410fa0(1,1);
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    *(undefined1 *)*puVar1 = 0;
  }
  else {
    puVar1 = FUN_004161d0(*(uint **)(*param_1 + 0x1a),1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = 1;
    param_2[1] = puVar1;
  }
  return;
}


