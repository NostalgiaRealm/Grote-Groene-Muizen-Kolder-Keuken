
/* ==== FUN_1300_17b2 @ 1300:17b2 ==== 
 * signature: undefined __stdcall16far FUN_1300_17b2(void)
 * body: 1300:17b2-1300:17db;1300:17de-1300:17f0;1300:17f2-1300:17f6;1300:17f8-1300:1863
 */

undefined2 __stdcall16far
FUN_1300_17b2(int param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar5 = 0x1610;
  iVar1 = FUN_1268_0076();
  if (iVar1 == 0) {
    if (param_4 == 0x14) {
      return 1;
    }
    if ((((param_4 - 0x14U < 0x1ec) || (2 < param_4 - 0x200U)) ||
        (puVar4 = (undefined4 *)FUN_1300_0c6c(), puVar4 == (undefined4 *)0x0)) ||
       (*(char *)((int)*puVar4 + 0x11) == -1)) {
      uVar5 = FUN_1248_09bc(param_1,CONCAT22(param_3,param_2),CONCAT22(param_5,param_4),
                            DAT_1610_2aa8);
      return uVar5;
    }
    uVar3 = (undefined2)((ulong)*puVar4 >> 0x10);
    iVar2 = (int)*puVar4;
    iVar1 = *(int *)(iVar2 + 8);
    iVar2 = *(int *)(iVar2 + 10);
    uVar5 = GETPARENT(0x1268,param_5,uVar5);
    FUN_10f8_06d4(CONCAT22(param_2 + iVar1,iVar2 + param_1),CONCAT22(param_4,param_3),uVar5);
  }
  return 0;
}


