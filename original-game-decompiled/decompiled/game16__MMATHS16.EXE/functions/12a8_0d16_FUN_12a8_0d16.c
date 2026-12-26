
/* ==== FUN_12a8_0d16 @ 12a8:0d16 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0d16(void)
 * body: 12a8:0d16-12a8:0d7e
 */

void __cdecl16far FUN_12a8_0d16(void)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *unaff_CS;
  
  uVar2 = DAT_1610_1e3c;
  DAT_1610_2dce = 0;
  *(undefined1 *)0x19a0 = 2;
  *(undefined1 *)0x19bc = 0xff;
  uVar5 = 0;
  do {
    uVar4 = GETDRIVETYPE(unaff_CS,uVar5);
    iVar3 = DAT_1610_2dce;
    uVar2 = DAT_1610_1e3c;
    if ((int)uVar4 < 1) {
      if (uVar5 == 0) {
        uVar4 = 2;
      }
      else if (uVar5 == 1) {
        uVar4 = (uint)*(byte *)0x19a1;
      }
    }
    if (1 < (int)uVar4) {
      puVar1 = (undefined1 *)(DAT_1610_2dce + 0x19a1);
      DAT_1610_2dce = DAT_1610_2dce + 1;
      *puVar1 = (char)uVar4;
      *(undefined1 *)(iVar3 + 0x19bd) = (char)uVar5;
    }
    uVar5 = uVar5 + 1;
    unaff_CS = (uint *)&UINT_1610_1740;
  } while (uVar5 < 0x1a);
  return;
}


