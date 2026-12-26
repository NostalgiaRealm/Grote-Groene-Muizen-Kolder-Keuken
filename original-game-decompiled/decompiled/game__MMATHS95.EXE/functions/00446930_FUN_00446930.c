
/* ==== FUN_00446930 @ 00446930 ==== 
 * signature: undefined __stdcall FUN_00446930(void)
 * body: 00446930-0044699d
 */

void FUN_00446930(void)

{
  int iVar1;
  
  DAT_00518324 = 0;
  DAT_00518328 = 0;
  iVar1 = *DAT_00514354;
  DAT_00518320 = DAT_00514408;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if ((&DAT_00518320)[(ushort)(2 - ((*(ushort *)(**(int **)(iVar1 + 0x82) + 0x14) & 0x200) == 0))]
        == 0) {
      (&DAT_00518320)[(ushort)(2 - ((*(ushort *)(**(int **)(iVar1 + 0x82) + 0x14) & 0x200) == 0))] =
           *(int *)(**(int **)(iVar1 + 0x82) + 0x10);
    }
    if ((DAT_00518324 != 0) && (DAT_00518328 != 0)) break;
    iVar1 = *(int *)(iVar1 + 0x90);
  }
  return;
}


