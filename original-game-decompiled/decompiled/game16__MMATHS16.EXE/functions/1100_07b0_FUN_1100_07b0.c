
/* ==== FUN_1100_07b0 @ 1100:07b0 ==== 
 * signature: undefined __stdcall16far FUN_1100_07b0(void)
 * body: 1100:07b0-1100:083d
 */

void __stdcall16far
FUN_1100_07b0(ulong param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  DAT_1610_2e0d = 0;
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x397) = 0;
  if (DAT_1610_0d52 == '\0') {
    param_1 = param_1 & 0xfffffffd;
  }
  FUN_11b0_0794(param_2,param_1,param_4);
  iVar2 = FUN_1218_014e();
  DAT_1610_2e36 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 * 0x18 + 10) == 1;
  DAT_1610_2e39 = 1;
  cVar1 = FUN_1050_2096();
  if (cVar1 == '\0') {
    DAT_1610_2e39 = 0;
  }
  DAT_1610_2e0d = DAT_1610_2e39;
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x396) = 0;
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x397) =
       *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x396);
  FUN_1260_0260();
  return;
}


