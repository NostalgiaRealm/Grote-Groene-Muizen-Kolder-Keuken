
/* ==== FUN_1210_1304 @ 1210:1304 ==== 
 * signature: undefined __stdcall16far FUN_1210_1304(void)
 * body: 1210:1304-1210:13e7
 */

int __stdcall16far
FUN_1210_1304(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,int param_5,
             undefined2 param_6,uint param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  
  iVar1 = *param_4;
  if ((param_7 & 1) == 0) {
    uVar4 = 0xffff;
  }
  else {
    uVar4 = 1;
  }
  iVar5 = FUN_1210_1018(uVar4,(int)param_8,(int)((ulong)param_8 >> 0x10),iVar1 + -1);
  if (iVar5 == 0) {
    FUN_1210_025a();
    FUN_1210_01f8(0);
    uVar4 = DAT_1610_20e8;
    iVar2 = *param_4;
    *(undefined2 *)(iVar2 * 4 + 0x4ebc) = param_1;
    *(undefined2 *)(iVar2 * 4 + 0x4ebe) = param_2;
    *(undefined2 *)(*param_4 * 2 + 0x4ede) = param_3;
    lVar6 = FUN_1150_03cc(*(undefined2 *)(*param_4 * 2 + 0x4ede),(int)DAT_1610_2a9c,
                          (int)((ulong)DAT_1610_2a9c >> 0x10));
    if (lVar6 != 0) {
      uVar3 = *(undefined4 *)(*param_4 * 4 + 0x4ebc);
      lVar6 = FUN_1098_01aa((int)uVar3,(int)((ulong)uVar3 >> 0x10),lVar6);
      if (lVar6 != 0) {
        uVar3 = *(undefined4 *)(*param_4 * 4 + 0x4ebc);
        FUN_1210_0ba6((int)uVar3,(int)((ulong)uVar3 >> 0x10));
      }
    }
  }
  if (param_5 != 0 || param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  return iVar5;
}


