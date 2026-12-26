
/* ==== FUN_1098_052c @ 1098:052c ==== 
 * signature: undefined __stdcall16far FUN_1098_052c(void)
 * body: 1098:052c-1098:0554
 */

undefined4 __stdcall16far FUN_1098_052c(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x87b0 >> 0x10);
  iVar1 = (int)*(undefined4 *)*(undefined4 *)0x87b0;
  return CONCAT22(*(undefined2 *)(param_1 * 0xc + iVar1 + 0x62),
                  *(undefined2 *)(param_1 * 0xc + iVar1 + 0x60));
}


