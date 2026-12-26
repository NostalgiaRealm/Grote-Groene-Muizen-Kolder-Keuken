
/* ==== FUN_1228_19e0 @ 1228:19e0 ==== 
 * signature: undefined __cdecl16far FUN_1228_19e0(void)
 * body: 1228:19e0-1228:1a46;1228:1a48-1228:1a5b
 */

void __cdecl16far FUN_1228_19e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uVar3 = DAT_1610_29f8._2_2_;
  iVar4 = (int)DAT_1610_29f8;
  if ('\0' < *(char *)(iVar4 + 0x65d)) {
    FUN_10d0_05f8((int)*(char *)(iVar4 + 0x65d));
  }
  if (*(char *)(iVar4 + 0x664) != '\0') {
    puVar7 = (undefined4 *)(iVar4 + 0x12bc);
    puVar6 = (undefined4 *)(iVar4 + 0x660);
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
  }
  if (*(char *)(iVar4 + 0x1704) != '\0') {
    FUN_1110_14d4(iVar4,uVar3);
  }
  FUN_1018_0ee2(0);
  return;
}


