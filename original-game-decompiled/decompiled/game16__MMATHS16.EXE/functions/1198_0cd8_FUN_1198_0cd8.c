
/* ==== FUN_1198_0cd8 @ 1198:0cd8 ==== 
 * signature: undefined __stdcall16far FUN_1198_0cd8(void)
 * body: 1198:0cd8-1198:0dd9
 */

undefined2 __stdcall16far FUN_1198_0cd8(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  
  FUN_1120_0e94(0x166,param_1,param_2);
  uVar6 = FUN_1158_0000(1,0x800040);
  *(undefined2 *)(param_1 + 4) = (int)uVar6;
  *(undefined2 *)(param_1 + 6) = (int)((ulong)uVar6 >> 0x10);
  DAT_1610_2d6a = DAT_1610_143e;
  cVar5 = FUN_1148_1958();
  if (cVar5 == '\0') {
    uVar6 = FUN_1158_0000(1,0x1e0002);
    *(undefined2 *)(param_1 + 8) = (int)uVar6;
    *(undefined2 *)(param_1 + 10) = (int)((ulong)uVar6 >> 0x10);
    DAT_1610_2d6a = DAT_1610_143e;
    cVar5 = FUN_1148_1958();
    if (cVar5 == '\0') {
      piVar4 = (int *)*(undefined4 *)(param_1 + 8);
      iVar1 = *piVar4;
      iVar2 = ((int *)piVar4)[1];
      uVar3 = *(undefined2 *)(param_1 + 6);
      *(undefined2 *)(iVar1 + 0x14) = *(undefined2 *)(param_1 + 4);
      *(undefined2 *)(iVar1 + 0x16) = uVar3;
      *(undefined4 *)(iVar1 + 0x18) = 0x10000;
      *(undefined2 *)(iVar1 + 0x1c) = 0;
      *(undefined2 *)(param_1 + 0x162) = 2;
      *(undefined2 *)(param_1 + 0x154) = 0;
      *(undefined2 *)(param_1 + 0x156) = 0;
      *(undefined2 *)(param_1 + 0x158) = 0;
      *(undefined1 *)(param_1 + 0x164) = 0;
      *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
      FUN_1170_105c(2,0,param_1 + 0x1a,param_2);
      FUN_1188_036c(CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(param_1 + 4) >> 0x10),
                             (int)*(undefined4 *)*(undefined4 *)(param_1 + 4) + 0x40));
    }
  }
  return DAT_1610_2d6a;
}


