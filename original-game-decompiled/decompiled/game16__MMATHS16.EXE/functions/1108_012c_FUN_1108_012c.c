
/* ==== FUN_1108_012c @ 1108:012c ==== 
 * signature: undefined __stdcall16far FUN_1108_012c(void)
 * body: 1108:012c-1108:0187
 */

void __stdcall16far FUN_1108_012c(int param_1,long param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1150_06b0(param_3);
  if (0 < param_1) {
    FUN_1108_0062();
  }
  FUN_1438_0f80((int)((long)param_1 * 0x101),(int)((ulong)((long)param_1 * 0x101) >> 0x10),
                param_2 * 0x11,iVar1 + -1);
  *(undefined1 *)((int)*DAT_1610_2b18 + iVar1 * 4 + -2) = 1;
  FUN_1210_01f8(0);
  return;
}


