
/* ==== FUN_1560_057e @ 1560:057e ==== 
 * signature: undefined __stdcall16far FUN_1560_057e(void)
 * body: 1560:057e-1560:059e;1560:05a0-1560:05b6
 */

undefined2 __stdcall16far FUN_1560_057e(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_1010_02c0(*param_1);
  if (lVar3 == 0) {
    return 0;
  }
  iVar1 = (int)*(char *)((int)lVar3 + 0x31);
  uVar2 = FUN_1050_2096(0,iVar1,iVar1 >> 0xf);
  return uVar2;
}


