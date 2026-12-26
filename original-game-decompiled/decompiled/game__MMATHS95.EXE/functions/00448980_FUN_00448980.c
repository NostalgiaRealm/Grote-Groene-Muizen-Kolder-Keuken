
/* ==== FUN_00448980 @ 00448980 ==== 
 * signature: undefined4 __stdcall FUN_00448980(void)
 * body: 00448980-0044898f
 */

undefined4 FUN_00448980(void)

{
  int iVar1;
  
  iVar1 = *DAT_0051080c;
  return CONCAT22((short)((uint)iVar1 >> 0x10),
                  *(undefined2 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4));
}


