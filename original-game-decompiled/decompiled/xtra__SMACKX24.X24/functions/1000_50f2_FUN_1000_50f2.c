
/* ==== FUN_1000_50f2 @ 1000:50f2 ==== 
 * signature: undefined __cdecl16far FUN_1000_50f2(void)
 * body: 1000:50f2-1000:510d
 */

void __cdecl16far FUN_1000_50f2(void)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)((int)(undefined2 *)&DAT_1008_124a + iVar2);
    uVar3 = unaff_CS;
    if (0x1f < uVar1) {
      uVar3 = 0x1010;
      FREELIBRARY(unaff_CS,uVar1);
    }
    iVar2 = iVar2 + 2;
    unaff_CS = uVar3;
  } while (iVar2 != 0x14);
  return;
}


