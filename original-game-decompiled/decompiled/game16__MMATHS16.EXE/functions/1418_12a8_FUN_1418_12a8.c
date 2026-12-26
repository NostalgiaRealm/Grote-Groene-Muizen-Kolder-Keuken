
/* ==== FUN_1418_12a8 @ 1418:12a8 ==== 
 * signature: undefined __stdcall16far FUN_1418_12a8(void)
 * body: 1418:12a8-1418:12da;1418:12dc-1418:132e;1418:1330-1418:137a
 */

int __stdcall16far FUN_1418_12a8(void)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined2 uVar5;
  undefined2 uVar6;
  
  cVar1 = FUN_14b8_0000();
  if ((cVar1 == '\0') && (DAT_1610_2e0f == '\0')) {
    return -1;
  }
  iVar2 = 0;
  uVar5 = (undefined2)in_stack_00000010;
  uVar6 = (undefined2)((ulong)in_stack_00000010 >> 0x10);
  cVar1 = FUN_10c8_0298(uVar5,uVar6);
  if (cVar1 == '\0') {
    return -0x2b;
  }
  FUN_13e0_07fe(0,0,0,0,0,0,0xe,(int)*in_stack_00000014,(int)((ulong)*in_stack_00000014 >> 0x10),10)
  ;
  lVar3 = FUN_1010_0122((int)*in_stack_00000014,(int)((ulong)*in_stack_00000014 >> 0x10));
  if (lVar3 != 0) {
    uVar4 = FUN_14a8_15ae(uVar5,uVar6);
    FUN_1600_2bb2((uint)uVar4 == 0x5649 &&
                  (int)((ulong)uVar4 >> 0x10) + 0xd1bfU == (uint)((uint)uVar4 < 0x5649),0,2,0xf,
                  (int)lVar3 + 0x20,(int)((ulong)lVar3 >> 0x10));
    iVar2 = FUN_1418_14f0(1,uVar5,uVar6,(int)*in_stack_00000014,
                          (int)((ulong)*in_stack_00000014 >> 0x10));
    if (iVar2 == 0) {
      FUN_1170_01d2(5,(int)*in_stack_00000014,(int)((ulong)*in_stack_00000014 >> 0x10));
      return 0;
    }
  }
  return iVar2;
}


