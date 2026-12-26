
/* ==== FUN_0049fb90 @ 0049fb90 ==== 
 * signature: undefined1 __stdcall FUN_0049fb90(undefined4 * param_1, undefined2 * param_2)
 * body: 0049fb90-0049fbe8
 */

undefined1 FUN_0049fb90(undefined4 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_2 = (short)*param_1;
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 4);
    if (param_1[1] == 0) {
      uVar2 = 1;
      FUN_004b8820(param_1 + 2,(undefined4 *)(param_2 + 1));
    }
    else {
      uVar1 = FUN_004d1fa0(param_1[1]);
      if ((short)uVar1 != -200) {
        param_2[1] = 0xffff;
        param_2[2] = (short)uVar1 + 1;
        return 1;
      }
    }
  }
  return uVar2;
}


