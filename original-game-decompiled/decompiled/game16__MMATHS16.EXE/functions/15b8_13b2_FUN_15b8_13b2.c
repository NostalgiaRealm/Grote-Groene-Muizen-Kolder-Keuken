
/* ==== FUN_15b8_13b2 @ 15b8:13b2 ==== 
 * signature: undefined __stdcall16far FUN_15b8_13b2(void)
 * body: 15b8:13b2-15b8:1412
 */

undefined4 __stdcall16far
FUN_15b8_13b2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined4 param_9)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int in_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_9 >> 0x10);
  puVar2 = (undefined4 *)
           FUN_15c8_1f98(*(undefined2 *)((int)param_9 + 8),*(undefined2 *)((int)param_9 + 10),
                         param_7,param_8,0x1610);
  if (in_DX == 0 && puVar2 == (undefined4 *)0x0) {
    return 0x80040014;
  }
  puVar1 = (undefined2 *)((int)*puVar2 + 0x3c);
  uVar4 = (*(code *)*puVar1)(0x15c8,puVar2,in_DX,param_5,param_6,param_3,param_4,param_1,param_2);
  return uVar4;
}


