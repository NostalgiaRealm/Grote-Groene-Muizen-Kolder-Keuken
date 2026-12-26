
/* ==== FUN_1000_0abc @ 1000:0abc ==== 
 * signature: undefined __cdecl16near FUN_1000_0abc(void)
 * body: 1000:0abc-1000:0b3c
 */

void __cdecl16near FUN_1000_0abc(void)

{
  int in_CX;
  uint uVar1;
  uint uVar2;
  int unaff_DI;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar2 = in_CX + 0x1019U & 0xf000;
  uVar1 = (uint)(uVar2 == 0);
  uVar6 = 0x80;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1000,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK(0x1020,uVar2,uVar2,uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1000_0b33;
    }
    lVar4 = GLOBALSIZE(0x1020,uVar2);
    if (lVar4 == 0) {
LAB_1000_0b33:
      FUN_1000_04fe();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_09d6();
    FUN_1000_0a0a();
  }
  return;
}


