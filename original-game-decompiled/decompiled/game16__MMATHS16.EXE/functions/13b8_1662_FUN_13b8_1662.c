
/* ==== FUN_13b8_1662 @ 13b8:1662 ==== 
 * signature: undefined __stdcall16far FUN_13b8_1662(void)
 * body: 13b8:1662-13b8:16c7
 */

void __stdcall16far FUN_13b8_1662(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  if ((lVar2 != 0) &&
     ((*(byte *)((int)(undefined2 *)&DAT_1610_1456 +
                (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc) & 0x10) != 0)
     ) {
    FUN_13b8_0a50(0,uVar1,param_1,param_2);
  }
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


