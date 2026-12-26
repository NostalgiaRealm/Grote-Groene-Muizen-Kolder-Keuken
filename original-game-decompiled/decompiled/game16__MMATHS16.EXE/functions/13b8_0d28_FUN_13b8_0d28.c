
/* ==== FUN_13b8_0d28 @ 13b8:0d28 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0d28(void)
 * body: 13b8:0d28-13b8:0d8e
 */

void __stdcall16far FUN_13b8_0d28(int param_1,undefined2 param_2)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18) * 0xc + *(int *)(param_1 + 0x10);
  if (((*(byte *)((int)(undefined2 *)&DAT_1610_1456 + iVar2) & 4) != 0) &&
     ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 + iVar2 + 1) & 8) != 0)) {
    FUN_13b8_0a50(0,0xc,param_1,param_2);
    pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_1454 +
                     (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc + 1);
    *pbVar1 = *pbVar1 & 0xf7;
  }
  return;
}


