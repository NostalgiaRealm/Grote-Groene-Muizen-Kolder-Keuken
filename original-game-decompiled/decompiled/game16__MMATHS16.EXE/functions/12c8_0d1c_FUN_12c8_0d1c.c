
/* ==== FUN_12c8_0d1c @ 12c8:0d1c ==== 
 * signature: undefined __cdecl16far FUN_12c8_0d1c(void)
 * body: 12c8:0d1c-12c8:0d7b
 */

void __cdecl16far FUN_12c8_0d1c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 auStack_22 [2];
  undefined2 uStack_1a;
  undefined4 local_10 [3];
  
  uStack_1a = 0xd29;
  FUN_1030_02f6();
  FUN_1278_004c();
  DAT_1610_2e14 = 1;
  DAT_1610_2e13 = 0;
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
  DAT_1608_3c7e = 0;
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


