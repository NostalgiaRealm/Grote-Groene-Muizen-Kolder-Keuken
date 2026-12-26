
/* ==== FUN_15b8_1414 @ 15b8:1414 ==== 
 * signature: undefined __stdcall16far FUN_15b8_1414(void)
 * body: 15b8:1414-15b8:1465
 */

undefined4 __stdcall16far
FUN_15b8_1414(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int in_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  puVar2 = (undefined4 *)
           FUN_15c8_1f98(*(undefined2 *)((int)param_4 + 8),*(undefined2 *)((int)param_4 + 10),
                         param_2,param_3,0x1610);
  if (in_DX == 0 && puVar2 == (undefined4 *)0x0) {
    return 0x80040014;
  }
  puVar1 = (undefined2 *)((int)*puVar2 + 0x40);
  uVar4 = (*(code *)*puVar1)(0x15c8,puVar2,in_DX,param_1);
  return uVar4;
}


