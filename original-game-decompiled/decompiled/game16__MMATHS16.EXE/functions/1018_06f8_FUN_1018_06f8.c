
/* ==== FUN_1018_06f8 @ 1018:06f8 ==== 
 * signature: undefined __cdecl16far FUN_1018_06f8(void)
 * body: 1018:06f8-1018:07c0
 */

void __cdecl16far FUN_1018_06f8(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  cVar1 = FUN_1020_0f0a(4,CONCAT22((int)((ulong)DAT_1610_29f8 >> 0x10),(int)DAT_1610_29f8 + 0x1444))
  ;
  if (cVar1 != '\0') {
    cVar1 = FUN_1108_00a6();
    if (cVar1 != '\0') {
      FUN_1290_040c();
      DAT_1610_2e29 = '\x01';
    }
  }
  cVar1 = FUN_1020_0f0a(3,(int)DAT_1610_29f8 + 0x1444);
  if (cVar1 != '\0') {
    cVar1 = FUN_1108_00a6();
    if (cVar1 != '\0') {
      FUN_1290_040c();
      DAT_1610_2e28 = '\x01';
    }
  }
  if (DAT_1610_2e29 != '\0') {
    uVar2 = FUN_1020_0f0a(4,(int)DAT_1610_29f8 + 0x1444);
    if ((char)uVar2 == '\0') {
      uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      if ((*(char *)((int)DAT_1610_29f8 + 0x1703) == '\0') && (DAT_1610_2e0a != '\0')) {
        DAT_1610_2e29 = (char)uVar2;
        FUN_1150_05fc(1,uVar2,(int)DAT_1610_29f8,uVar3);
      }
    }
  }
  if (DAT_1610_2e28 != '\0') {
    uVar2 = FUN_1020_0f0a(3,(int)DAT_1610_29f8 + 0x1444);
    if ((char)uVar2 == '\0') {
      uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      if ((*(char *)((int)DAT_1610_29f8 + 0x1703) == '\0') && (DAT_1610_2e0a != '\0')) {
        DAT_1610_2e28 = (char)uVar2;
        FUN_1150_05fc(2,uVar2,(int)DAT_1610_29f8,uVar3);
      }
    }
  }
  return;
}


