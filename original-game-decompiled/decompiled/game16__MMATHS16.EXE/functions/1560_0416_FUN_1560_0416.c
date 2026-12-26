
/* ==== FUN_1560_0416 @ 1560:0416 ==== 
 * signature: undefined __stdcall16far FUN_1560_0416(void)
 * body: 1560:0416-1560:0436;1560:0438-1560:044e
 */

undefined2 __stdcall16far FUN_1560_0416(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_1010_02c0(*param_1);
  if (lVar3 == 0) {
    return 0;
  }
  iVar1 = (int)*(char *)((int)lVar3 + 0x31);
  uVar2 = FUN_1050_2096(1,iVar1,iVar1 >> 0xf);
  return uVar2;
}


