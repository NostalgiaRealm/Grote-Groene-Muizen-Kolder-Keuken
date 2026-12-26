
/* ==== FUN_1288_1394 @ 1288:1394 ==== 
 * signature: undefined __stdcall16far FUN_1288_1394(void)
 * body: 1288:1394-1288:13ba;1288:13bc-1288:1420
 */

undefined2 __stdcall16far
FUN_1288_1394(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,uint param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x1610;
  uVar2 = 1;
  if (CONCAT22(param_5,param_4) != 0) {
    uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    if (param_6 < *(uint *)((int)DAT_1610_2a68 + 4)) {
      iVar1 = param_6 * 0xee + (int)DAT_1610_2a68;
      if (*(int *)(iVar1 + 0x18) != 0) {
        (*DAT_1610_2a6c)();
        *(undefined2 *)(iVar1 + 0x18) = 0;
      }
      *(undefined2 *)(iVar1 + 0x20) = 0;
      uVar2 = FUN_1288_0f84(param_1 == 1,param_2,param_3,param_4,CONCAT22(param_6,param_5));
      FUN_11c8_0094(uVar3);
    }
    else {
      uVar2 = 3;
    }
  }
  return uVar2;
}


