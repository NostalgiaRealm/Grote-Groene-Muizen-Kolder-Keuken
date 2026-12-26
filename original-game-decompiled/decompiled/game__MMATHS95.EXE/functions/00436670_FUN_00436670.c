
/* ==== FUN_00436670 @ 00436670 ==== 
 * signature: uint __stdcall FUN_00436670(void)
 * body: 00436670-00436689
 */

uint FUN_00436670(void)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_00436610();
  uVar2 = FUN_00436540();
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    uVar2 = FUN_00436660();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),cVar1);
}


