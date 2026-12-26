
/* ==== FUN_1180_0220 @ 1180:0220 ==== 
 * signature: undefined __cdecl16far FUN_1180_0220(void)
 * body: 1180:0220-1180:0244
 */

void __cdecl16far FUN_1180_0220(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar3 = DAT_1610_2082;
  puVar6 = (undefined4 *)0x3b70;
  puVar5 = (undefined4 *)0x3c7e;
  for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
  DAT_1610_09f8 = 1;
  return;
}


