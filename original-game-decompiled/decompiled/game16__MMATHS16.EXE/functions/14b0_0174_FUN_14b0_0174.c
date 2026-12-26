
/* ==== FUN_14b0_0174 @ 14b0:0174 ==== 
 * signature: undefined __stdcall16far FUN_14b0_0174(void)
 * body: 14b0:0174-14b0:019f
 */

undefined2 __stdcall16far FUN_14b0_0174(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (((*(char *)(iVar1 + 0x1701) != '\0') && ((*(byte *)(iVar1 + 0x16f8) & 0x20) != 0)) &&
     (*(long *)(iVar1 + 0x12b8) == -0x80)) {
    return 1;
  }
  return 0;
}


