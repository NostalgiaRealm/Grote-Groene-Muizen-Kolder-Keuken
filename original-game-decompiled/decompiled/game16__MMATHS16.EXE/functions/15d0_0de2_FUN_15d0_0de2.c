
/* ==== FUN_15d0_0de2 @ 15d0:0de2 ==== 
 * signature: undefined __cdecl16far FUN_15d0_0de2(void)
 * body: 15d0:0de2-15d0:0e98;15d0:0e9a-15d0:0ea1
 */

undefined4 * __cdecl16far
FUN_15d0_0de2(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar3 = (undefined4 *)puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    *(undefined2 *)puVar5 = 0x3728;
    *(undefined2 *)((int)puVar3 + 2) = 0x1608;
    *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
    *(undefined2 *)((int)puVar3 + 6) = (int)((ulong)param_1 >> 0x10);
    *(undefined2 *)(puVar3 + 3) = param_2;
    *(undefined2 *)((int)puVar3 + 0xe) = param_3;
    *(undefined2 *)((int)puVar3 + 0x12) = 0;
    *(undefined2 *)(puVar3 + 4) = 0;
    *(undefined2 *)(puVar3 + 5) = 0;
    *(undefined2 *)((int)puVar3 + 0x16) = 0;
    *(undefined2 *)((int)puVar3 + 0x1a) = 0;
    *(undefined2 *)(puVar3 + 6) = 0;
    puVar1 = (undefined2 *)((int)*puVar5 + 4);
    (*(code *)*puVar1)();
    if (param_5 == 0 && param_4 == 0) {
      param_4 = 4;
      param_5 = 0;
    }
    cVar2 = FUN_1600_9ef0(puVar5,param_4,param_5,0,0);
    if (cVar2 == '\0') {
      puVar1 = (undefined2 *)((int)*puVar5 + 8);
      (*(code *)*puVar1)(0x1600,puVar5);
      return (undefined4 *)0x0;
    }
  }
  return puVar3;
}


