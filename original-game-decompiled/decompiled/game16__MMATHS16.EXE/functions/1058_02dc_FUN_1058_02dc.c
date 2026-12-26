
/* ==== FUN_1058_02dc @ 1058:02dc ==== 
 * signature: undefined __cdecl16far FUN_1058_02dc(void)
 * body: 1058:02dc-1058:02fc;1058:02fe-1058:0323
 */

undefined2 __cdecl16far FUN_1058_02dc(void)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  
  iVar1 = *(int *)0x87be;
  cVar2 = FUN_1058_0262();
  if (cVar2 != '\0') {
    DAT_1608_8800 = 8;
    DAT_1608_8804 = 1;
  }
  uVar3 = 0x16;
  if (DAT_1608_87be != iVar1) {
    FUN_1058_0bd6(iVar1);
    uVar3 = extraout_AH;
  }
  return CONCAT11(uVar3,cVar2);
}


