
/* ==== FUN_12e0_4ad4 @ 12e0:4ad4 ==== 
 * signature: undefined __stdcall16far FUN_12e0_4ad4(void)
 * body: 12e0:4ad4-12e0:4b15
 */

undefined2 * __stdcall16far FUN_12e0_4ad4(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)FUN_1078_14be(8);
  if (puVar3 != (undefined2 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    uVar2 = ((undefined2 *)puVar3)[1];
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  return puVar3;
}


