
/* ==== FUN_1550_0796 @ 1550:0796 ==== 
 * signature: undefined __stdcall16far FUN_1550_0796(void)
 * body: 1550:0796-1550:07b6;1550:07b8-1550:07cf
 */

undefined2 __stdcall16far FUN_1550_0796(undefined4 *param_1)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_1);
  uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
  if ((lVar2 != 0) &&
     (((*(byte *)((int)lVar2 + 0xc) & 4) != 0 || ((*(byte *)((int)lVar2 + 0xc) & 8) != 0)))) {
    return 1;
  }
  return 0;
}


