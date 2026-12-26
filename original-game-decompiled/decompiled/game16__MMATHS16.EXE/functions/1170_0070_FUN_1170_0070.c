
/* ==== FUN_1170_0070 @ 1170:0070 ==== 
 * signature: undefined __stdcall16far FUN_1170_0070(void)
 * body: 1170:0070-1170:0082;1170:0084-1170:00bf
 */

undefined4 __stdcall16far FUN_1170_0070(int param_1,long param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((long)*(int *)0x87be != param_2 + -1) {
    param_2._0_2_ = (undefined2)(param_2 + -1);
    FUN_1058_0bd6((undefined2)param_2);
  }
  uVar2 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x87b8 >> 0x10);
  iVar1 = (int)*(undefined4 *)*(undefined4 *)0x87b8;
  return CONCAT22(*(undefined2 *)(param_1 * 4 + iVar1 + -2),
                  *(undefined2 *)(param_1 * 4 + iVar1 + -4));
}


