
/* ==== FUN_1470_129a @ 1470:129a ==== 
 * signature: undefined __cdecl16far FUN_1470_129a(void)
 * body: 1470:129a-1470:1367
 */

undefined4 * __cdecl16far
FUN_1470_129a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  puVar6 = (undefined4 *)(*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined4 *)puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    *(undefined2 *)puVar6 = 0x3780;
    *(undefined2 *)((int)puVar2 + 2) = 0x1608;
    *(undefined4 **)(puVar2 + 1) = (undefined4 *)param_1;
    *(undefined2 *)((int)puVar2 + 6) = uVar5;
    uVar3 = FUN_15b8_14ea((undefined4 *)param_1,uVar5,param_2,param_3);
    *(undefined2 *)(puVar2 + 6) = uVar3;
    *(undefined2 *)((int)puVar2 + 0x1a) = uVar5;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined2 *)(puVar2 + 3) = param_4;
    *(undefined2 *)((int)puVar2 + 0xe) = param_5;
    *(undefined2 *)((int)puVar2 + 0x12) = 0;
    *(undefined2 *)(puVar2 + 4) = 0;
    *(undefined2 *)((int)puVar2 + 0x16) = 0;
    *(undefined2 *)(puVar2 + 5) = 0;
    *(undefined2 *)((int)puVar2 + 0x1e) = 0;
    *(undefined2 *)(puVar2 + 7) = 0;
    *(undefined2 *)((int)puVar2 + 0x22) = 0;
    *(undefined2 *)(puVar2 + 8) = 0;
    *(undefined2 *)(puVar2 + 0xc) = 0xffff;
    puVar1 = (undefined2 *)((int)*puVar6 + 4);
    (*(code *)*puVar1)(0x15b8,puVar6);
    if (*(int *)((int)puVar2 + 0x1a) == 0 && *(int *)(puVar2 + 6) == 0) {
      puVar1 = (undefined2 *)((int)*puVar6 + 8);
      (*(code *)*puVar1)(0x15b8,puVar6);
      return (undefined4 *)0x0;
    }
  }
  return puVar2;
}


