
/* ==== FUN_1508_0cc8 @ 1508:0cc8 ==== 
 * signature: undefined __stdcall16far FUN_1508_0cc8(void)
 * body: 1508:0cc8-1508:0d04;1508:0d06-1508:0d64
 */

undefined4 * __stdcall16far FUN_1508_0cc8(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)((int)*param_1 + 0x3c);
  puVar5 = (undefined4 *)FUN_14f8_31c0();
  if (puVar5 == (undefined4 *)0x0) {
    FUN_1500_64f4();
    puVar5 = (undefined4 *)0x0;
  }
  else {
    if (0 < iVar4) {
      do {
        puVar6 = puVar5;
        uVar2 = FUN_1500_6d5c();
        FUN_1060_0b22(0,0x10000,uVar2,puVar6);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    puVar1 = (undefined2 *)*puVar5;
    uVar2 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar3 = (undefined2 *)puVar1;
    *puVar1 = 0x5800;
    puVar3[1] = 0x1608;
    *(undefined4 *)(puVar3 + 2) = 1;
    *(undefined4 **)(puVar3 + 4) = param_1;
  }
  return puVar5;
}


