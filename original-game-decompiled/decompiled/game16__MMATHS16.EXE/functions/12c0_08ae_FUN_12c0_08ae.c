
/* ==== FUN_12c0_08ae @ 12c0:08ae ==== 
 * signature: undefined __cdecl16far FUN_12c0_08ae(void)
 * body: 12c0:08ae-12c0:08cd
 */

void __cdecl16far FUN_12c0_08ae(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  
  uVar2 = DAT_1610_1edc;
  DAT_1610_0836 = 0;
  DAT_1610_0838 = 0;
  DAT_1610_083e = 0;
  puVar4 = (undefined2 *)&DAT_1610_2ac0;
  for (iVar3 = 0x7e; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  return;
}


