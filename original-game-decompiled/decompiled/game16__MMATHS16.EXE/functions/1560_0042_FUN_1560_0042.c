
/* ==== FUN_1560_0042 @ 1560:0042 ==== 
 * signature: undefined __stdcall16far FUN_1560_0042(void)
 * body: 1560:0042-1560:0062;1560:0064-1560:0077
 */

undefined2 __stdcall16far FUN_1560_0042(undefined4 *param_1)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_1);
  if (lVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_1050_2096(4,*(undefined4 *)((int)lVar2 + 0x20));
  return uVar1;
}


