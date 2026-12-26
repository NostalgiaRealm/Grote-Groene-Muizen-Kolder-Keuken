
/* ==== FUN_13e0_07d6 @ 13e0:07d6 ==== 
 * signature: undefined __stdcall16far FUN_13e0_07d6(void)
 * body: 13e0:07d6-13e0:07f6;13e0:07f8-13e0:07fd
 */

undefined1 __stdcall16far FUN_13e0_07d6(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (((*(char *)(iVar1 + 0xe) != '\x02') && (*(char *)(iVar1 + 0xe) != '\x04')) &&
     (*(char *)(iVar1 + 0xe) != '\x06')) {
    return 0;
  }
  return 1;
}


