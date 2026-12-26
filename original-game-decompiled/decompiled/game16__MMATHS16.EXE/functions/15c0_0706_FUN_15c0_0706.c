
/* ==== FUN_15c0_0706 @ 15c0:0706 ==== 
 * signature: undefined __cdecl16far FUN_15c0_0706(void)
 * body: 15c0:0706-15c0:076d
 */

undefined2 __cdecl16far FUN_15c0_0706(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = (undefined4 *)FUN_15b8_0746(0x100,0,0x1000,0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*puVar2 + 0xc);
    puVar3 = (undefined2 *)(*(code *)*puVar3)(0x15b8,puVar2,0x128,0);
    uVar1 = (undefined2)((ulong)puVar3 >> 0x10);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = (undefined4 *)puVar2;
      ((undefined2 *)puVar3)[1] = (int)((ulong)puVar2 >> 0x10);
      *param_1 = (undefined2 *)puVar3;
      ((undefined2 *)param_1)[1] = uVar1;
      return 0;
    }
  }
  return 2;
}


