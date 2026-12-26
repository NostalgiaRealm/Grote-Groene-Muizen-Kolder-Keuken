
/* ==== FUN_1560_04ac @ 1560:04ac ==== 
 * signature: undefined __stdcall16far FUN_1560_04ac(void)
 * body: 1560:04ac-1560:04cc;1560:04ce-1560:04ea
 */

bool __stdcall16far FUN_1560_04ac(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_1010_02c0(*param_1);
  if (lVar3 == 0) {
    return false;
  }
  iVar2 = (int)*(char *)((int)lVar3 + 0x31);
  cVar1 = FUN_1050_2096(2,iVar2,iVar2 >> 0xf);
  return cVar1 == '\0';
}


