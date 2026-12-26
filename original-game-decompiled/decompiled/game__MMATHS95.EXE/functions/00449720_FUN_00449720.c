
/* ==== FUN_00449720 @ 00449720 ==== 
 * signature: undefined __stdcall FUN_00449720(void)
 * body: 00449720-00449771
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449720(void)

{
  ushort *puVar1;
  
  if (DAT_005108ea == (uint *)0x0) {
    DAT_00510878 = 2;
  }
  else {
    puVar1 = FUN_0040ff10(DAT_005108ea,0x3d,'\0',(ushort *)0x0);
    if ((puVar1 != (ushort *)0x0) && (*(int *)puVar1 == 3)) {
      DAT_005108f8 = 1;
      DAT_00510878 = *(undefined4 *)puVar1;
      _DAT_0051087c = *(undefined4 *)(puVar1 + 2);
      return;
    }
  }
  DAT_005108f8 = 1;
  return;
}


