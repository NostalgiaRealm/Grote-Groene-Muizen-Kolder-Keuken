
/* ==== FUN_1420_0366 @ 1420:0366 ==== 
 * signature: undefined __cdecl16far FUN_1420_0366(void)
 * body: 1420:0366-1420:03b1
 */

void __cdecl16far FUN_1420_0366(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 auStack_22 [2];
  undefined4 local_10 [3];
  
  puVar5 = local_10;
  puVar4 = (undefined4 *)0x3c7e;
  for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
  DAT_1608_3c7e = 0xffff;
  DAT_1608_3c82 = 0;
  puVar4 = auStack_22;
  puVar5 = local_10;
  for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)puVar5;
  FUN_1030_022c();
  return;
}


