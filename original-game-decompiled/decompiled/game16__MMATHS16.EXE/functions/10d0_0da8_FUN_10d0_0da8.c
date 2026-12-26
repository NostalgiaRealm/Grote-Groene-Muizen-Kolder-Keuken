
/* ==== FUN_10d0_0da8 @ 10d0:0da8 ==== 
 * signature: undefined __cdecl16far FUN_10d0_0da8(void)
 * body: 10d0:0da8-10d0:0dd6
 */

void __cdecl16far FUN_10d0_0da8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 auStack_12 [3];
  
  if (DAT_1610_09f8 != '\0') {
    puVar4 = auStack_12;
    puVar5 = (undefined4 *)0x3b70;
    for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)puVar5;
    FUN_1030_022c();
  }
  return;
}


