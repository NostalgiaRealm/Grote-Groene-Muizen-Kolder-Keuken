
/* ==== FUN_1310_09e4 @ 1310:09e4 ==== 
 * signature: undefined __cdecl16far FUN_1310_09e4(void)
 * body: 1310:09e4-1310:0a26;1310:0a28-1310:0a4d
 */

undefined2 __cdecl16far FUN_1310_09e4(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  undefined2 uVar7;
  
  uVar4 = DAT_1610_0592;
  uVar3 = DAT_1610_0590;
  uVar2 = DAT_1610_0586;
  uVar1 = DAT_1610_0584;
  DAT_1610_0584 = 0x81a;
  DAT_1610_0586 = 0x12a0;
  DAT_1610_0590 = 0xc18;
  DAT_1610_0592 = 0x1028;
  cVar5 = FUN_1310_0984();
  if (cVar5 == '\0') {
    do {
      iVar6 = FUN_1310_09b0();
    } while (iVar6 == 0);
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  DAT_1610_0584 = uVar1;
  DAT_1610_0586 = uVar2;
  DAT_1610_0590 = uVar3;
  DAT_1610_0592 = uVar4;
  return uVar7;
}


