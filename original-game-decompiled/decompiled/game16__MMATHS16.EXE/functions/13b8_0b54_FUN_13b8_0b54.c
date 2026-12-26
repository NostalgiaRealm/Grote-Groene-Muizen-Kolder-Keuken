
/* ==== FUN_13b8_0b54 @ 13b8:0b54 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0b54(void)
 * body: 13b8:0b54-13b8:0bd4;13b8:0bd6-13b8:0be2
 */

void __stdcall16far FUN_13b8_0b54(int param_1,undefined2 param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  int iVar3;
  
  FUN_13b8_0d28(param_1,param_2);
  uVar2 = *(undefined2 *)(param_1 + 0x12);
  iVar3 = *(int *)(param_1 + 0x18) * 0xc + *(int *)(param_1 + 0x10);
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 + iVar3) & 4) == 0) {
    FUN_13b8_1284(param_1,param_2);
  }
  else if (((*(byte *)((int)(undefined2 *)&DAT_1610_1456 + iVar3) & 0x48) != 0) &&
          ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 + iVar3 + 1) & 0x40) != 0)) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_13b8_0a50(0,0xf,0,param_1,param_2);
    pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_1454 +
                     (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc + 1);
    *pbVar1 = *pbVar1 & 0xbf;
    return;
  }
  return;
}


