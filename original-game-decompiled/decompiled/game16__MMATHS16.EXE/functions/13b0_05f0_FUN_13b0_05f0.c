
/* ==== FUN_13b0_05f0 @ 13b0:05f0 ==== 
 * signature: undefined __stdcall16far FUN_13b0_05f0(void)
 * body: 13b0:05f0-13b0:061f
 */

void __stdcall16far FUN_13b0_05f0(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  if (*(long *)((int)*param_2 + 0x18) != -1) {
    *(undefined1 *)((int)*param_2 + 0x4a) = param_1;
    FUN_1280_097c(param_2,param_3);
  }
  return;
}


