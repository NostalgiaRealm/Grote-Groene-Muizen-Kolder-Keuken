
/* ==== FUN_15b8_2042 @ 15b8:2042 ==== 
 * signature: undefined __cdecl16far FUN_15b8_2042(void)
 * body: 15b8:2042-15b8:2078;15b8:207a-15b8:2148
 */

undefined2 __cdecl16far
FUN_15b8_2042(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 *param_12)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0xc);
  puVar5 = (undefined4 *)(*(code *)*puVar2)();
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar3 = (undefined4 *)puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    return 2;
  }
  *(undefined2 *)puVar5 = 0x35e4;
  *(undefined2 *)((int)puVar3 + 2) = 0x1608;
  *(undefined4 **)(puVar3 + 3) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 0xe) = param_1._2_2_;
  *(undefined2 *)((int)puVar3 + 0x12) = 0;
  *(undefined2 *)(puVar3 + 4) = 0;
  *(undefined2 *)(puVar3 + 5) = param_2;
  *(undefined2 *)((int)puVar3 + 0x16) = param_3;
  *(undefined2 *)(puVar3 + 6) = param_4;
  *(undefined2 *)((int)puVar3 + 0x1a) = param_5;
  *(undefined2 *)(puVar3 + 7) = param_6;
  *(undefined2 *)((int)puVar3 + 0x1e) = param_7;
  *(undefined2 *)(puVar3 + 8) = param_8;
  *(undefined2 *)((int)puVar3 + 0x22) = param_9;
  *(undefined2 *)(puVar3 + 9) = param_10;
  *(undefined2 *)((int)puVar3 + 0x26) = param_11;
  *(undefined2 *)((int)puVar3 + 0x2a) = 0;
  *(undefined2 *)(puVar3 + 10) = 0;
  puVar2 = (undefined2 *)((int)*puVar5 + 4);
  (*(code *)*puVar2)();
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e);
    *(undefined2 *)(puVar3 + 2) = *(undefined2 *)((undefined4 *)param_1 + 7);
    *(undefined2 *)((int)puVar3 + 10) = uVar1;
    *(undefined4 **)((undefined4 *)param_1 + 7) = puVar3;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e) = uVar4;
    puVar2 = (undefined2 *)((int)*puVar5 + 4);
    (*(code *)*puVar2)();
  }
  *param_12 = puVar3;
  ((undefined2 *)param_12)[1] = uVar4;
  return 0;
}


