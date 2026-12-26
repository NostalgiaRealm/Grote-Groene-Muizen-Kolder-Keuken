
/* ==== FUN_15c0_1358 @ 15c0:1358 ==== 
 * signature: undefined __cdecl16far FUN_15c0_1358(void)
 * body: 15c0:1358-15c0:13be
 */

undefined4 * __cdecl16far FUN_15c0_1358(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  puVar4 = (undefined4 *)(*(code *)*puVar1)();
  uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined4 *)puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined2 *)puVar4 = 0x3758;
    *(undefined2 *)((int)puVar2 + 2) = 0x1608;
    *(undefined4 **)(puVar2 + 1) = param_1;
    *(undefined2 *)((int)puVar2 + 6) = param_2;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined2 *)((int)puVar2 + 0xe) = 0;
    *(undefined2 *)(puVar2 + 3) = 0;
    puVar1 = (undefined2 *)((int)*puVar4 + 4);
    (*(code *)*puVar1)();
  }
  return puVar2;
}


