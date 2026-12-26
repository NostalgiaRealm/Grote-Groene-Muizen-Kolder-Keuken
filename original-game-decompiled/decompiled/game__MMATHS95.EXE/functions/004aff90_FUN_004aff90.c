
/* ==== FUN_004aff90 @ 004aff90 ==== 
 * signature: bool __stdcall FUN_004aff90(ushort param_1)
 * body: 004aff90-004affb9
 */

bool FUN_004aff90(ushort param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  if (param_1 < *(ushort *)(DAT_005124ac + 4)) {
    cVar1 = '\x01' - (*(int *)((uint)param_1 * 0xfe + 0xe + DAT_005124ac) == 0);
  }
  return (bool)cVar1;
}


