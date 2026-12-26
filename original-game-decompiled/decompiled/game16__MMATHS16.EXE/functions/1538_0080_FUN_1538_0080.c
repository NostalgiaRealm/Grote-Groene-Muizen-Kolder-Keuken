
/* ==== FUN_1538_0080 @ 1538:0080 ==== 
 * signature: undefined __stdcall16far FUN_1538_0080(void)
 * body: 1538:0080-1538:00ab
 */

void __stdcall16far FUN_1538_0080(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *puVar1 = 0x59c0;
  ((undefined2 *)puVar1)[1] = 0x1608;
  *(undefined4 *)((int)*param_1 + 4) = 1;
  return;
}


