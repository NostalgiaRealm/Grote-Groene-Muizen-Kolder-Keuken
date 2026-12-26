
/* ==== FUN_1150_01d0 @ 1150:01d0 ==== 
 * signature: undefined __stdcall16far FUN_1150_01d0(void)
 * body: 1150:01d0-1150:0246
 */

void __stdcall16far
FUN_1150_01d0(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_4;
  uVar4 = FUN_1150_0052(param_1,param_2,param_3,(undefined4 *)param_4,(int)((ulong)param_4 >> 0x10))
  ;
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  *(undefined2 *)(iVar2 + 0x14) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x16) = (int)((ulong)uVar4 >> 0x10);
  if (DAT_1610_2d6a != -0x6c) {
    if (*(long *)(iVar2 + 0x14) == 0) {
      if (DAT_1610_2d6a == 0) {
        DAT_1610_2d6a = 0x10;
      }
      if ((DAT_1610_2d6a != 0x10) && (DAT_1610_2d6a != -0x6c)) {
        *(undefined1 *)(iVar2 + 0xe) = 0;
        return;
      }
    }
    else {
      FUN_1148_1b62(*(undefined4 *)(iVar2 + 0x14));
    }
  }
  return;
}


