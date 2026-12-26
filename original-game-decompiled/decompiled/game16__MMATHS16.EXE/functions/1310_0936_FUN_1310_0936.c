
/* ==== FUN_1310_0936 @ 1310:0936 ==== 
 * signature: undefined __cdecl16far FUN_1310_0936(void)
 * body: 1310:0936-1310:0982
 */

uint __cdecl16far FUN_1310_0936(void)

{
  uint uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  
  uVar3 = 0x1610;
  lVar2 = FUN_1020_0000(0,0x40000);
  uVar1 = (uint)lVar2;
  if ((lVar2 == 0) && (*(int *)0x1b2 == 0)) {
    *(int *)0x2d0c = *(int *)0x2d0c + 1;
    if (0x40 < *(uint *)0x2d0c) {
      *(undefined2 *)0x2d0c = 0;
      uVar1 = FUN_1028_0bf2(uVar3);
      return uVar1;
    }
    uVar1 = *(byte *)&DAT_1610_2d08 & 0xff80;
    if ((char)uVar1 != -0x80) {
      return 1;
    }
  }
  return uVar1 & 0xff00;
}


