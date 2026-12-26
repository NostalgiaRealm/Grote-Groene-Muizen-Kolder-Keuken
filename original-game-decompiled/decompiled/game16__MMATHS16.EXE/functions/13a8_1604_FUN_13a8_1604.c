
/* ==== FUN_13a8_1604 @ 13a8:1604 ==== 
 * signature: undefined __stdcall16far FUN_13a8_1604(void)
 * body: 13a8:1604-13a8:164c;13a8:164e-13a8:1655
 */

undefined2 __stdcall16far FUN_13a8_1604(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_1010_02c0(*(undefined4 *)((int)*param_1 + 2));
  if ((DAT_1610_2e0a != '\0') && (*(char *)((int)*param_1 + 0xd) != '\0')) {
    cVar1 = FUN_1050_2096(3,*(undefined4 *)((int)uVar2 + 0x20));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


