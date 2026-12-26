
/* ==== FUN_1008_71da @ 1008:71da ==== 
 * signature: undefined __cdecl16near FUN_1008_71da(void)
 * body: 1008:71da-1008:725a
 */

void __cdecl16near FUN_1008_71da(void)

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
  uVar6 = 0x108;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1008,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK((uint *)&UINT_1610_1740,uVar2,uVar2,uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1008_7251;
    }
    lVar4 = GLOBALSIZE((uint *)&UINT_1610_1740,uVar2);
    if (lVar4 == 0) {
LAB_1008_7251:
      FUN_1008_2042();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1008_725c();
    FUN_1008_7290();
  }
  return;
}


