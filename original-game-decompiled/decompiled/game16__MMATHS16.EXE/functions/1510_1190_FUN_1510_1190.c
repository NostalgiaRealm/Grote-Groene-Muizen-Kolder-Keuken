
/* ==== FUN_1510_1190 @ 1510:1190 ==== 
 * signature: undefined __stdcall16far FUN_1510_1190(void)
 * body: 1510:1190-1510:11b0;1510:11b2-1510:11d8;1510:11da-1510:1234
 */

undefined4 * __stdcall16far FUN_1510_1190(undefined4 *param_1)

{
  long *plVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar5 = (undefined4 *)FUN_1510_0b16(param_1);
  if (puVar5 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)FUN_1068_082c(1,0x10);
    if (puVar6 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)*puVar6;
      uVar4 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar3 = (undefined2 *)puVar2;
      *puVar2 = 0x5860;
      puVar3[1] = 0x1608;
      *(undefined4 *)(puVar3 + 2) = 1;
      puVar3[4] = (undefined4 *)param_1;
      puVar3[5] = param_1._2_2_;
      puVar3[6] = (undefined4 *)puVar5;
      puVar3[7] = (int)((ulong)puVar5 >> 0x10);
      plVar1 = (long *)((int)*param_1 + 4);
      *plVar1 = *plVar1 + 1;
      plVar1 = (long *)((int)*param_1 + 0xc);
      *plVar1 = *plVar1 + 1;
      return puVar6;
    }
    puVar2 = (undefined2 *)((int)*puVar5 + 8);
    (*(code *)*puVar2)(0x1068,puVar5);
  }
  return (undefined4 *)0x0;
}


