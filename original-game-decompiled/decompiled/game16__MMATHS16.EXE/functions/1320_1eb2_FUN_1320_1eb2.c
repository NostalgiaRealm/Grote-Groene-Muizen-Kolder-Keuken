
/* ==== FUN_1320_1eb2 @ 1320:1eb2 ==== 
 * signature: undefined __stdcall16far FUN_1320_1eb2(void)
 * body: 1320:1eb2-1320:1f08
 */

void __stdcall16far FUN_1320_1eb2(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(int *)0x52c != -1) {
    GETCURSORPOS();
    *(undefined2 *)((int)(undefined4 *)&DAT_1610_28f0 + 2) = local_6;
    *(undefined2 *)(undefined4 *)&DAT_1610_28f0 = local_4;
    iVar1 = GETKEYSTATE((uint *)&UINT_1610_1740,1);
    if (iVar1 < 0) {
      *(byte *)&DAT_1610_2d08 = *(byte *)&DAT_1610_2d08 & 0x7f;
    }
    else {
      *(byte *)&DAT_1610_2d08 = *(byte *)&DAT_1610_2d08 | 0x80;
    }
    FUN_1320_1cbc(0x100,*(undefined2 *)0x530,0x121,param_1);
  }
  return;
}


