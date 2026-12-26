
/* ==== FUN_1288_0edc @ 1288:0edc ==== 
 * signature: undefined __cdecl16far FUN_1288_0edc(void)
 * body: 1288:0edc-1288:0f14
 */

void __cdecl16far FUN_1288_0edc(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (*(int *)((int)DAT_1610_2a68 + 0x77a) == 0) {
    uVar1 = SETTIMER(unaff_CS,*(undefined4 *)((int)DAT_1610_2a68 + 0x784),100);
    *(undefined2 *)((int)DAT_1610_2a68 + 0x782) = uVar1;
    uVar1 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    if (*(int *)((int)DAT_1610_2a68 + 0x782) != 0) {
      *(undefined2 *)((int)DAT_1610_2a68 + 0x77a) = 1;
    }
  }
  return;
}


